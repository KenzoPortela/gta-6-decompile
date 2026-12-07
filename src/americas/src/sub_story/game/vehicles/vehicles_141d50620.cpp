#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d50620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b7aae0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14156d030.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14181ba30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d505d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d51890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14208b540.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e92330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e92400.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446954d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f62d70.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145326580.h"
#include "americas/src/sub_story/game/audio/audio_145376d30.h"
#include "americas/src/sub_story/game/system/system_145b1a6b0.h"

void sub_141d50620(struct s_141d50620_0 *a1, struct s_14016a100_1 *a2, uint8_t a3)
{
    int32_t v1, v5;
    void *v2;
    struct s_141d50620_32 *v3;
    int64_t v4;
    uint32_t v6, v9;
    uint64_t v7;
    struct s_141d50620_33 *v8;

    if (a3 == 0) {
        sub_141d50720(a1, ((struct s_140001440_32 *)(a2)));
    }
    a1->f0x40_64 = 0xffffffff00000000;
    a1->f0x48_64 = 0;
    v1 = a1->f0x3c_32;
    if (v1 <= 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(v2)) - 8);
        v7 = v3->f0x28_64 + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v7 + 8) == (uint16_t)(v6 >> 16)) {
            v8 = ((struct s_141d50620_33 *)(*(ptr_u *)v7));
            if (v8 != NULL) {
                v9 = v8->f0x155_8;
                if ((((v9 & 0xfffffffe) != 2) & (v9 - 11 > 5)) == 0) {
                    *(uint16_u *)(((char *)(v2)) - 4) = (uint16_t)sub_145376d30(((struct s_140aecac0_34 *)(v8->f0x170_64)), ((struct s_140734ce0_34 *)(v8->f0x1a8_64)));
                }
                *(uint32_u *)v2 = (uint32_t)sub_141d514d0(a2, ((struct s_141d514d0_1 *)(v8)));
                v5 = a1->f0x3c_32;
                v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            }
        }
        v4 = v4 + 1;
        v2 = ((char *)(v2)) + 12;
        if (v4 >= v5) break;
    }
    return;
}

