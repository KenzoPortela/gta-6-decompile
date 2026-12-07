#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff78e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/peds/peds_14081e140.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"

uint64_t class_14670fb80::vf12()
{
    uint32_t v1, v4, v5, v6, v8, v10, v11, v12;
    uint64_t v2;
    struct s_141ff78e0_32 *v3;
    struct s_141ff78e0_34 *v7;
    struct s_141ff78e0_33 *v9;

    v1 = this->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6 || v3->f0x0_64 == 0) {
        v7 = (struct s_141ff78e0_34 *)(uint64_t)v6;
    } else if (this->f0x137_8 != 1) {
        v7 = (struct s_141ff78e0_34 *)(uint64_t)v6;
    } else {
        sub_14081e140(this, 1, 0);
        v8 = this->f0x18_32;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        v10 = v8 & 0x1ffff;
        v11 = v9->f0x30_32;
        v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        v7 = (struct s_141ff78e0_34 *)sub_1451b7e20(*(uint32_u *)(((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10 * v9->f0x8_32 + v9->f0x0_64 : 0) + 156));
        if (v7 != NULL) {
            v7->f0x89_8 = v7->f0x89_8 | 1;
        }
    }
    return (uint64_t)v7;
}
