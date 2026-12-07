#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b6fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/audio/audio_1443b7800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1443b6fe0(struct s_1443b6fe0_0 *a1, struct s_1443b7020_1 *a2, uint8_t a3)
{
    uint32_t v1;

    a1->f0x1e5_8 = a3;
    if ((uint8_t)sub_1443b7020(a3, a2) == 0) {
        v1 = 0;
    } else {
        if (a1->f0x1e0_32 != 0) {
            return;
        }
        v1 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x1e0_32 = v1;
    return;
}

int8_t sub_1443b7020(uint8_t a1, struct s_1443b7020_1 *a2)
{
    uint32_t v1, v11;
    struct s_1443b7020_32 *v2;
    uint64_t v3, v8, v13;
    struct s_1443b7020_33 *v4;
    void *v5, *v7, *v14;
    int32_t v6;
    uint8_t v9;
    struct s_1443b7020_34 *v10;
    struct s_1443b7020_35 *v12;

    if ((a1 & 1) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1443b7020_32 *)sub_144fab120(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eadaa0(v2) == 0) {
        return 0;
    }
    if ((v2->f0x10_8 & 1) != 0) {
        return 0;
    }
    v3 = sub_144ef6280(v1);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 134) & 2) != 0 || (*(uint8_t *)(v3 + 274) & 2) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1453d8230(v1) != 0) {
        return 0;
    }
    v4 = (struct s_1443b7020_33 *)sub_144fdf400(v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)v4 + 768;
    sub_140004b40(v5);
    v6 = v4->f0x2fc_32;
    if (v6 < 1) {
        sub_144d9dab0(v5);
    } else {
        v7 = (void *)v4 + 440;
        v8 = 0;
        v9 = 1;
        do {
            v10 = *(ptr_u *)(v7 + ((uint32_t)*(uint16_u *)((void *)v4 + (v8 << 1) + 732) << 4) + 8);
            if (v10 != NULL && v10->f0x10_32 == 33) break;
            v8 = v8 + 1;
            v9 = v8 < (uint64_t)v6;
        } while (v8 != (uint64_t)v6);
        sub_144d9dab0(v5);
        if ((v9 & 1) != 0) {
            return 0;
        }
    }
    v11 = a2->f0x9c_32;
    v12 = (struct s_1443b7020_35 *)sub_1450ed6c0(v11);
    if (v12 != NULL && v12->f0x14c_8 != 0) {
        return 0;
    }
    v13 = sub_144da10f0(v11);
    if (v13 != 0) {
        v14 = (void *)(v13 + 288);
        v13 = sub_144e92640(v14, 207);
        if ((uint32_t)v13 == -1) {
            v13 = sub_144e92640(v14, 124);
            if ((uint32_t)v13 == -1) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t sub_1443b7190(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = sub_144dc06c0(a1);
        v1 = (uint32_t)v2 > 2999;
    }
    return v1;
}

void sub_1443b71b0(struct s_1443b71b0_0 *a1, struct s_1443b71b0_1 *a2, struct s_1443b71b0_2 *a3)
{
    uint64_t v1, v18, v26, v27, v28, v29, v31, v37;
    uint32_t v2, v6, v17;
    struct s_1443b71b0_34 *v3;
    float v4, v5, v7, v8, v9;
    uint128_t v10, v13, v16, v36, v38;
    struct s_1443b71b0_35 *v11;
    struct s_1443b71b0_39 *v12;
    void *v14, *v15, *v33;
    v256_t v19, v20, v21, v22, v23, v24;
    struct s_1443b71b0_40 *v25, *v32, *v34;
    uint16_t v30;
    struct s_1443b71b0_38 *v35;
    uint128_t local_e38;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[1173];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = sub_1443b7190(a1->f0x1e0_32);
    v2 = a2->f0x9c_32;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_1443b71b0_34 *)sub_144dd1230(v2);
        if (v3 != NULL && (v3->f0x10_8 & 1) != 0 && v3->f0x14_32 != 0) {
            v4 = v3->f0x18_f32;
            if (v4 > -100000000.0f) {
                v5 = v4;
                goto L_b13;
            }
        }
        sub_145362750(local_8d8);
        local_e08 = *(uint128_t *)a3;
        local_e38 = 0;
        v6 = (uint32_t)sub_144f413e0(&local_e08, (void *)a1 + 448, 0, 0, __unset(stack_28), __unset(stack_30), 1, local_8d8, 0);
        if (v6 == 1) {
            v7 = as_f32((uint32_t)sub_140d73de0());
            v5 = a1->f0x1c0_f32 - v7;
        } else {
            if (v6 == 0) {
                a1->f0x1c0_64 = 0xccbebc204cbebc20;
                sub_1443b6fe0(a1, a2, 0);
                return;
            }
            v8 = 0.0f;
            v5 = a1->f0x1c0_f32 - v8;
        }
    L_b13:
        a1->f0x1c0_f32 = v5;
        sub_1443b6fe0(a1, a2, v5 > a3->f0x8_f32);
        if (a1->f0x168_32 != 0) {
            a1->f0x1c4_32 = 0xccbebc20;
            return;
        }
        v9 = a1->f0x1c0_f32;
        if (!(100000000.0f > v9)) {
            a1->f0x1c4_32 = 0xccbebc20;
            return;
        }
        *(uint128_t *)((void *)a1 + 432) = *(uint128_t *)a3;
        v10 = *(uint128_t *)a3;
        v11 = (struct s_1443b71b0_35 *)sub_144e63d10(a2->f0x9c_32);
        if (v11 == NULL) {
            v12 = (struct s_1443b71b0_39 *)a2->f0x20_64;
            if (v12 == NULL) {
                v13 = 0x3e800000;
            } else {
                v14 = (void *)sub_140048260(v12->f0x22c_32);
                if (v14 != NULL) {
                    v13 = VCALL(v14, 8)(v14);
                } else {
                    v13 = 0x3e800000;
                }
            }
        } else {
            v15 = (void *)v11->f0x928_64;
            v13 = VCALL(v15, 8)(v15);
        }
        a1->f0x150_64 = (uint64_t)sub_1443b7800;
        a1->f0x158_64 = (uint64_t)a1;
        v16 = *(uint128_t *)a3;
        *(uint32_u *)&local_438[368] = 0;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_144f63ee0(local_de8);
        if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
            memcpy(local_8d8, local_de8, 1296);
        } else {
            v17 = *(uint32_u *)&local_de8[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_de8;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v17 != 0) {
                v18 = (uint64_t)v17 << 2;
                if (v17 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v17;
                }
                memcpy(&local_8d8[40], local_dc0, v18);
                *(uint32_u *)&local_8d8[36] = v17;
            }
            v19 = *(v256_u *)&local_dc0[1056];
            v20 = *(v256_u *)&local_dc0[1088];
            v21 = *(v256_u *)&local_dc0[1024];
            *(v256_u *)&local_8d8[1141] = *(v256_u *)&local_dc0[1101];
            *(v256_u *)&local_8d8[1128] = v20;
            *(v256_u *)&local_8d8[1096] = v19;
            v22 = *(v256_u *)&local_dc0[1144];
            v23 = *(v256_u *)&local_dc0[1176];
            *(v256_u *)&local_8d8[1064] = v21;
            *(v256_u *)local_438 = v22;
            *(v256_u *)&local_438[32] = v23;
            v24 = *(v256_u *)&local_dc0[1224];
            *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
            *(v256_u *)&local_438[80] = v24;
        }
        *(ptr_u *)local_8d8 = local_438;
        *(uint64_u *)&local_8d8[1136] = 0x20001c4;
        *(uint64_u *)&local_8d8[1152] = 0x40000;
        *(ptr_u *)&local_438[376] = (void *)a1 + 328;
        if (a1->f0x168_32 == 3) {
            sub_144e71130(a1->f0x160_32);
            a1->f0x166_16 = 0;
            a1->f0x168_32 = 0;
            v25 = (struct s_1443b71b0_40 *)a1->f0x148_64;
            if (v25 == NULL) goto L_b43;
            memset(v25, 0, (uint32_t)a1->f0x164_16 << 6);
            if (a1->f0x164_16 != 0) {
                v26 = 0;
                v27 = 42;
                do {
                    v26 = v26 + 1;
                    v28 = a1->f0x148_64 + v27;
                    *(uint64_u *)(v28 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v28 = 0;
                    *(uint16_u *)(v28 - 2) = 0xffff;
                    v27 = v27 + 64;
                } while (v26 < a1->f0x164_16);
            }
        }
        v29 = a1->f0x148_64;
        if (v29 == 0) {
        L_b43:
            sub_144ec6720();
            v30 = a1->f0x164_16;
            v31 = (uint32_t)v30 << 6;
            v32 = (struct s_1443b71b0_40 *)sub_144f97130(v31);
            if (v30 != 0 && v32 != NULL) {
                v33 = (void *)v32 + v31;
                v34 = v32;
                do {
                    *(v256_u *)((void *)v34 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v34 = v256(0, 0, 0, 0);
                    v34->f0x20_64 = 0xffffffff00000000;
                    v34->f0x28_16 = 0xffff;
                    v34 = (void *)v34 + 64;
                } while (v34 != v33);
            }
            a1->f0x148_64 = (uint64_t)v32;
            sub_144ec6670();
            a1->f0x16c_8 = 1;
            v29 = a1->f0x148_64;
        }
        sub_144f65500(*(uint64_u *)local_8d8, v29, a1->f0x164_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = (void *)a1 + 328;
        v35 = (struct s_1443b71b0_38 *)sub_144febb80(local_8d8);
        v36 = (uint32_t)v13;
        *(uint128_t *)local_de8 = v_shuffle32x4(v10, (uint128_t)as_u32(v9), 0, 1, 4, 3);
        local_df8 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        *(uint128_t *)&local_de8[16] = v_fadd32x4(v16, u128(0xc2c80000, 0x0));
        ((void (*)(FD_ANYARGS))sub_1453159b0)(v35, local_de8, &local_df8, 0);
        v35->f0x60_8 = 1;
        sub_1400d0610(local_8d8, 1);
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v37 = *(uint64_u *)&local_438[392];
        if ((uint64_t)local_2a8 != v37 && v37 != 0) {
            sub_144d9c130(v37);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(local_8d8);
        return;
    }
    if (sub_144fdf400(v2) == 0) {
        return;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v38 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_8d8[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_8d8[32] = v38;
    *(ptr_u *)local_8d8 = local_8d8;
    *(uint32_u *)&local_8d8[8] = 8;
    *(uint32_u *)&local_8d8[24] = 0;
    *(uint8_t *)&local_8d8[28] = 0;
    *(uint64_u *)&local_8d8[16] = 0xffffffff00000000;
    *(uint32_u *)&local_8d8[56] = 0;
    sub_1451eda70(local_8d8);
    *(uint8_t *)local_de8 = 0;
    sub_142c62cc0(a2, local_de8, local_8d8);
    return;
}
