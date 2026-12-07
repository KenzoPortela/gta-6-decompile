#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9a0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/text/text_141754360.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"

int32_t class_146221150::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5, v7, v8, v11, v12, v13;
    uint64_t v2, v6, v9;
    struct s_141f9a0a0_32 *v3;
    struct s_141f9a0a0_33 *v10;
    struct s_141f9a0a0_34 *v14;

    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 337;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 337;
    }
    v4 = v3->f0x30_32;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
    v7 = (uint32_t)(v6 != 0) + 337;
    if (v6 == 0 || v6 == (uint64_t)a2) {
        return v7;
    }
    v8 = this->f0xbc_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return 212;
    }
    v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v10 == NULL) {
        return 212;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
        return 212;
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) != v12 || v10->f0x0_64 == 0) {
        return 212;
    }
    v13 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v13) == 0) {
        v14 = (struct s_141f9a0a0_34 *)sub_144ef6110(v13);
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            return 479;
        }
        if (v14 != NULL) {
            if (sub_144f81f90(v14->f0x128_32) != 0) {
                if ((*(uint8_t *)(((char *)(sub_144ef6100(v14))) + 17) & 0x10) == 0) {
                    return 479;
                }
            }
        }
        return sub_145245880(((struct class_14620b310 *)(this)));
    }
    return 9;
}
