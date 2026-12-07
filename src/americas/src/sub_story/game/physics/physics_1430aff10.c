#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1430aff10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/text/text_14153ded0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/camera/camera_141849730.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"

int8_t sub_1430aff10(struct class_1463c9130 *a1)
{
    uint8_t v1;
    uint128_t v2;

    if (0.0f > a1->f0x45c_f32) {
        v1 = 1;
    } else {
        ((void (*)(FD_ANYARGS))sub_1430b0890)(a1,   &v2);
        if (0.0f >= as_f32((uint32_t)v2)) {
            v1 = 0;
        } else {
            v1 = as_f32((uint32_t)v2) > a1->f0x45c_f32;
        }
    }
    return v1;
}

int32_t sub_1430aff60(struct class_1463c9130 *a1, struct s_1419a1060_1 *a2)
{
    uint32_t v1, v4, v5, v7, v9, v10, v12;
    uint64_t v2;
    struct s_1430aff60_32 *v3;
    void *v6, *v11;
    struct s_1430aff60_33 *v8;

    v1 = a1->f0x378_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = 0;
            } else {
                v2 = (uint32_t)sub_1419a0ff0(a1, a2, v6 + v4 * v3->f0x8_32);
            }
        }
    }
    v7 = a1->f0x37c_32;
    if (v7 == 0x1ffff) {
        sub_1419a0fa0(a1);
        return v2;
    }
    v8 = *(ptr_u *)&g_14abbe2e8;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) == 0) {
        if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = (void *)v8->f0x0_64;
            v12 = v8->f0x8_32;
            if (((v11 == NULL) | (uint8_t)sub_1419a0fa0(a1)) != 0) {
                return v2;
            }
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_1419a0ff0(a1, a2, v11 + v12 * v9));
            return v2;
        }
    }
    sub_1419a0fa0(a1);
    return v2;
}

void sub_1430b0070(struct class_1463c9130 *a1, struct s_1430b0070_1 *a2, struct s_1430b0070_2 *a3)
{
    uint32_t v1, v3, v4;
    struct s_1430b0070_32 *v2;
    void *v5, *v13;
    uint64_t v6, v9, v16, v17;
    struct s_1430b0070_33 *v7;
    bool v8;
    struct s_1430b0070_35 *v10;
    struct s_144e25a70_0 *v11;
    uint8_t v12;
    uint128_t v14, v15, v18;
    uint32_t local_174;
    uint64_t local_170;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[80];
    uint8_t local_88[72];

    v1 = a1->f0x378_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    if (a2->f0x38_64 == 0) {
        return;
    }
    if (a3->f0x38_64 == 0) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (struct s_1430b0070_33 *)sub_144fbbe70(a3->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = (uint64_t)v5 + v6 == (uint64_t)a3;
    if (v8) {
        if (a1->f0x44e_16 != 0 || (a1->f0x4f8_64 & 0x800000001000) != 0) {
            return;
        }
        if (a1->f0x44a_16 == 0) {
            return;
        }
        v9 = 1096;
    } else {
        if (a1->f0x456_16 != 0 || (a1->f0x4f8_64 & 0x1000000002000) != 0) {
            return;
        }
        if (__builtin_expect(!!(a1->f0x452_16 == 0), 1)) {
            return;
        }
        v9 = 1104;
    }
    v10 = (struct s_1430b0070_35 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), *(uint32_u *)((void *)a1 + v9));
    if (v10 != NULL) {
        if (-0.01f > v10->f0xbc_f32) {
            return;
        }
    }
    sub_144fbdf60(v7, local_168);
    sub_1451986d0(a3->f0x38_64, &local_170);
    if ((uint8_t)sub_1450879c0(v7->f0x7e_8) != 0) {
        v11 = (struct s_144e25a70_0 *)sub_144e258f0(a3);
        if (v11 != NULL) {
            v12 = *(uint8_t *)(v7->f0x40_64 + 60);
            sub_14540c4c0(v11, &local_170, v12 != 255 ? (uint32_t)v12 : 0xffffffff);
        }
    }
    v13 = (void *)a2 + 112;
    v14 = *(uint128_t *)v13;
    v15 = *(uint128_t *)&local_168[48];
    local_108 = *(uint128_t *)&local_168[16];
    local_f8 = v14;
    local_118 = v15;
    v16 = sub_14106c890(&local_f8, &local_108, &local_118);
    *(uint32_u *)local_e8 = 5;
    *(uint16_u *)&local_e8[4] = 257;
    *(uint8_t *)&local_e8[6] = 0;
    *(uint8_t *)&local_d8[26] = 0;
    *(uint64_u *)local_d8 = 0xffffffff00000000;
    *(uint16_u *)&local_d8[24] = 256;
    *(uint64_u *)&local_d8[8] = 0x3f8000003f800000;
    *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
    *(uint8_t *)&local_d8[28] = 0;
    v17 = local_170;
    *(uint64_u *)&local_d8[32] = 0x461c4000;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[19] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_88[56] = 0;
    *(uint64_u *)&local_e8[8] = v17;
    sub_1451986d0(a2->f0x38_64, local_d8);
    *(uint128_t *)&local_d8[64] = *(uint128_t *)&local_168[48];
    local_128 = *(uint128_t *)v13;
    sub_144dc3790(&local_128, local_88);
    v18 = *(uint128_t *)&local_168[16];
    if ((uint8_t)v16 != 0) {
        v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)&local_d8[48] = v18;
    *(uint8_t *)&local_88[49] = 1;
    if (v8) {
        sub_141236280(*(uint64_u *)&g_14a95dee0 + 0x20ba0, &local_174, local_e8);
        a1->f0x44c_32 = local_174;
    } else {
        sub_141236280(*(uint64_u *)&g_14a95dee0 + 0x20ba0, &local_174, local_e8);
        a1->f0x454_32 = local_174;
    }
    return;
}

