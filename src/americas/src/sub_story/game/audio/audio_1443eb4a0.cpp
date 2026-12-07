#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443eb4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/control/control_1417f6920.h"
#include "americas/src/sub_story/game/peds/peds_142fd9770.h"
#include "americas/src/sub_story/game/audio/audio_1443eb420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661e790::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2, v8, v12;
    struct s_1443eb4a0_35 *v3;
    struct s_1443eb4a0_34 *v4;
    struct s_1443eb4a0_32 *v5;
    uint8_t v6;
    uint32_t v7, v10, v11;
    struct s_1443eb4a0_33 *v9;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0 || v1 != *(uint64_u *)&g_14ab56e38) {
        return 0;
    }
    if (this->f0x18_32 != 0) {
        v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
        if (this->f0x1c_8 != 1) {
            if (v2 == 0) {
                v3 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
                return sub_14014c9a0(v3->f0xe94_32, ((void *)(v3->f0xe98_64)), this->f0x18_32);
            }
            v4 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
            return sub_1417f6970(v4->f0xe94_32, ((void *)(v4->f0xe98_64)), this->f0x18_32, v2);
        }
        v5 = (struct s_1443eb4a0_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), this->f0x18_32);
        if (v5 == NULL || v5->f0x70_32 - 7 > 1) {
            if (v2 == 0) {
                v3 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
                return sub_14014c9a0(v3->f0xe94_32, ((void *)(v3->f0xe98_64)), this->f0x18_32);
            }
            v4 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
            return sub_1417f6970(v4->f0xe94_32, ((void *)(v4->f0xe98_64)), this->f0x18_32, v2);
        }
        v6 = 1;
        if (v2 == 0) {
            return v6;
        }
        v7 = v5->f0x58_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 != NULL) {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                v12 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
                if (v12 != v2) {
                    v4 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
                    return sub_1417f6970(v4->f0xe94_32, ((void *)(v4->f0xe98_64)), this->f0x18_32, v2);
                }
                return v6;
            }
        }
        v12 = 0;
        if (v12 != v2) {
            v4 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
            return sub_1417f6970(v4->f0xe94_32, ((void *)(v4->f0xe98_64)), this->f0x18_32, v2);
        }
        return v6;
    }
    return 0;
}
