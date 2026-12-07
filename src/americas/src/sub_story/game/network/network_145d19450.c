#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d19450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/audio/audio_141614630.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeeb20.h"
#include "americas/src/sub_story/game/network/network_142565fb0.h"
#include "americas/src/sub_story/game/network/network_142566030.h"
#include "americas/src/sub_story/game/network/network_1425660b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee47b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145d19450(struct s_145d19450_0 *a1, struct s_1416149b0_1 *a2, struct s_145d19450_2 *a3, struct s_145d19450_3 *a4)
{
    struct s_145d19450_33 *v1;
    struct s_145d19450_37 *v2;
    uint64_t v3, v14;
    uint32_t v4, v5;
    struct s_145d19450_41 *v6;
    struct s_145d19450_42 *v7;
    struct s_145d19450_43 *v8;
    struct s_145d19450_47 *v9;
    struct s_145d19450_49 *v10;
    struct s_145d19450_50 *v11;
    struct s_145d19450_48 *v12;
    struct s_145d19450_36 *v13;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[22];
    uint32_t local_38;
    uint32_t local_34;

    if (VCALL(a1, 21)(a1)   == 0) {
        v1 = (struct s_145d19450_33 *)&g_14abb6900;
    } else {
        if ((uint8_t)sub_141614a20(a1, a2) == 0) {
            if (a4->f0x14_8 == 0) {
                v1 = (struct s_145d19450_33 *)sub_140d52800(a1);
            } else {
                v1 = (struct s_145d19450_33 *)&g_14abb6900;
            }
            if (a4->f0x15_8 == 1 && v1->f0x0_64 != 0 && v1->f0x8_64 != 0) {
                return (void *)v1;
            }
            if ((uint8_t)sub_1416149b0(a1->f0x8_64 + 400, a2, 0) != 0) {
                return (void *)v1;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                local_58 = 1;
                if (v2->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                local_58 = 1;
            }
            local_38 = 1;
            *(uint32_u *)local_50 = a3->f0x20_32;
            v3 = sub_141aeeb20(a1, local_50, &local_38, &local_58);
            if (v3 != 0) {
                return (void *)(v3 + 32);
            }
            v4 = *(uint32_u *)(*(uint64_u *)(a3->f0x28_64 + 16) + 48);
            v5 = *(uint32_u *)(VCALL(a1, 21)(a1)   + 156);
            v6 = (struct s_145d19450_41 *)sub_1450e1520(v5);
            if (v6 != NULL) {
                v7 = (struct s_145d19450_42 *)v6->f0x90_64;
                if (v7 != NULL) {
                    v8 = (struct s_145d19450_43 *)sub_14553bf20(v7->f0x18_32);
                    if (v8 != NULL && *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v8->f0x28_64 + 40) + 16) + 48) == v4) {
                        v9 = (struct s_145d19450_47 *)sub_1401ec990(v8);
                        if (v9->f0x8_64 != v1->f0x8_64 || v9->f0x0_64 != v1->f0x0_64) {
                            return (void *)v9;
                        }
                    }
                }
            }
            *(uint32_u *)local_50 = 0;
            *(uint16_u *)&local_50[4] = 257;
            *(uint64_u *)&local_50[6] = 0;
            *(uint64_u *)&local_50[13] = 0;
            *(uint8_t *)&local_50[21] = 1;
            if (v4 == 1) {
                v10 = (struct s_145d19450_49 *)sub_142ee47b0(a1, 1, local_50);
                if (v10->f0x0_64 != 0 && v10->f0x8_64 != 0) {
                    return (void *)v10;
                }
                v3 = sub_1425660b0(VCALL(a1, 21)(a1), a4);
            } else if (v4 == 3) {
                v11 = (struct s_145d19450_50 *)sub_142ee47b0(a1, 3, local_50);
                if (v11->f0x0_64 != 0 && v11->f0x8_64 != 0) {
                    return (void *)v11;
                }
                v3 = sub_142566030(VCALL(a1, 21)(a1), a4);
            } else {
                if (v4 != 2) {
                    return (void *)v1;
                }
                v12 = (struct s_145d19450_48 *)sub_142ee47b0(a1, 2, local_50);
                if (v12->f0x0_64 != 0 && v12->f0x8_64 != 0) {
                    return (void *)v12;
                }
                v3 = sub_142565fb0(VCALL(a1, 21)(a1), a4);
            }
            if (v3 == 0) {
                return (void *)v1;
            }
            return (void *)(v3 + 32);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_54 = 2;
            if (v13->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            local_54 = 2;
        }
        local_34 = 1;
        *(uint32_u *)local_50 = a3->f0x20_32;
        v14 = sub_141aeeb20(a1, local_50, &local_34, &local_54);
        v1 = (struct s_145d19450_33 *)(v14 != 0 ? v14 + 32 : (uint64_t)&g_14abb6900);
    }
    return (void *)v1;
}