void sub_141d50720(struct s_141d50720_0 *a1, struct s_141d50720_1 *a2)
{
    struct s_141d50720_33 *v1;
    uint64_t v2, v3, v10;
    int64_t v4;
    struct s_141d50720_34 *v5;
    uint8_t v6;
    uint32_t v7, v9, v11;
    struct s_141d50720_35 *v8;
    uint8_t local_48[16];
    uint8_t local_38[24];

    if ((*(uint8_t *)(sub_144e59150(a2->f0x9c_32) + 16) & 2) != 0) {
        return;
    }
    v1 = (struct s_141d50720_33 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_142d8fd40() == 0) {
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_142e92400;
        *(ptr_u *)local_48 = a2;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[8] = a1;
        v2 = (uint64_t)sub_140004380;
        v3 = (uint64_t)local_38;
        v4 = 6;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v1->f0x30_8;
        v7 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v10 = a1->f0x40_64;
        v11 = (((uint32_t)v6 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)local_48 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        *(uint32_u *)&local_48[4] = v11;
        *(ptr_u *)local_38 = local_48;
        *(uint64_u *)&local_48[8] = v10;
        *(ptr_u *)&local_38[8] = (void *)sub_142e92330;
        *(ptr_u *)&local_38[16] = (void *)sub_142467190;
        v2 = (uint64_t)sub_140004380;
        v3 = (uint64_t)local_38;
        v4 = 17;
    }
    *(uint64_u *)(v3 + 24) = v2;
    sub_1402e5b80(v4, ((struct s_140007b80_0 *)(v3)));
    return;
}

uint64_t sub_141d50860(struct s_141d50860_0 *a1, struct s_141d50860_1 *a2, uint32_t a3)
{
    struct s_141d50860_33 *v1;
    uint64_t v2, v3, v8;
    void *v4, *v5, *v9, *v12, *v13;
    uint32_t v6, v11;
    int32_t v7;
    struct s_141d50860_0 *v10;
    uint128_t local_78;
    uint8_t local_68[64];

    if ((a1->f0x50_8 & 1) == 0) {
        sub_140a8d6a0(*(uint64_u *)(((char *)(sub_144fa1050(a2->f0x9c_32))) + 8), 0x6686685c, ((struct s_140066da0_32 *)(local_68)));
        sub_1417df0c0(a1);
        local_78 = *(uint128_t *)&local_68[48];
        sub_141d509e0(a1, a2->f0x9c_32, &local_78, a3);
    }
    v1 = (struct s_141d50860_33 *)sub_144e63d10(a2->f0x9c_32);
    if ((v1->f0xb79_8 & 8) != 0) {
        v2 = ((uint64_t)(sub_1450021b0(v1->f0x688_64)));
        a1->f0x48_64 = v2;
        v3 = v1->f0x688_64;
        a1->f0x40_64 = v3;
        if (v2 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v5 = ((char *)(v4)) + ((uint32_t)(uint16_t)v3 << 4);
            if (*(uint16_u *)(((char *)(v5)) + 8) != (uint16_t)(v3 >> 16)) {
                return (uint64_t)v4;
            }
            v4 = *(ptr_u *)v5;
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            v6 = *(uint32_u *)(((char *)(v4)) + 16);
            v7 = a1->f0x3c_32;
            if (v7 < 1) {
                return sub_145b1a6b0(a1, v6);
            }
            v8 = ((int64_t)v7 << 2) + ((int64_t)v7 << 3);
            v9 = ((char *)((void *)a1)) + v8;
            v10 = a1;
            for (;;) {
                if ((uint8_t)sub_1406d3bd0(v10->f0x0_32, v6) != 0) break;
                if (v8 == 12) {
                    return sub_145b1a6b0(a1, v6);
                }
                v10 = ((struct s_140341340_1 *)(((char *)((void *)v10)) + 12));
                v8 = v8 - 12;
            }
            if (v10 != v9) {
                v11 = (uint32_t)(((uint64_t)v10 - (uint64_t)a1) >> 2) * 0xaaaaaaab;
                if (v11 != -1) {
                    return v11;
                }
            }
            return sub_145b1a6b0(a1, v6);
        }
        v12 = ((char *)((void *)a1)) + 72;
    } else {
        a1->f0x48_64 = 0;
        a1->f0x40_64 = v1->f0x688_64;
        v12 = ((char *)((void *)a1)) + 72;
    }
    v13 = ((char *)((void *)a1)) + 64;
    *(uint64_u *)v12 = sub_144ecd460(v1->f0x8_64);
    sub_145326580(v1->f0x8_64, local_68);
    v4 = *(ptr_u *)local_68;
    *(ptr_u *)v13 = v4;
    return (uint64_t)v4;
}

void sub_141d509e0(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_141d509e0_32 *v1;
    struct s_141d509e0_33 *v2;
    uint128_t v3, v4, v20, v21, v29, v39;
    uint32_t v5, v13, v23, v30, v36, v40;
    uint64_t v6, v14, v16, v24, v37, v41, v42;
    v256_t v7, v8, v9, v10, v11, v12;
    uint16_t v15;
    struct s_141d509e0_41 *v17, *v19;
    void *v18, *v31, *v32, *v35, *v38;
    struct s_141d509e0_36 *v22;
    struct s_141d509e0_39 *v25;
    struct s_141d509e0_40 *v26;
    struct s_141d509e0_42 *v27;
    struct s_141d509e0_43 *v28;
    struct s_141d509e0_45 *v33;
    int32_t v34;
    uint64_t local_e88;
    uint8_t local_e80[37];
    uint8_t local_e58[48];
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    local_e88 = (uint64_t)a1;
    v1 = (struct s_141d509e0_32 *)sub_144e63d10(a2);
    v2 = (struct s_141d509e0_33 *)v1->f0x928_64;
    *(v256_u *)&local_e58[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e58 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e58[32] = 0xffffffff00000000;
    *(uint16_u *)&local_e58[40] = 0xffff;
    *(ptr_u *)local_e80 = local_e58;
    *(uint128_u *)&local_e80[8] = 0;
    *(uint64_u *)&local_e80[24] = 0x1ffffffff;
    *(uint32_u *)&local_e80[32] = 0;
    *(uint8_t *)&local_e80[36] = 0;
    v3 = (uint128_t)v2->f0x28_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((uint8_t)(v2->f0xc_8 - 3) >= 254 && v2 != NULL) {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) - v2->f0xe0_f32), 0, 32);
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
        v4 = __clobbered_xmm0;
    } else {
        v5 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8e8[32] = v5;
            }
            memcpy(local_8c0, local_dd0, v6);
            *(uint32_u *)&local_8e8[36] = v5;
        }
        v7 = *(v256_u *)&local_dd0[1056];
        v8 = *(v256_u *)&local_dd0[1088];
        v9 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v8;
        *(v256_u *)&local_8c0[1056] = v7;
        v10 = *(v256_u *)&local_dd0[1144];
        v11 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v9;
        *(v256_u *)local_448 = v10;
        *(v256_u *)&local_448[32] = v11;
        v12 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v12;
        v4 = trunc128_256(v9);
    }
    v13 = *(uint32_u *)&local_e80[32];
    *(ptr_u *)local_8e8 = local_448;
    *(ptr_u *)&local_448[376] = local_e80;
    if (v13 == 3) {
        ((void (*)(FD_ANYARGS))sub_144e710b0)(local_e80,   &v4);
    }
    v14 = *(uint64_u *)local_e80;
    if (v14 == 0) {
        sub_144ec6720();
        v15 = *(uint16_u *)&local_e80[28];
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_141d509e0_41 *)sub_144f97130(v16);
        if (v15 != 0 && v17 != NULL) {
            v18 = ((char *)((void *)v17)) + v16;
            v19 = v17;
            do {
                *(v256_u *)(((char *)((void *)v19)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = ((struct s_1400dd220_37 *)(((char *)((void *)v19)) + 64));
            } while (v19 != v18);
        }
        *(ptr_u *)local_e80 = v17;
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(  &v4);
        *(uint8_t *)&local_e80[36] = 1;
        v14 = *(uint64_u *)local_e80;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v14)), *(uint16_u *)&local_e80[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_e80;
    v20 = *(uint128_t *)a3;
    v21 = v2->f0x2c_32;
    v22 = (struct s_141d509e0_36 *)sub_144febb80(local_8e8);
    *(uint128_t *)local_df8 = v20;
    local_e08 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v_fadd32x4(v20, v_shuffle32x4(v4, v3, -1, -1, 4, -1));
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v22, local_df8, &local_e08, 0);
    *(uint64_u *)&local_8c0[1096] = 0x7fd21c4;
    *(uint64_u *)&local_8c0[1112] = 0x40000;
    *(uint64_u *)&local_8c0[1104] = 2560;
    v22->f0x60_8 = 1;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) != 0) {
        v23 = *(uint32_u *)(*(uint64_u *)local_e80 + 32);
        v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v23 << 4);
        if (*(uint16_u *)(v24 + 8) == (uint16_t)(v23 >> 16)) {
            v25 = ((struct s_141d509e0_39 *)(*(ptr_u *)v24));
            if (v25 != NULL) {
                v26 = (struct s_141d509e0_40 *)v25->f0x48_64;
                if (((v26 == NULL) | ((v25->f0x154_8 & 1) == 0)) == 0) {
                    v27 = (struct s_141d509e0_42 *)sub_144f515e0(v26);
                    v28 = (struct s_141d509e0_43 *)sub_144dd1230(v26->f0x9c_32);
                    if (((uint32_t)28 >> (v26->f0x30_32 & 0x1f)) & 1) {
                        if ((uint8_t)a4 != 0) {
                            if (v28 == NULL || (v28->f0x10_8 & 1) == 0) goto L_b16;
                            if ((uint8_t)sub_1446954d0(((struct class_1463e5de0 *)(v27->f0x20_64)), v27->f0x30_8) == 0) goto L_b16;
                        }
                        VCALL(v26, 71)(v26, local_df8);
                        v29 = v_fsub32x4(*(uint128_t *)&local_df8[16], *(uint128_u *)local_df8);
                        if (as_f32((uint32_t)v29) * as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2)) >= 0.01f) {
                            v30 = *(uint32_u *)&local_e58[32];
                            v31 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            v32 = ((char *)(v31)) + ((uint32_t)(uint16_t)v30 << 4);
                            if (*(uint16_u *)(((char *)(v32)) + 8) == (uint16_t)(v30 >> 16)) {
                                v33 = ((struct s_140003340_34 *)(*(ptr_u *)v32));
                                if (v33 != NULL) {
                                    v34 = *(uint32_u *)(local_e88 + 60);
                                    if (v34 > 0) {
                                        v35 = (void *)local_e88;
                                        v36 = v33->f0x10_32;
                                        v37 = ((int64_t)v34 << 2) + ((int64_t)v34 << 3);
                                        v38 = ((char *)(v35)) + v37;
                                        do {
                                            if ((uint8_t)sub_1406d3bd0(*(uint32_u *)v35, v36) == 0) goto continue_141d50fb7;
                                            if (v35 == v38 || (uint32_t)(((uint64_t)v35 - local_e88) >> 2) * 0xaaaaaaab == -1) break;
                                            goto L_b16;
                                        continue_141d50fb7:
                                            v35 = ((char *)(v35)) + 12;
                                            v37 = v37 - 12;
                                        } while (v37 != 0);
                                    }
                                    v39 = *(uint128_t *)local_e58;
                                    v40 = *(uint32_u *)&local_e58[28];
                                    v41 = *(uint64_u *)&local_e58[32];
                                    local_e18 = v39;
                                    if ((uint8_t)sub_141d51890(v1, ((struct class_146208640 *)(*(uint64_u *)(((char *)(v31)) + ((uint32_t)(uint16_t)v41 << 4)))), v41, ((uint64_t)(uint32_t)(v39 >> 96) << 32) | v40, ((uint64_t)(&local_e18))) != 0) {
                                        sub_145b1a6b0(((struct s_140341340_1 *)(local_e88)), *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)&local_e58[32] << 4)) + 16));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b16:
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v42 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v42 && v42 != 0) {
        sub_144d9c130(v42);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_e80)));
    return;
}

