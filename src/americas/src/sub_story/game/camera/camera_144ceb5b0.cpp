#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144ceb5b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_144cd8100.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

int8_t class_146727850::sub_144ceb5b0(struct s_144ceb5b0_1 *a2)
{
    uint64_t v1, v4, v9, v11, v13, v14, v15;
    uint8_t v2;
    struct s_14505b150_0 *v3;
    uint32_t v5, v6, v7, v8, v10, v12;
    uint8_t local_78[32];
    uint8_t local_58[12];

    if (this->f0xa98_8 < 3) {
        v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)this->f0x6b0_64)));
        if (v1 != 0) {
            v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b50 + 192);
            if (v2 != 255) {
                v3 = ((struct s_140150ff0_33 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
                if (v3 != NULL) {
                    v4 = sub_14505b100(v3);
                    if ((uint8_t)v4 != 0) {
                        return (v4 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
        *(uint64_u *)local_58 = 16;
        if (a2->f0x14_32 != 2) {
            v5 = 0;
        } else {
            *(uint64_u *)&local_58[4] = 0x7219a0c500000001;
            v5 = 1;
        }
        if (a2->f0x0_32 == 2) {
            v6 = v5 + 1;
            *(uint32_u *)&local_58[4] = v6;
            *(uint32_u *)(local_78 + ((uint64_t)v5 << 2) + 40) = 0xb6277e99;
            v5 = v6;
        }
        if (a2->f0x4_32 == 2) {
            v7 = v5 + 1;
            *(uint32_u *)&local_58[4] = v7;
            *(uint32_u *)(local_78 + ((uint64_t)v5 << 2) + 40) = 0xda37237a;
            v5 = v7;
        }
        if (a2->f0x20_32 == 2 || a2->f0x8_32 == 2) {
            v8 = v5 + 2;
            v9 = (uint64_t)local_78 + ((uint64_t)v5 << 2);
            *(uint32_u *)(v9 + 40) = 0x92c3d102;
            *(uint32_u *)&local_58[4] = v8;
            *(uint32_u *)(v9 + 44) = 0x9de73e3d;
            v5 = v8;
        }
        if (a2->f0x24_32 == 2 || a2->f0xc_32 == 2) {
            v10 = v5 + 2;
            v11 = (uint64_t)local_78 + ((uint64_t)v5 << 2);
            *(uint32_u *)(v11 + 40) = 0xa85e2766;
            *(uint32_u *)&local_58[4] = v10;
            *(uint32_u *)(v11 + 44) = 0x6524cb2b;
            v5 = v10;
        }
        if (a2->f0x18_32 == 2) {
            v12 = v5 + 2;
            v13 = (uint64_t)local_78 + ((uint64_t)v5 << 2);
            *(uint32_u *)(v13 + 40) = 0xe68ee588;
            *(uint32_u *)&local_58[4] = v12;
            *(uint32_u *)(v13 + 44) = 0x55e50e59;
            v5 = v12;
        }
        if (a2->f0x1c_32 == 2) {
            v14 = (uint64_t)local_78 + ((uint64_t)v5 << 2);
            *(uint32_u *)(v14 + 40) = 0xabbfcba7;
            *(uint32_u *)&local_58[4] = v5 + 2;
            *(uint32_u *)(v14 + 44) = 0xd8826f04;
        }
        v15 = sub_144cd8100(((struct s_144cd8100_0 *)(this->f0x378_64)), ((struct s_140037fc0_32 *)(this->f0x6c8_64)), ((struct s_140001550_33 *)(local_58)));
    } else {
        v15 = 0;
    }
    return v15;
}
