#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b482d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/camera/camera_14529ffa0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_140b482d0(struct s_140b48370_0 *a1, struct s_140b482d0_1 *a2)
{
    v256_t v1;
    uint128_t v2, v3;
    uint32_t v4;
    uint128_t local_68;
    uint8_t local_58[64];

    if ((uint8_t)sub_144eacc20(a2->f0x9c_32) != 0) {
        v1 = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)&local_58[16] = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)local_58 = v1;
        v2 = *(uint128_t *)((void *)a2 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        sub_140b485d0(a1, local_58);
    } else {
        sub_140b48450(a1, a2);
    }
    v4 = *(uint32_u *)(a2->f0x20_64 + 612);
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_140b48370(a1, v4, &local_68, __noarg);
    return;
}

void sub_140b48370(struct s_140b48370_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    float v1;
    uint128_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    local_48 = *(uint128_t *)a3;
    sub_144dc3790(&local_48, local_38);
    v1 = *(float_u *)&local_38[8];
    local_58 = *(uint128_t *)local_38;
    ((void (*)(FD_ANYARGS))sub_140b483d0)(a2, &local_58, __noarg, a4,   &v2);
    a1->f0x60_f32 = as_f32((uint32_t)v2) - v1;
    return;
}

void sub_140b483d0(uint32_t a1, void *a2, uint64_t a3, uint128_t a4)
{
    struct s_144fb8980_0 *v1;
    struct s_140b483d0_32 *v2;
    uint128_t local_28;

    if (!(*(float_u *)&g_14a951514 > 0.0f)) {
        local_28 = *(uint128_t *)a2;
        sub_14529ffa0(&local_28, __noarg, __noarg, a4);
        v1 = (struct s_144fb8980_0 *)sub_1450f80c0(a1);
        if (v1 != NULL) {
            v2 = (struct s_140b483d0_32 *)sub_144fb8980(v1, 0xffffffff, 0);
            sub_144db6300(v2->f0x20_64, v2->f0x28_64);
        }
    }
    return;
}

void sub_140b48450(struct s_140b48450_0 *a1, struct s_140b48450_1 *a2)
{
    uint32_t v1, v2, v17, v20;
    int32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18;
    float v15;
    uint8_t v19;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    if (a1->f0x3c_8 != 1) {
        return;
    }
    if (a1->f0x3d_8 != 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        a1->f0x34_32 = v1;
        a1->f0x3d_8 = 0;
        v2 = v1;
        v3 = v1;
    } else {
        v2 = a1->f0x34_32;
        v3 = *(uint32_u *)&g_14abbef40;
    }
    if ((int32_t)(v2 + a1->f0x38_32) > v3) {
        return;
    }
    v4 = *(uint128_t *)((void *)a2 + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0, 0, 1, 6, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(v9, rsqrtps(v12)), 0x3f80000000000000);
    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, local_68);
    v14 = *(uint32_u *)&g_149c37814;
    v15 = *(float_u *)&local_68[8];
    v16 = v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)local_68);
    v17 = *(uint32_u *)(a2->f0x20_64 + 612);
    local_88 = v16;
    ((void (*)(FD_ANYARGS))sub_140483de0)(v17, &local_88, __noarg, 0.0078125,   &v18);
    if (as_f32((uint32_t)v18) > v15) {
        *(uint128_t *)((void *)a1 + 64) = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a1 + 80) = v16;
        v19 = 1;
    } else {
        v19 = 0;
    }
    a1->f0x64_8 = v19;
    v20 = *(uint32_u *)&g_149c37810;
    a1->f0x34_32 = v3;
    a1->f0x38_32 = v20;
    a1->f0x3c_8 = 1;
    return;
}

