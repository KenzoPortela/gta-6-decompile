#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142e3f6c0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140bb1470.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1455b8160.h"
#include "americas/src/sub_story/game/physics/physics_1455b8210.h"
#include "americas/src/sub_story/game/physics/physics_1455b8420.h"

int32_t sub_142e3f6c0(struct s_142e3f6c0_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    struct s_142e3f6c0_32 *v1;
    uint128_t v2, v3, v26, v28;
    uint64_t v4, v6, v7, v10, v13, v15, v18, v20, v25, v30;
    uint32_t v5, v11, v17, v29;
    uint16_t v8, v9, v22, v23;
    uint8_t v12;
    struct s_142e3f6c0_35 *v14, *v24;
    void *v16, *v27;
    struct s_142e3f6c0_37 *v19;
    struct s_142e3f6c0_39 *v21;
    uint8_t local_110[24];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = (struct s_142e3f6c0_32 *)sub_144e25a70(sub_144e258f0(a1->f0x0_64), a3);
    v2 = a1->f0x14_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = sub_144e25cf0(v1, a3);
    v5 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if ((uint16_t)v4 == 0xffff) {
        return v5;
    }
    v6 = (uint32_t)sub_1454e3ba0(v1->f0x170_64, (uint16_t)v4) << 2;
    v7 = (int64_t)(int16_t)v4 * 112 + *(uint64_u *)(v1->f0x1a8_64 + 32);
    v8 = *(uint16_u *)(v7 + ((int64_t)*(int32_u *)(g_1466c7130 + v6) << 1) + 26);
    v9 = *(uint16_u *)(v7 + ((int64_t)*(int32_u *)(g_146161460 + v6) << 1) + 26);
    if (v8 >= v9) {
        v10 = v8;
    } else {
        v10 = v8;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v1, 129))(v1, (uint32_t)v10)   != 0xffff) break;
            v11 = (uint32_t)v10 + 1;
            if (v9 == (uint16_t)v11) {
                return v5;
            }
            v10 = v11;
        }
    }
    if ((uint16_t)v10 >= v9) {
        return v5;
    }
    v12 = (a4 ^ 1) | a5;
    *(ptr_u *)&local_110[16] = a2;
    for (;;) {
        v13 = (uint32_t)v10;
        v14 = *(ptr_u *)(v1->f0x8_64 + 32);
        v15 = VCALL(v1, 129)(v1, v13);
        v16 = *(ptr_u *)(v14->f0x70_64 + ((uint64_t)(uint16_t)v15 << 3));
        sub_14032bdc0(v1->f0x10_32, local_110, (uint16_t)v10);
        v17 = *(uint32_u *)local_110;
        v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
        if (*(uint16_u *)(v18 + 8) == (uint16_t)(v17 >> 16)) {
            v19 = *(ptr_u *)v18;
            if (v19 != NULL) {
                v20 = v19->f0xf8_64;
                v21 = *(ptr_u *)(v19->f0x8_64 + 32);
                if (v21->f0x10_8 == 6) {
                    v22 = *(uint16_u *)&local_110[4];
                    if (v22 != 0xfffe) {
                        if (v21->f0x88_64 != 0) {
                            *(uint64_u *)&local_110[8] = v20;
                            v23 = (uint16_t)sub_1403dc2f0(v19, v22);
                            if (v23 == 0xffff) goto L_b15;
                            v20 = *(uint64_u *)&local_110[8] & *(uint64_u *)(v21->f0x88_64 + ((uint32_t)v23 << 4));
                        }
                    }
                }
                if ((v20 >> 36) & 1) goto L_b19;
            }
        }
    L_b15:
        v24 = *(ptr_u *)(v1->f0x8_64 + 32);
        v25 = VCALL(v1, 129)(v1, v13);
        v26 = v_fadd32x4(v3, *(uint128_u *)(v16 + 32));
        v27 = (void *)(((uint32_t)(uint16_t)v25 << 6) + v24->f0x78_64);
        v28 = v_fsub32x4(*(uint128_t *)(v16 + 48), v3);
        if (v12 == 0) {
            local_c8 = v26;
            local_d8 = v28;
            if ((uint8_t)sub_1455b8210(a1, &local_d8, &local_c8, v27) != 0) {
                v5 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
                goto L_b19;
            }
        }
        local_e8 = v26;
        local_f8 = v28;
        sub_1455b8420(a1->f0x0_64, &local_f8, &local_e8, v27, local_b8);
        if ((uint8_t)sub_1455b8160(*(uint64_u *)&local_110[16], local_b8, 4) == 0) {
            v5 = 0;
            break;
        }
        v5 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
        do {
        L_b19:
            v29 = v10 + 1;
            if ((uint16_t)v29 >= v9) {
                return v5;
            }
            v30 = VCALL(v1, 129)(v1, v29);
            v10 = (uint32_t)v10 + 1;
        } while ((uint16_t)v30 == 0xffff);
    }
    return v5;
}
