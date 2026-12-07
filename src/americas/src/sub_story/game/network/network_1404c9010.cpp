#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404c9010.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/task/ai_1404c9140.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145102dd0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

uint64_t sub_1404c9010(struct class_146703e10 *a1)
{
    uint64_t v1, v2, v4, v8, v10, v12, v13;
    uint128_t v3;
    struct s_1404c9010_33 *v5;
    void *v6, *v9, *v11;
    uint32_t v7;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[56];

    v1 = sub_1404c9140(a1);
    if ((uint8_t)v1 == 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else if (*(uint64_u *)(a1->f0x8_64 + 376) == 0) {
        v2 = 0;
    } else {
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_88);
        ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_60))->ctor_4(((struct s_14023cbc0_0 *)(local_88)), __noarg, ((void *)(__noarg)));
        local_b0 = (uint64_t)local_60;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_80)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
        *(ptr_u *)&local_80[24] = (void *)sub_14014ba90;
        v3 = *(uint128_u *)local_80;
        v4 = *(uint64_u *)&local_80[24];
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_80[16];
        *(uint64_u *)&local_a8[24] = v4;
        *(uint128_u *)local_a8 = v3;
        v5 = ((struct s_1400095e0_32 *)(*(ptr_u *)(a1->f0x8_64 + 376)));
        v6 = (void *)v5->f0x8_64;
        v7 = v5->f0x4_32;
        if (v7 == 0) {
            v8 = 0;
            v9 = v6;
        } else {
            v10 = (uint64_t)v7 << 3;
            v11 = ((char *)(v6)) + v10;
            for (;;) {
                v12 = *(uint64_u *)v6;
                if (v12 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_a8[24]))(local_a8, v12, local_b0)   == 0) break;
                }
                if (v10 == 8) {
                    v6 = v11;
                    break;
                }
                v6 = ((char *)(v6)) + 8;
                v10 = v10 - 8;
            }
            v8 = v5->f0x4_32;
            v9 = v6;
            v6 = (void *)v5->f0x8_64;
        }
        v13 = ~((uint64_t)v9 - (uint64_t)v6);
        v2 = ((v13 >> 3) & 0xffffffffffffff00) | (((uint32_t)(v13 >> 3) == 0) | ((uint64_t)v9 == (uint64_t)v6 + (v8 << 3)));
    }
    return v2;
}