void sub_140b485d0(struct s_140b485d0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v14;
    int32_t v3;
    struct s_140b485d0_33 *v6, *v7, *v25, *v27;
    uint64_t v8, v9, v10, v15, v22, v24, v30;
    uint128_t v11, v12, v13, v28;
    v256_t v16, v17, v18, v19, v20, v21;
    uint16_t v23;
    void *v26;
    struct s_140b485d0_35 *v29;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1256];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if (a1->f0x30_8 != 1) {
        return;
    }
    if (a1->f0x31_8 != 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        a1->f0x28_32 = v1;
        a1->f0x31_8 = 0;
        v2 = v1;
        v3 = v1;
    } else {
        v2 = a1->f0x28_32;
        v3 = *(uint32_u *)&g_14abbef40;
    }
    if ((int32_t)(v2 + a1->f0x2c_32) > v3) {
        return;
    }
    v4 = a1->f0x20_32;
    if (v4 != 0) {
        if (v4 != 4) {
            return;
        }
        v5 = *(uint32_u *)&g_149c37810;
        a1->f0x28_32 = v3;
        a1->f0x2c_32 = v5;
        a1->f0x30_8 = 1;
        if (a1->f0x1e_16 != 0) {
            a1->f0x64_8 = 1;
            v6 = (struct s_140b485d0_33 *)a1->f0x0_64;
            *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)v6 + 16);
            *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)v6;
        } else {
            a1->f0x64_8 = 0;
        }
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v7 = (struct s_140b485d0_33 *)a1->f0x0_64;
        if (v7 == NULL) {
            return;
        }
        memset(v7, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v8 = 0;
            v9 = 42;
            do {
                v8 = v8 + 1;
                v10 = a1->f0x0_64 + v9;
                *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                *(uint8_t *)v10 = 0;
                *(uint16_u *)(v10 - 2) = 0xffff;
                v9 = v9 + 64;
            } while (v8 < a1->f0x1c_16);
        }
    } else {
        v11 = *(uint128_t *)(a2 + 48);
        v12 = *(uint32_u *)&g_149c37814;
        v13 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(a2 + 16), v11);
        *(uint32_u *)&local_428[368] = 0;
        *(uint128_u *)&local_428[376] = 0;
        *(ptr_u *)&local_428[392] = local_298;
        *(uint32_u *)&local_428[384] = 6;
        *(uint64_u *)&local_298[48] = 128;
        *(uint32_u *)&local_298[568] = 0;
        sub_144f63ee0(local_dd8);
        if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
            memcpy(local_8c8, local_dd8, 1296);
        } else {
            v14 = *(uint32_u *)&local_dd8[36];
            *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
            *(uint64_u *)&local_8c8[32] = 256;
            if (v14 != 0) {
                v15 = (uint64_t)v14 << 2;
                if (v14 >= 257) {
                    *(uint32_u *)&local_8c8[32] = v14;
                }
                memcpy(local_8a0, local_db0, v15);
                *(uint32_u *)&local_8c8[36] = v14;
            }
            v16 = *(v256_u *)&local_db0[1056];
            v17 = *(v256_u *)&local_db0[1088];
            v18 = *(v256_u *)&local_db0[1024];
            *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_db0[1101];
            *(v256_u *)&local_8a0[1088] = v17;
            *(v256_u *)&local_8a0[1056] = v16;
            v19 = *(v256_u *)&local_db0[1144];
            v20 = *(v256_u *)&local_db0[1176];
            *(v256_u *)&local_8a0[1024] = v18;
            *(v256_u *)local_428 = v19;
            *(v256_u *)&local_428[32] = v20;
            v21 = *(v256_u *)&local_db0[1224];
            *(v256_u *)&local_428[64] = *(v256_u *)&local_db0[1208];
            *(v256_u *)&local_428[80] = v21;
        }
        *(ptr_u *)local_8c8 = local_428;
        *(uint64_u *)&local_8a0[1096] = 0x20021c4;
        *(uint64_u *)&local_8a0[1112] = 0x40000;
        *(ptr_u *)&local_428[376] = a1;
        if (a1->f0x20_32 == 3) {
            sub_144e710b0(a1);
        }
        v22 = a1->f0x0_64;
        if (v22 == 0) {
            sub_144ec6720();
            v23 = a1->f0x1c_16;
            v24 = (uint32_t)v23 << 6;
            v25 = (struct s_140b485d0_33 *)sub_144f97130(v24);
            if (v23 != 0 && v25 != NULL) {
                v26 = (void *)v25 + v24;
                v27 = v25;
                do {
                    *(v256_u *)((void *)v27 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v27 = v256(0, 0, 0, 0);
                    v27->f0x20_64 = 0xffffffff00000000;
                    v27->f0x28_16 = 0xffff;
                    v27 = (void *)v27 + 64;
                } while (v27 != v26);
            }
            a1->f0x0_64 = (uint64_t)v25;
            sub_144ec6670();
            a1->f0x24_8 = 1;
            v22 = a1->f0x0_64;
        }
        sub_144f65500(*(uint64_u *)local_8c8, v22, a1->f0x1c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = a1;
        v28 = *(uint32_u *)&g_149c37818;
        v29 = (struct s_140b485d0_35 *)sub_144febb80(local_8c8);
        *(uint128_t *)local_dd8 = v11;
        local_de8 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        *(uint128_t *)&local_dd8[16] = v13;
        ((void (*)(FD_ANYARGS))sub_1453159b0)(v29, local_dd8, &local_de8, 0);
        v29->f0x60_8 = 1;
        sub_1400d0610(local_8c8, 1);
        *(uint64_u *)&local_298[48] = 128;
        *(uint32_u *)&local_428[388] = 0;
        v30 = *(uint64_u *)&local_428[392];
        if ((uint64_t)local_298 != v30 && v30 != 0) {
            sub_144d9c130(v30);
        }
        *(uint32_u *)&local_428[384] = 6;
        *(uint64_u *)&local_428[392] = 0;
        sub_144f67c80(local_8c8);
    }
    return;
}