int32_t sub_141d50ff0(struct s_141d50ff0_0 *a1, uint8_t a2, struct s_142d8ffd0_3 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint64_t v1, v8, v13, v28, v37, v39, v42, v44, v47;
    uint32_t v2, v5, v19, v30, v31, v41, v43, v46, v48;
    void *v3, *v4, *v6, *v16;
    struct s_141d50ff0_33 *v7;
    uint8_t v9, v10, v14, v26, v29, v32, v34, v40, v45;
    uint128_t v11, v18, v20, v21, v22, v23, v24, v25;
    bool v12, v35;
    struct s_141d50ff0_39 *v15;
    struct s_141d50ff0_35 *v17;
    int32_t v27;
    struct s_142d8ffd0_3 *v33, *v36;
    struct s_1409a10a0_0 *v38;
    uint8_t local_ab;
    uint8_t local_aa;
    uint8_t local_a9;
    uint8_t local_a8[32];
    uint8_t local_88[32];

    v1 = a1->f0x8_64;
    v2 = a1->f0x4ac_32;
    local_a9 = a2;
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    v4 = ((char *)(v3)) + 156;
    v5 = *(uint32_u *)v4;
    *(uint64_u *)&local_a8[24] = *(uint64_u *)(sub_144e63d10(v5) + 1672);
    v6 = (void *)sub_144d9fa40(v5);
    if (v6 != NULL) {
        sub_140b7aae0(v6);
    }
    a1->f0x4a4_32 = *(uint32_u *)&g_14abbef40;
    sub_142d8f4c0(a1, 1);
    v7 = (struct s_141d50ff0_33 *)sub_144e63d10(*(uint32_u *)v4);
    local_aa = (uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v3)) + 32) + 612));
    v8 = sub_141d505d0(((struct s_1400016d0_33 *)(v3)));
    v9 = *(uint8_t *)(((char *)(v3)) + 54) & 6;
    local_ab = v8;
    if (v9 != 0 || (*(uint8_t *)(((char *)(v3)) + 49) & 0x41) != 0) {
        v10 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(*(uint64_u *)(a1->f0x28_64 + 32),   &v11);
        v12 = f32_unordered(as_f32((uint32_t)v11), 1.0f);
        if (f32_lessgreater(as_f32((uint32_t)v11), 1.0f) || v12) {
            v13 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0))));
            if (v13 == 0) {
                v10 = 1;
            } else {
                v14 = *(uint8_t *)(v13 + *(uint8_t *)&g_14a952378 + 192);
                if (v14 == 255) {
                    v10 = 1;
                } else {
                    v15 = ((struct s_140218410_32 *)(*(ptr_u *)(v13 + ((uint64_t)v14 << 3) + 16)));
                    if (v15 == NULL) {
                        v10 = 1;
                    } else {
                        v16 = (void *)sub_144f62d70(((struct class_146696f80 *)(v15->f0x28_64)));
                        if (v16 == NULL) {
                            v10 = 1;
                        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 28))(v16)   == 0) {
                            v10 = 1;
                        } else {
                            v17 = (struct s_141d50ff0_35 *)a1->f0x28_64;
                            __unknown("unlifted vcvtps2ph",   -1.0f,   &v18);
                            v19 = (uint32_t)(uint16_t)v18 | 0x10000;
                            sub_14026e160(local_88, v17, v19);
                            v20 = *(uint128_t *)local_88;
                            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                            if (!(9.869605f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))))) {
                                rbp = v19;
                                v10 = 1;
                            } else {
                                sub_14026db50(local_a8, ((struct s_14002cd70_0 *)(a1->f0x28_64)), v19);
                                v23 = *(uint128_t *)local_a8;
                                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                                if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
                                    rbp = v19;
                                    v10 = 0;
                                } else {
                                    rbp = v19;
                                    v10 = 1;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v10 = 0;
        }
    }
    v26 = a7;
    v27 = v2 << 28;
    v28 = sub_144ef6280(*(uint32_u *)v4);
    if (v28 == 0) {
        v29 = 1;
    } else if ((*(uint8_t *)(v28 + 75) & 0x20) != 0) {
        v29 = 0;
    } else {
        v29 = (*(uint8_t *)(v28 + 215) & 0x20) == 0;
    }
    v30 = a6;
    v31 = a5;
    v32 = v26 | ((v10 | local_ab) & v29);
    v33 = local_a9 != 0 ? a3 : NULL;
    v34 = v32 & 1;
    v35 = v34 == 0;
    v36 = (struct s_142d8ffd0_3 *)(v27 < 536870913 ? (uint64_t)v33 : (v35 ? (uint64_t)v33 : (uint64_t)a3));
    if (!v35) {
        sub_14181ba30(((struct s_1401f7500_45 *)(v7)), 1);
    }
    v37 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_142d8ffd0(a1, 1, 1, v36, 1, (uint32_t)a4, v31, 1, v30, 0);
    *(ptr_u *)local_88 = local_a8;
    *(ptr_u *)&local_88[8] = (void *)sub_142d92820;
    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_a8 = v3;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_88)));
    v38 = (struct s_1409a10a0_0 *)sub_1450bcca0(*(uint32_u *)v4);
    if (v38 != NULL) {
        sub_1409a10a0(v38, 0, 0);
    }
    v7->f0x234_32 = (local_ab != 0 ? (uint32_t)0 : 0x4000020) | (v7->f0x234_32 & 0xfbffffdf);
    v7->f0x9b0_32 = (uint128_t)*(uint32_u *)(v7->f0x928_64 + 40) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v35) {
        *(uint64_u *)local_a8 = ((uint64_u)(((struct class_1462f7170 *)((struct class_1462f7170 *)v3))->vf31()));
        *(ptr_u *)&local_a8[8] = v3;
        *(ptr_u *)local_88 = local_a8;
        *(ptr_u *)&local_88[8] = (void *)sub_142d92850;
        *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
        a1->f0x56e_8 = a1->f0x56e_8 | 8;
    } else {
        if (local_aa != 0) {
            sub_14208b540(v7, 1.0f, 1000.0f, 0.0);
            sub_143ca5090(v7, __noarg, __noarg, __noarg);
        }
        a1->f0x56e_8 = a1->f0x56e_8 & 0xf7;
    }
    sub_14156d030(((struct s_1401f7500_45 *)(v7)), ~v32 & 1);
    sub_140c53250(v7);
    *(uint128_t *)(((char *)((void *)v7)) + 1568) = 0;
    if ((int8_t)v7->f0x234_8 <= -1) {
        v39 = v7->f0x8_64 & 0xfffffffffffffff0;
        v40 = *(uint8_t *)(v39 + 48);
        if ((uint8_t)sub_144dd12a0(v40, *(uint32_u *)(v39 + 156), local_88) != 0) {
            v41 = *(uint32_u *)local_88;
            v42 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v40 << 3)) + 16) + ((uint64_t)(v41 >> 5) << 2);
            v43 = atomic_or32(v42, (uint32_t)1 << ((uint8_t)v41 & 0x1f));
        }
    }
    v44 = *(uint64_u *)&local_a8[24];
    *(uint128_t *)(((char *)((void *)v7)) + 1584) = 0;
    if ((uint32_t)v44 != 0) {
        sub_1412364d0(v7, v44, v37, 0);
    }
    v45 = *(uint8_t *)(((char *)(v3)) + 48);
    if ((uint8_t)sub_144dd12a0(v45, *(uint32_u *)v4, local_88) != 0) {
        v46 = *(uint32_u *)local_88;
        v47 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v45 << 3)) + 16) + ((uint64_t)(v46 >> 5) << 2);
        v48 = atomic_or32(v47, (uint32_t)1 << ((uint8_t)v46 & 0x1f));
    }
    return (rbp & 0xffffffffffffff00) | v34;
}