void sub_1430b03a0(struct class_1463c9130 *a1, void *a2, struct s_1400d0320_1 *a3, void *a4)
{
    uint32_t v1, v3, v6;
    struct s_14153ded0_0 *v2;
    uint128_t v4, v5, v20, v22;
    uint64_t v7, v16, v23;
    v256_t v8, v9, v10, v11, v12, v13;
    struct s_1430b03a0_34 *v14;
    uint16_t v15;
    struct s_1430b03a0_35 *v17, *v19;
    void *v18;
    struct s_140ea24e0_1 *v21;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint8_t local_e38[16];
    uint128_t local_e28;
    uint8_t local_e18[32];
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    VCALL(a4, 5)(a4, &local_e68);
    local_e48 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_e48, local_e38);
    VCALL(a4, 13)(a4, &local_e58, local_e38);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a4, 19))(a4)   == 0), 1)) {
        v1 = *(uint32_u *)((void *)a1 + ((uint64_t)(a1->f0x370_64 == (uint64_t)a4) << 3) + 1096);
        if (v1 >= 0x10000) {
            v2 = (struct s_14153ded0_0 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), v1);
            if (v2 != NULL) {
                sub_14153ded0(v2, local_8e8);
                local_e68 = *(uint128_t *)local_8e8;
                v3 = 0x3d4ccccd;
                goto L_b5;
            }
        }
        *(uint8_t *)a2 = 0;
        *(uint8_t *)(a2 + 16) = 0;
        return;
    }
    v3 = 0x3e19999a;
