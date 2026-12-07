#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f96060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_1400fa0b0.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/network/network_1400faaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/animation/animation_144da14a0.h"
#include "americas/src/sub_story/game/audio/audio_144f29850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1400faaa0_1 *class_14646e7e0::vf50(struct s_1400faaa0_1 *a2, struct s_1400faaa0_2 *a3, void *a4, uint32_t a5)
{
    uint64_t rbp;
    int32_t v1;
    struct class_1465f6d88 *v2, *v6, *v19;
    void *v3, *v9, *v10, *v14, *v15, *v22, *v29;
    uint32_t v4;
    struct s_1400fa100_0 *v5;
    uint16_t v7;
    bool v8, v13, v18;
    uint64_t v11, v12, v16, v17, v26, v28, v30;
    uint8_t v20;
    uint128_t v21;
    struct s_144f96060_35 *v23, *v27;
    struct s_144f96060_36 *v24;
    struct s_144f96060_37 *v25;
    struct s_1400fa0b0_1 *v31;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = a5;
    v2 = (struct class_1465f6d88 *)a3->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((char *)(a4)) + ((int64_t)v1 << 2);
    if (*(uint32_u *)(((char *)(v3)) + 40) != 0) {
        v4 = *(uint32_u *)(((char *)(v3)) + 296);
        v5 = ((struct s_1400fa100_0 *)(*(ptr_u *)&g_1487703a0));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_5c = v4;
        v6 = (struct class_1465f6d88 *)sub_1400fa100(v5, ((uint64_t)(&local_5c)), v2);
        if (v6 == NULL) {
            rbp = 0;
            v6 = v2;
        } else {
            v7 = v6->f0x18_16;
            v8 = v7 != v2->f0x18_16;
            if (v8 || v7 == 0) {
                if (v8) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                } else if (v7 == 0) {
                    rbp = 0;
                    v6 = v2;
                } else {
                    v9 = (void *)v2->f0x10_64;
                    v10 = (void *)v6->f0x10_64;
                    v11 = 0;
                    for (;;) {
                        v12 = v11 << 3;
                        v13 = *(uint64_u *)*(uint64_u *)(((char *)(v10)) + v12) != *(uint64_u *)*(uint64_u *)(((char *)(v9)) + v12);
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v13;
                        if (v13) break;
                        v11 = v11 + 1;
                        if (v7 == v11) {
                            v6 = v2;
                            break;
                        }
                    }
                }
            } else {
                v14 = (void *)v2->f0x10_64;
                v15 = (void *)v6->f0x10_64;
                v16 = 0;
                for (;;) {
                    v17 = v16 << 3;
                    v18 = *(uint64_u *)*(uint64_u *)(((char *)(v15)) + v17) != *(uint64_u *)*(uint64_u *)(((char *)(v14)) + v17);
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v18;
                    if (v18) break;
                    v16 = v16 + 1;
                    if (v7 == v16) {
                        v6 = v2;
                        break;
                    }
                }
            }
        }
    } else {
        rbp = 0;
        v6 = v2;
    }
    if ((uint8_t)sub_1401d7580(((void *)(v6->f0x10_64)), v6->f0x18_16, 0x99177ad3) != 0) {
        v19 = (uint8_t)rbp == 0 ? NULL : v6;
        v20 = 0;
    } else {
        v19 = (struct class_1465f6d88 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(56,   &v21);
        if (v19 != NULL) {
            ((struct class_1465f6d88 *)(v19))->ctor(v6, (uint64_t)(&v21));
        }
        v20 = 1;
        if ((uint8_t)rbp != 0) {
            v22 = (void *)v2->f0x10_64;
            local_68 = (uint64_t)this;
            v23 = ((struct s_144f96060_35 *)(*(ptr_u *)v22));
            v24 = (struct s_144f96060_36 *)v23->f0x0_64;
            v25 = (struct s_144f96060_37 *)v24->f0x0_64;
            v26 = sub_144f29850(v25, 0x6022028b, 3);
            v27 = ((struct s_144f96060_35 *)(*(ptr_u *)v19->f0x10_64));
            local_70 = (uint64_t)v27;
            v28 = sub_144f29850(((struct s_14005bce0_37 *)(*(uint64_u *)v27->f0x0_64)), 0x6022028b, 3);
            if ((uint8_t)v26 != 0) {
                v29 = (void *)v24->f0xc88_64;
                v30 = v25->f0x50_64 + ((uint32_t)(uint8_t)v26 << 4);
                v21 = *(uint128_u *)(*(uint64_u *)(v23->f0x8_64 + ((uint64_t)*(uint16_u *)(v30 - 8) << 3)) + *(uint16_u *)(((char *)(v29)) + (uint64_t)*(uint16_u *)v29 * 24 + (uint64_t)*(uint16_u *)(v30 - 6) * 24 + 12));
            }
            v31 = (struct s_1400fa0b0_1 *)local_70;
            local_58 = v21;
            sub_144f96890(v31, (uint8_t)v28, &local_58, 16);
            sub_1400fa0b0(((uint64_t)(sub_144da14a0(*(uint64_u *)(*(uint64_u *)(local_68 + 768) + ((uint64_t)(uint32_t)v1 << 7) + 64)))), v31);
        }
    }
    a2->f0x0_64 = (uint64_t)v19;
    a2->f0x8_8 = v20;
    return a2;
}
