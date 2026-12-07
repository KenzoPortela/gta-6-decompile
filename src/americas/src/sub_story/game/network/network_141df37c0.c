#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df37c0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/scene/scene_141da7b20.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/system/system_145b2e340.h"
#include "americas/src/sub_story/game/network/network_145eff890.h"
#include "americas/src/sub_story/game/network/network_145eff8d0.h"

int8_t sub_141df37c0(struct s_141df37c0_0 *a1, uint32_t a2, struct s_141df37c0_2 *a3, uint32_t a4)
{
    uint64_t v1, v11, v13, v18, v21, v23;
    uint32_t v2, v6, v7, v8, v10, v17, v22;
    bool v3;
    struct s_141df37c0_33 *v4;
    int32_t v5;
    void *v9, *v12, *v16;
    struct s_141df37c0_32 *v14, *v15;
    struct s_141df37c0_34 *v19;
    struct s_141df37c0_35 *v20;
    uint8_t local_70[40];
    uint64_t local_48;

    if (a3->f0x10_64 == 0) {
        v1 = 0;
    } else {
        sub_145206a00(local_70, 0);
        v1 = a3->f0x10_64;
        if (v1 <= *(uint64_u *)local_70) {
            return 1;
        }
    }
    v2 = a1->f0x30_32;
    v3 = v2 != 0;
    if (v3) {
        v4 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)(a2 % v2) << 3));
        for (; v4 != NULL; v4 = v4->f0x30_64) {
            if (v4->f0x0_32 == a2) goto L_b35;
        }
    }
    v5 = a1->f0x38_32;
    if (v5 >= (int32_t)a1->f0x20_32) {
        sub_1457d1ec0(&g_146c69a90, 1, 89, 0x756bdbf8);
    } else {
        *(uint64_u *)local_70 = 0;
        *(uint16_u *)&local_70[8] = 0;
        *(uint16_u *)&local_70[10] = 0;
        *(uint64_u *)&local_70[16] = 0x7fffffff;
        *(uint64_u *)&local_70[24] = 0x7fffffff;
        *(uint8_t *)&local_70[32] = 0;
        *(uint32_u *)&local_70[36] = a4;
        if (v3) {
            v6 = v5;
            v7 = v2;
        } else {
            sub_141da7b20((void *)a1 + 40, 10, 1);
            v6 = a1->f0x38_32;
            v7 = a1->f0x30_32;
        }
        v8 = v6 + 1;
        a1->f0x38_32 = v8;
        if (v8 != v7 || a1->f0x48_8 == 0) {
            v9 = (void *)a1->f0x28_64;
        } else {
            v10 = (uint32_t)sub_1400f6200(v7);
            v11 = (uint64_t)v10 << 3;
            v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
            memset(v9, 0, v11);
            v12 = (void *)a1->f0x28_64;
            if (v7 != 0) {
                v13 = 0;
                do {
                    v14 = *(ptr_u *)(v12 + (v13 << 3));
                    while (v14 != NULL) {
                        v15 = (struct s_141df37c0_32 *)v14->f0x30_64;
                        v16 = v9 + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                        v14->f0x30_64 = *(uint64_u *)v16;
                        *(ptr_u *)v16 = v14;
                        v14 = v15;
                    }
                    v13 = v13 + 1;
                } while (v13 != v7);
            }
            a1->f0x30_32 = v10;
            if (v12 == NULL) {
                v17 = v10;
            } else {
                sub_144d9c130(v12);
                v17 = a1->f0x30_32;
            }
            a1->f0x28_64 = (uint64_t)v9;
            v7 = v17;
        }
        v18 = a2 % v7;
        v19 = (struct s_141df37c0_34 *)a1->f0x40_64;
        if (v19 == NULL) {
            v20 = NULL;
        } else {
            v20 = (struct s_141df37c0_35 *)v19->f0x10_64;
            if (v20 == NULL) {
                __trap("bp");
            }
            v21 = *(uint64_u *)(v9 + (v18 << 3));
            v19->f0x10_64 = v20->f0x0_64;
            v19->f0x8_32 = v19->f0x8_32 + 1;
            v20->f0x0_32 = a2;
            v20->f0x8_64 = 0;
            v20->f0x10_32 = 0;
            sub_145eff8d0((void *)v20 + 8, local_70);
            v20->f0x28_64 = *(uint64_u *)&local_70[32];
            *(uint128_u *)((void *)v20 + 24) = *(uint128_u *)&local_70[16];
            v20->f0x30_64 = v21;
        }
        *(ptr_u *)(a1->f0x28_64 + (v18 << 3)) = v20;
        v22 = a1->f0x30_32;
        if (v22 != 0) {
            v4 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)(a2 % v22) << 3));
            for (; v4 != NULL; v4 = v4->f0x30_64) {
                if (v4->f0x0_32 == a2) {
                    v1 = a3->f0x10_64;
                    goto L_b35;
                }
            }
        }
        sub_1457d1ec0(&g_146c69a90, 1, 101, 0xe138516b);
        sub_1402675a0(&g_146c69a90, 4, __noarg, 103, 0x3cea3f11, 0);
    }
    return 0;
L_b35:
    v23 = sub_145eff890(v4->f0x8_64, v4->f0x10_16, a3->f0x8_64, v1);
    if (v23 == 0) {
        if (sub_145b2e340((void *)v4 + 8, a3) == 0) {
            return 0;
        }
    } else {
        *(uint64_u *)v23 = a3->f0x0_64;
    }
    sub_145206a00(&local_48, 0);
    sub_143ec9820((void *)v4 + 8, local_48);
    return 1;
}