L_b5:
    v4 = local_e58;
    v5 = local_e68;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(local_df8);
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v6 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8e8[32] = v6;
            }
            memcpy(local_8c0, local_dd0, v7);
            *(uint32_u *)&local_8e8[36] = v6;
        }
        v8 = *(v256_u *)&local_dd0[1056];
        v9 = *(v256_u *)&local_dd0[1088];
        v10 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v9;
        *(v256_u *)&local_8c0[1056] = v8;
        v11 = *(v256_u *)&local_dd0[1144];
        v12 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v10;
        *(v256_u *)local_448 = v11;
        *(v256_u *)&local_448[32] = v12;
        v13 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v13;
    }
    *(uint64_u *)&local_df8[16] = 0;
    *(uint64_u *)&local_df8[24] = 0x1ffffffff;
    *(uint128_t *)local_df8 = 0;
    *(ptr_u *)local_8e8 = local_448;
    *(uint32_u *)&local_df8[32] = 0;
    *(uint8_t *)&local_df8[36] = 0;
    *(uint64_u *)&local_8c0[1096] = 0x2007fb3fc4;
    *(uint64_u *)&local_8c0[1104] = 8192;
    v14 = (struct s_1430b03a0_34 *)sub_144febb80(local_8e8);
    v14->f0x60_8 = 1;
    *(ptr_u *)&local_448[376] = local_df8;
    sub_144ec6720();
    v15 = *(uint16_u *)&local_df8[28];
    v16 = (uint32_t)v15 << 6;
    v17 = (struct s_1430b03a0_35 *)sub_144f97130(v16);
    if (__builtin_expect(!!(v15 != 0 && v17 != NULL), 1)) {
        v18 = (void *)v17 + v16;
        v19 = v17;
        do {
            *(v256_u *)((void *)v19 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v19 = v256(0, 0, 0, 0);
            v19->f0x20_64 = 0xffffffff00000000;
            v19->f0x28_16 = 0xffff;
            v19 = (void *)v19 + 64;
        } while (v19 != v18);
    }
    *(ptr_u *)local_df8 = v17;
    sub_144ec6670();
    *(uint8_t *)&local_df8[36] = 1;
    sub_144f65500(*(uint64_u *)local_8e8, *(uint64_u *)local_df8, *(uint16_u *)&local_df8[28], 0);
    v20 = v3;
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_df8;
    *(uint128_t *)local_e18 = v_fsub32x4(v5, v4);
    local_e28 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    *(uint128_t *)&local_e18[16] = v_fadd32x4(v5, v4);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v14, local_e18, &local_e28, 0);
    v21 = (struct s_140ea24e0_1 *)VCALL(a4, 1)(a4, local_e18, &local_e28, 0);
    if (v21 == NULL) {
        sub_144f64030(local_8e8, a3, 0);
    } else {
        sub_140ea2430(local_8e8, v21, 0);
        *(uint32_u *)&local_448[368] = 1;
    }
    if ((uint8_t)sub_1400d0610(local_8e8, 0) == 0 || *(uint32_u *)&local_df8[32] != 4 || *(uint16_u *)&local_df8[30] == 0) {
        *(uint8_t *)a2 = 0;
        *(uint8_t *)(a2 + 16) = 0;
    } else {
        *(uint8_t *)a2 = 1;
        v22 = *(uint128_t *)*(uint64_u *)local_df8;
        *(uint128_t *)(a2 + 16) = v22;
    }
    sub_144e510e0(local_df8);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v23 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v23 && v23 != 0), 0)) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return;
}

void sub_1430b0890(struct class_1463c9130 *a1)
{
    struct s_1430b0890_33 *v1;
    struct s_1430b0890_32 *v2;
    uint32_t local_1c;

    local_1c = 0xbf800000;
    if (__builtin_expect(!!((a1->f0x4f9_8 & 4) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000), 0)) {
        v1 = (struct s_1430b0890_33 *)a1->f0x348_64;
        if (v1 != NULL) {
            sub_1404c8fd0(v1->f0x50_64, 0x82d32a3c, &local_1c, 0);
        }
    } else {
        v2 = (struct s_1430b0890_32 *)a1->f0x358_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   != 0) {
                sub_141148da0(a1->f0x358_64); return;
            }
        }
    }
    return;
}
