#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ec26b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"

void sub_140ec26b0(struct s_140ec26b0_0 *a1)
{
    struct s_140ec26b0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v7, v9, v11, v12;
    struct s_140ec26b0_33 *v5;
    struct s_140ec26b0_34 *v8;
    struct s_140ec26b0_35 *v10;

    a1->f0xbb0_8 = a1->f0xbb0_8 & 0xfd;
    v1 = (void *)a1 + 784;
    v2 = 0;
    do {
        v3 = v1->f0x18_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b6;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_b6;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) goto continue_b6;
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7 || v5->f0x0_64 == 0) goto continue_b6;
        v8 = (struct s_140ec26b0_34 *)v1->f0x0_64;
        if (v8 == NULL) goto continue_b6;
        v9 = v8->f0xc_32;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)&g_149e407e0;
            v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
            if ((v9 ^ v11) <= 0x1ffff) {
                v12 = v10->f0x30_32;
                if ((v11 & v12) == v12 && v10->f0x0_64 != 0) goto L_b13;
            }
        }
        if ((v8->f0x18_8 & 1) == 0 || v8->f0x10_32 == 0x1ffff || v8->f0x14_32 == 0x1ffff) goto continue_b6;
    L_b13:
        if ((v1->f0x8b_8 & 0x20) != 0) {
            sub_140da16f0(a1, (uint32_t)v2);
        }
    continue_b6:
        v1 = (void *)v1 + 160;
        v2 = v2 + 1;
    } while (v2 != 8);
    return;
}