uint128_t sub_141d514d0(struct s_14016a100_1 *a1, struct s_141d514d0_1 *a2)
{
    uint32_t v1, v24;
    uint64_t v2, v16, v25, v46;
    uint128_t v3, v6, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v26, v27, v28, v29,
        v30, v31, v36, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52;
    struct s_141d514d0_34 *v4;
    struct s_141d514d0_35 *v5;
    uint16_t v7, v8, v37, v38;
    struct s_141d514d0_36 *v23;
    float v32, v33;
    struct s_141d514d0_38 *v34;
    struct s_141d514d0_40 *v35;
    uint8_t local_60[6];

    sub_14016a100(((struct s_14016a100_0 *)(local_60)), a1, 0x6686685c);
    v1 = *(uint32_u *)local_60;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = 0;
    } else {
        v4 = ((struct s_141d514d0_34 *)(*(ptr_u *)v2));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
            if (v5 == NULL) {
                v6 = 0;
            } else if (v5->f0x10_8 != 6) {
                v6 = 0;
            } else {
                v7 = *(uint16_u *)&local_60[4];
                if (v7 == 0xfffe) {
                    v6 = 0;
                } else {
                    v8 = (uint16_t)sub_1403dc2f0(v4, v7);
                    if (v8 == 0xffff || v8 >= v5->f0x9a_16) {
                        v6 = 0;
                    } else {
                        v6 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v8 << 6) + 48);
                    }
                }
            }
            v9 = *(uint128_t *)(((char *)((void *)v4)) + 128);
            v10 = (uint32_t)v6;
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v9);
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
            v15 = v_fround_rtz32x4(v_fmul32x4(v12, v14));
            v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
            v17 = ((uint128_t)v16 << 64) | v16;
            v18 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v17, 0, 1, 2, 4);
            v19 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 112), 4, 5, 6, 3), v_shuffle32x4(v6, v6, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 96), 4, 5, 6, 3), v_shuffle32x4(v6, v6, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 80), v18)));
            v20 = v_shuffle32x4(v19, v17, 0, 1, 2, 4);
            v21 = v_fround_rtz32x4(v_fmul32x4(v20, v14));
            v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
            v3 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v18), 0, 1, 2, 7);
        }
    }
    v23 = (struct s_141d514d0_36 *)a2->f0x48_64;
    if (((v23 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
        if (v23->f0x30_8 == 3) {
            sub_14016a100(((struct s_14016a100_0 *)(local_60)), v23, 0x6686685c);
            v24 = *(uint32_u *)local_60;
            v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
            if (*(uint16_u *)(v25 + 8) != (uint16_t)(v24 >> 16)) {
                v26 = 0;
                v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v29 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v3), v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26));
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                v33 = as_f32(rsqrtss(as_u32(v32)));
                return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32);
            }
            v34 = ((struct s_141d514d0_38 *)(*(ptr_u *)v25));
            if (v34 == NULL) {
                v26 = 0;
                v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v29 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v3), v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26));
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                v33 = as_f32(rsqrtss(as_u32(v32)));
                return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32);
            }
            v35 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v34->f0x8_64 + 32)));
            if (v35 == NULL) {
                v36 = 0;
            } else if (v35->f0x10_8 != 6) {
                v36 = 0;
            } else {
                v37 = *(uint16_u *)&local_60[4];
                if (v37 == 0xfffe) {
                    v36 = 0;
                } else {
                    v38 = (uint16_t)sub_1403dc2f0(v34, v37);
                    if (v38 == 0xffff || v38 >= v35->f0x9a_16) {
                        v36 = 0;
                    } else {
                        v36 = *(uint128_t *)(v35->f0x78_64 + ((uint32_t)v38 << 6) + 48);
                    }
                }
            }
            v39 = *(uint128_t *)(((char *)((void *)v34)) + 128);
            v40 = (uint32_t)v36;
            v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v42 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v39);
            v43 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v44 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43, v43);
            v45 = v_fround_rtz32x4(v_fmul32x4(v42, v44));
            v46 = v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
            v47 = ((uint128_t)v46 << 64) | v46;
            v48 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v47, 0, 1, 2, 4);
            v49 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v34)) + 112), 4, 5, 6, 3), v_shuffle32x4(v36, v36, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v34)) + 96), 4, 5, 6, 3), v_shuffle32x4(v36, v36, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v34)) + 80), v48)));
            v50 = v_shuffle32x4(v49, v47, 0, 1, 2, 4);
            v51 = v_fround_rtz32x4(v_fmul32x4(v50, v44));
            v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
            v26 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v48), 0, 1, 2, 7);
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v29 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v3), v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26));
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            v33 = as_f32(rsqrtss(as_u32(v32)));
            return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32);
        }
    }
    v26 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v3), v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26));
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32);
}
