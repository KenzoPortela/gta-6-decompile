#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f57870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140016fb0.h"
#include "americas/src/sub_story/game/system/system_140016fc0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57ac0.h"
#include "americas/src/sub_story/game/scene/scene_1422f2890.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/system/system_1450976b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t class_14619caa0__vf7(uint64_t a1, struct s_1422f29d0_0 *a2)
{
    return sub_140f57880(a2);
}

int32_t sub_140f57880(struct s_1422f29d0_0 *a1)
{
    struct s_140f57880_32 *v1;
    uint64_t v2, v5, v7, v9, v11;
    uint8_t v3, v12;
    struct s_140f57880_33 *v4;
    struct s_140f57880_34 *v6;
    void *v8, *v20;
    uint32_t v10, v16, v18, v19;
    struct s_140f57880_35 *v13;
    struct s_140c7b070_1 *v14;
    struct s_140f57880_36 *v15;
    struct s_140f57880_37 *v17;
    uint8_t local_2e[1];
    uint8_t local_2d[1];
    uint32_t local_2c;
    uint64_t local_28;

    sub_140016fb0(&local_2c);
    v1 = (struct s_140f57880_32 *)sub_144e6ea00(sub_140016fc0(a1, local_2c) + 8, 0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = 1;
    v4 = (struct s_140f57880_33 *)sub_1450718b0(v1, 1);
    if (v4 == NULL) {
        v5 = 1;
    } else {
        if ((void *)v4 == &g_14ab7b190) {
            v5 = 0;
            v2 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v6 = (struct s_140f57880_34 *)sub_144dd7510(v1->f0x9c_32);
        v3 = v6 == NULL;
        if (v6 != NULL) {
            v7 = (uint32_t)sub_140f57aa0(v6->f0xfa_8);
        } else {
            v7 = 51;
        }
        v8 = (void *)v4 + (v7 << 2);
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_28, *(uint16_u *)(v8 + 0x2a50), *(uint8_t *)(v8 + 0x2a52));
        v9 = sub_14501bc50(local_28);
        v10 = *(uint8_t *)(v9 + 69) == 0 ? 0 : (uint32_t)(*(uint8_t *)(v9 + 70) ^ 1);
        if (((uint8_t)v10 & 1) == 0) {
            v5 = v10;
            goto L_b7;
        }
        v5 = v10;
    }
    v11 = sub_144fa1860(v1->f0x9c_32);
    if (v11 != 0) {
        v12 = (uint8_t)sub_1450976b0(v1, 0, 0);
        v5 = (v5 & 0xffffffffffffff00) | (uint8_t)((*(uint64_u *)(v11 + ((uint64_t)(v12 ^ 1) << 3) + 3680) & (v12 != 0 ? (uint64_t)128 : 0x40000000000000)) == 0);
    }
L_b7:
    if (v3 != 0 && ((uint8_t)v5 & 1) != 0) {
        v13 = (struct s_140f57880_35 *)sub_1450e1520(v1->f0x9c_32);
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v15 = (struct s_140f57880_36 *)v13->f0x88_64;
            if (v15 != NULL) {
                v16 = v15->f0x18_32;
                if (v16 == 0x1ffff) {
                    v14 = NULL;
                } else {
                    v17 = *(ptr_u *)&g_14abbe2e8;
                    v18 = v16 & 0x1ffff;
                    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                    if ((~v19 & v17->f0x30_32) != 0) {
                        v14 = NULL;
                    } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                        v14 = NULL;
                    } else {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 == NULL) {
                            v14 = NULL;
                        } else {
                            v14 = (struct s_140c7b070_1 *)sub_144eaa5a0(*(uint32_u *)(v20 + v18 * v17->f0x8_32 + 156));
                        }
                    }
                }
            } else {
                v14 = NULL;
            }
        }
        if ((uint8_t)sub_140f57ac0(v1, local_2d, local_2e) != 0) {
            if (v14 == NULL) {
                v5 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
            } else {
                v5 = (uint32_t)sub_140c7b070(v1, v14, 0);
            }
        } else {
            v5 = 0;
        }
    }
    v2 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_140f57aa0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 3;
    if (v1 > 8) {
        v2 = 163;
    } else {
        v2 = *(uint32_u *)(g_1461a8d78 + ((uint64_t)v1 << 2));
    }
    return v2;
}
