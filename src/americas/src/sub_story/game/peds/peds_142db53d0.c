#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db53d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/peds/peds_140c44270.h"

void sub_142db53d0(struct s_142db53d0_0 *a1)
{
    int16_t v1;
    void *v2, *v4;
    uint32_t v3, v5, v8, v9, v11, v13, v14;
    uint64_t v6;
    struct s_142db53d0_32 *v7;
    struct s_142db53d0_33 *v10;
    struct s_142db53d0_34 *v12;
    struct s_140669080_0 *v15;
    int32_t v16;

    v1 = a1->f0x2d8_16;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1 + 784;
    v3 = 0;
    do {
        v4 = v2 + (int64_t)(int32_t)v3 * 160;
        v5 = *(uint32_u *)(v4 + 24);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b19;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b19;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b19;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9 || v7->f0x0_64 == 0) goto continue_b19;
        v10 = *(ptr_u *)v4;
        if (v10 == NULL) goto continue_b19;
        v11 = v10->f0xc_32;
        if (v11 != 0x1ffff) {
            v12 = *(ptr_u *)&g_149e407e0;
            v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
            if ((v11 ^ v13) <= 0x1ffff) {
                v14 = v12->f0x30_32;
                if ((v13 & v14) == v14 && v12->f0x0_64 != 0) goto L_b16;
            }
        }
        if ((v10->f0x18_8 & 1) == 0 || v10->f0x10_32 == 0x1ffff) goto continue_b19;
        if (v10->f0x14_32 == 0x1ffff) goto continue_b19;
    L_b16:
        v15 = (struct s_140669080_0 *)sub_140b5c2a0(v5);
        if (v15 == NULL) goto continue_b19;
        if ((uint32_t)sub_140668f90(sub_140669080(v15, 0, 0)) == 2) {
            sub_140c445f0(a1, v3);
            sub_140c44910(a1, v3);
            v3 = v3 - 1;
        }
    continue_b19:
        v16 = v3 + 1;
        v3 = v16;
    } while ((int32_t)v3 < v1);
    return;
}
