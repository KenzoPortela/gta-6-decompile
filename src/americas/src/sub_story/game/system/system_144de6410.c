#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de6410.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/system/system_1400186a0.h"
#include "americas/src/sub_story/game/system/system_1400186b0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/renderer/renderer_140b43a90.h"
#include "americas/src/sub_story/game/audio/audio_1410f5ca0.h"
#include "americas/src/sub_story/game/system/system_1412e5b50.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/audio/audio_1425a9400.h"
#include "americas/src/sub_story/game/camera/camera_144d9e260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e270.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2c0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2d0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

void sub_144de6410(struct s_144de7250_0 *a1, struct s_144de6410_1 *a2, struct s_144de6410_2 *a3, void *a4)
{
    uint128_t v1, v4, v6, v9;
    uint32_t v2;
    float v3, v5, v7, v8;
    struct s_144de6410_32 *v10, *v12;
    v256_t v11;
    uint128_t local_68;

    v1 = a2->f0x534_32;
    v2 = (int8_t)a2->f0x52e_8;
    if (__builtin_expect(!!(*(uint8_t *)&g_14764b710 == 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1425a9400(v2) != 0), 0)) {
            v1 = 0x3727c5ac;
        }
    }
    v3 = as_f32((uint32_t)v1) * a2->f0x524_f32;
    v4 = insert128(v1, as_u32(v3), 0, 32);
    v5 = as_f32((uint32_t)v1) * a2->f0x520_f32;
    v6 = insert128(v1, as_u32(v5), 0, 32);
    v7 = a3->f0xb4_f32;
    v8 = v7 * (v5 + v3);
    a2->f0x5b8_f32 = v8;
    local_68 = *(uint128_t *)((void *)a3 + 64);
    v9 = (uint128_t)as_u32(v5 * a3->f0xb0_f32);
    local_68 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), local_68);
    *(uint32_u *)a4 = (uint32_t)sub_144de6690(a1, v2, v8, a2->f0x5be_16);
    sub_144de6730(a1, v6, v4, v7, a2, a3, &local_68, (void *)a3 + 192);
    v10 = (struct s_144de6410_32 *)a2->f0x548_64;
    v10->f0x41c_64 = a3->f0x1ac_64;
    *(v256_u *)((void *)v10 + 1020) = *(v256_u *)((void *)a3 + 396);
    v11 = *(v256_u *)((void *)a3 + 436);
    v12 = (struct s_144de6410_32 *)a2->f0x548_64;
    *(v256_u *)((void *)v12 + 1076) = *(v256_u *)((void *)a3 + 452);
    *(v256_u *)((void *)v12 + 1060) = v11;
    a2->f0x54_8 = a3->f0x64_8;
    a2->f0x48_64 = a3->f0x58_64;
    a2->f0x50_32 = a3->f0x60_32;
    a2->f0x55_8 = a3->f0x65_8;
    a2->f0x6c_8 = a3->f0x7c_8;
    a2->f0x56_8 = 0;
    a2->f0x60_64 = a3->f0x70_64;
    a2->f0x68_32 = a3->f0x78_32;
    a2->f0x6d_8 = a3->f0x7d_8;
    a2->f0x6e_8 = 0;
    a2->f0x84_8 = a3->f0x94_8;
    a2->f0x78_64 = a3->f0x88_64;
    a2->f0x80_32 = a3->f0x90_32;
    a2->f0x85_8 = a3->f0x95_8;
    a2->f0x86_8 = 0;
    a2->f0x9c_8 = a3->f0xac_8;
    a2->f0x90_64 = a3->f0xa0_64;
    a2->f0x98_32 = a3->f0xa8_32;
    a2->f0x9d_8 = a3->f0xad_8;
    a2->f0x9e_8 = 0;
    a2->f0xe4_8 = a2->f0x384_8;
    a2->f0xd8_64 = a2->f0x378_64;
    a2->f0xe0_32 = a2->f0x380_32;
    a2->f0xe6_8 = 0;
    a2->f0xe5_8 = a2->f0x385_8;
    a2->f0x584_32 = a3->f0xb8_32;
    return;
}

int32_t sub_144de6690(struct s_144de7250_0 *a1, uint32_t a2, float a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144d9e270(a2) != 0), 0)) {
        v1 = sub_144de7250(a1, a2, 0);
        if ((uint32_t)v1 != -1) {
            return sub_144de6710((uint32_t)v1);
        }
        v2 = 0xffffffff;
    } else {
        v2 = ~(uint32_t)f32_to_i64_trunc(f32_min_x86(1.0f, a3) * (float)(int64_t)(uint64_t)(a4 << 16));
    }
    return v2;
}

int32_t sub_144de6710(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_144dccaf0(a1) + 2008);
    return v1;
}

void sub_144de6730(struct s_144de7250_0 *a1, float a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_144de6730_32 *v1;
    struct class_1465f48b0 *v2;
    uint8_t v3, v7;
    int8_t v4;
    uint64_t v5, v6, v8, v9, v14, v15, v17;
    void *v10, *v19, *v20, *v22;
    uint32_t v11, v13, v16;
    struct s_144de6730_33 *v12;
    uint16_t v18;
    v256_t v21;
    uint8_t local_4b8[80];
    uint8_t local_468[88];
    uint8_t local_408[960];

    v1 = (struct s_144de6730_32 *)a5;
    v2 = *(ptr_u *)&g_14a924088;
    v3 = 1;
    v4 = v1->f0x52e_8;
    if (v2 != NULL) {
        v5 = (uint64_t)v2->vt->vf6;
        if (v5 != (uint64_t)sub_14503f490) {
            v6 = ((fn_t)v5)(v2, v2, v5, sub_14503f490);
            v2 = (struct class_1465f48b0 *)__clobbered_rdx;
            v3 = (uint8_t)v6 ^ 1;
        }
    }
    if (v3 == 0) {
        v7 = 0;
    } else {
        v7 = v4 == 6;
    }
    v8 = a8;
    v9 = a7;
    v10 = (void *)a6;
    if (v7 != 0) {
        v11 = 2;
    } else {
        v11 = v4;
    }
    *(uint64_u *)local_468 = 15;
    *(uint64_u *)&local_468[80] = 15;
    sub_144de6a20(a1, v1, v10, v9, v8, v11, a4 * a2, a4 * a3, a3, local_468);
    v12 = (struct s_144de6730_33 *)v1->f0x548_64;
    memset(v12, 0, 960);
    v12->f0x3c0_16 = v12->f0x3c0_16 | 0x7fff;
    v12->f0x3c2_8 = v12->f0x3c2_8 & 0xfe;
    v12->f0x3c4_16 = v12->f0x3c4_16 | 0x7fff;
    v12->f0x3c6_8 = v12->f0x3c6_8 & 0xfe;
    v12->f0x3c8_16 = v12->f0x3c8_16 | 0x7fff;
    v12->f0x3ca_8 = v12->f0x3ca_8 & 0xfe;
    v12->f0x3cc_16 = v12->f0x3cc_16 | 0x7fff;
    v12->f0x3ce_8 = v12->f0x3ce_8 & 0xfe;
    v12->f0x3d0_16 = v12->f0x3d0_16 | 0x7fff;
    v12->f0x3d2_8 = v12->f0x3d2_8 & 0xfe;
    v12->f0x3d4_16 = v12->f0x3d4_16 | 0x7fff;
    v12->f0x3d6_8 = v12->f0x3d6_8 & 0xfe;
    v12->f0x3d8_16 = v12->f0x3d8_16 | 0x7fff;
    v12->f0x3da_8 = v12->f0x3da_8 & 0xfe;
    v12->f0x3dc_16 = v12->f0x3dc_16 | 0x7fff;
    v12->f0x3de_8 = v12->f0x3de_8 & 0xfe;
    v12->f0x3e0_16 = v12->f0x3e0_16 | 0x7fff;
    v12->f0x3e2_8 = v12->f0x3e2_8 & 0xfe;
    v12->f0x3e4_16 = v12->f0x3e4_16 | 0x7fff;
    v12->f0x3e6_8 = v12->f0x3e6_8 & 0xfe;
    v12->f0x3e8_16 = v12->f0x3e8_16 | 0x7fff;
    v12->f0x3ea_8 = v12->f0x3ea_8 & 0xfe;
    v12->f0x3ec_16 = v12->f0x3ec_16 | 0x7fff;
    v12->f0x3ee_8 = v12->f0x3ee_8 & 0xfe;
    v12->f0x3f0_16 = v12->f0x3f0_16 | 0x7fff;
    v12->f0x3f2_8 = v12->f0x3f2_8 & 0xfe;
    v12->f0x3f4_16 = v12->f0x3f4_16 | 0x7fff;
    v12->f0x3f6_8 = v12->f0x3f6_8 & 0xfe;
    v12->f0x3f8_16 = v12->f0x3f8_16 | 0x7fff;
    v12->f0x3fa_8 = v12->f0x3fa_8 & 0xfe;
    v13 = *(uint32_u *)&local_468[4];
    if (v13 == 0) {
        return;
    }
    v14 = 0;
    v15 = (uint64_t)local_408;
    do {
        v16 = *(uint32_u *)(local_4b8 + (v14 << 2) + 88);
        v17 = (int32_t)v14;
        if (v16 == -1) {
            v18 = (uint32_t)*(uint16_u *)((void *)v12 + (v17 << 2) + 960) | 0x7fff;
        } else {
            v18 = ((uint32_t)*(uint16_u *)((void *)v12 + (v17 << 2) + 960) & 0xffff8000) | (v16 & 0x7fff);
        }
        v19 = (void *)v12 + (v17 << 2);
        *(uint16_u *)(v19 + 960) = v18;
        v14 = v14 + 1;
        v20 = v19 + 962;
        *(uint8_t *)v20 = (*(uint8_t *)v20 & 0xfe) | ((v1->f0x5cb_8 >> 4) & 1);
        v21 = *(v256_u *)v15;
        v22 = (void *)v12 + (v17 << 6);
        *(v256_u *)(v22 + 32) = *(v256_u *)(v15 + 32);
        *(v256_u *)v22 = v21;
        v15 = v15 + 64;
    } while (v13 != (uint32_t)v14);
    return;
}

void sub_144de6a20(struct s_144de7250_0 *a1, struct s_144de6a20_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    uint8_t v1, v2, v9, v18, v20, v21, v23;
    uint32_t v3, v4, v6, v38;
    float v5, v11, v42;
    uint64_t v7, v10, v19, v25, v28, v29, v39;
    struct s_144de6a20_32 *v8;
    uint128_t v12, v13, v14, v15, v16, v26, v27, v34, v37, v43, v45;
    struct class_1465f48b0 *v17;
    bool v22;
    struct s_144de7060_3 *v24;
    struct s_144de7800_2 *v30;
    struct s_144de7060_3 *v31;
    void *v32, *v41, *v44;
    struct s_144de7140_0 *v33;
    struct s_144de7060_3 *v35;
    struct s_144de6a20_33 *v36;
    struct class_1465f48b0 *v40;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = a2->f0x556_8;
    local_140 = a4;
    v2 = a2->f0x5cc_8;
    v3 = a9;
    v4 = a8;
    v5 = as_f32(a7);
    v6 = a6;
    v7 = a10;
    v8 = (struct s_144de6a20_32 *)a5;
    local_150 = (uint64_t)a1;
    v9 = ((v1 != 0) | a2->f0x5cb_8) & 1;
    v10 = sub_144de7250(a1, v6, v9);
    v11 = v8->f0x124_f32;
    if ((v2 & 0x20) != 0) {
        v11 = v11 * a2->f0x3d0_f32;
    }
    v12 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
    v13 = v_fmul32x4(v12, *(uint128_u *)(a3 + 48));
    v14 = v_fmul32x4(v12, *(uint128_u *)(a3 + 32));
    v15 = v_fmul32x4(v12, *(uint128_u *)(a3 + 16));
    v16 = v_fmul32x4(v12, *(uint128_u *)a3);
    v17 = *(ptr_u *)&g_14a924088;
    local_148 = v7;
    *(uint128_t *)local_128 = v16;
    *(uint128_t *)&local_128[16] = v15;
    *(uint128_t *)&local_128[32] = v14;
    *(uint128_t *)&local_128[48] = v13;
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        v18 = 0;
    } else {
        v19 = (uint64_t)v17->vt->vf7;
        if (v19 != (uint64_t)sub_144f6f700) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v19))(v17, sub_144f6f700, v9, v15)   != 0) {
                v20 = a2->f0x5cc_8;
                v18 = (v20 & 0x10) >> 4;
            } else {
                v18 = 0;
            }
        } else {
            v21 = v2;
            v18 = (v21 & 0x10) >> 4;
        }
    }
    v22 = v6 == 3;
    if (__builtin_expect(!!((uint32_t)v10 == -1), 0)) {
        return;
    }
    v23 = v22 & *(uint8_t *)&g_14764b760;
    if (__builtin_expect(!!((uint8_t)sub_144d9e2c0(v6) != 0), 0)) {
        v24 = (struct s_144de7060_3 *)local_148;
        sub_144de7060((uint32_t)v10, v5, a3, v24);
        v25 = (uint32_t)*(int16_u *)(local_150 + ((int64_t)(int32_t)v6 << 1) + 9218);
        a3 = (void *)a2 + 1040;
        v26 = 0x3f800000;
        sub_144de7060(v25, v26, a3, v24); return;
    }
    if ((uint8_t)sub_144d9e2d0(v6) != 0) {
        v27 = (uint128_t)as_u32(v5);
        v28 = (uint32_t)(int16_t)a2->f0x52a_16;
        v29 = (uint32_t)v10;
        v30 = (struct s_144de7800_2 *)local_148;
        sub_144de7800(v29, v27, v30, v28); return;
    }
    if (v6 == 1) {
        v24 = (struct s_144de7060_3 *)local_148;
        sub_1400186b0(local_150, (void *)a2 + 1040, v4, v24);
        v25 = (uint32_t)v10;
        v26 = (uint128_t)as_u32(v5);
        sub_144de7060(v25, v26, a3, v24); return;
    }
    if ((uint8_t)sub_144d9e270(v6) != 0) {
        v27 = (uint128_t)as_u32(v5 * 0.707f);
        if (__builtin_expect(!!((uint8_t)sub_144de7120(v6) != 0), 0)) {
            v28 = (uint32_t)(int16_t)a2->f0x52a_16;
            v29 = (uint32_t)v10;
            v30 = (struct s_144de7800_2 *)local_148;
            sub_144de7800(v29, v27, v30, v28); return;
        }
        if ((uint8_t)sub_144de7130(v6) == 0) {
            v28 = 0;
            v29 = (uint32_t)v10;
            v30 = (struct s_144de7800_2 *)local_148;
            sub_144de7800(v29, v27, v30, v28); return;
        }
        v28 = (uint32_t)(int16_t)a2->f0x52a_16;
        v29 = (uint32_t)v10;
        v30 = (struct s_144de7800_2 *)local_148;
        sub_144de7800(v29, v27, v30, v28); return;
    }
    if ((uint8_t)sub_144de70f0(v6) != 0) {
        v23 = 1;
    }
    if (v23 != 0) {
        v31 = (struct s_144de7060_3 *)local_148;
        if (v6 > 12 || !(((uint32_t)4144 >> (v6 & 0x1f)) & 1)) {
            if ((a2->f0x5cc_8 & 0x20) == 0) {
                v27 = (uint128_t)as_u32(v5);
            } else {
                v27 = (uint128_t)as_u32(v5 * a2->f0x3d0_f32);
            }
            v32 = (void *)local_140;
            sub_144de7060((uint32_t)v10, v27, a3, v31);
            v33 = (struct s_144de7140_0 *)local_150;
        } else {
            if (__builtin_expect(!!((v6 & 0xfffffffe) == 4), 1)) {
                v27 = 0x3f800000;
            } else {
                v27 = (uint128_t)as_u32(v5);
            }
            if (v6 == 12) {
                v27 = insert128(v27, as_u32(as_f32((uint32_t)v27) * v8->f0x124_f32), 0, 32);
            }
            if ((a2->f0x5cc_8 & 0x20) != 0) {
                v27 = insert128(v27, as_u32(as_f32((uint32_t)v27) * a2->f0x3d0_f32), 0, 32);
            }
            sub_144de7060((uint32_t)v10, v27, a3, v31);
            if (__builtin_expect(!!(v6 == 12), 1)) {
                v33 = (struct s_144de7140_0 *)local_150;
                sub_144de73b0(v33, v8, 12, v5, v31);
            } else {
                v33 = (struct s_144de7140_0 *)local_150;
            }
            v32 = (void *)local_140;
        }
        if (v18 != 0) {
            v34 = a2->f0x538_32;
        } else {
            v34 = 0;
        }
        local_e8 = *(uint128_t *)v32;
        sub_144de7140(v33, v34, &local_e8, v31);
        if ((uint8_t)sub_1400186a0(v6) == 0) {
            return;
        }
        v29 = (uint32_t)*(int16_u *)(local_150 + 0x4c34);
        v30 = (struct s_144de7800_2 *)local_148;
        v28 = 0;
        sub_144de7800(v29, v27, v30, v28); return;
    }
    v35 = (struct s_144de7060_3 *)local_148;
    if (__builtin_expect(!!(v6 == 18), 1)) {
        v36 = (struct s_144de6a20_33 *)local_150;
        sub_144de7800((uint32_t)(int16_t)v36->f0x4c36_16, v5, v35, 0);
    } else {
        v36 = (struct s_144de6a20_33 *)local_150;
        if (v6 == 7) {
            if (v18 != 0) {
                v37 = a2->f0x538_32;
            } else {
                v37 = 0;
            }
            local_c8 = *(uint128_t *)local_140;
            sub_144de7140(v36, v37, &local_c8, v35);
            return;
        }
        if (v6 == 6) {
            if (v18 == 0) {
                return;
            }
            *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            sub_14035a540(0.0f, 7, local_b8);
            v38 = a2->f0x538_32;
            local_d8 = *(uint128_t *)local_b8;
            sub_144de7140(local_150, v38, &local_d8, local_148);
            return;
        }
    }
    if (__builtin_expect(!!(v9 != 0), 1)) {
        v39 = (uint32_t)v10;
    } else {
        if ((int32_t)v10 >= 0) {
            v40 = *(ptr_u *)&g_14a924088;
            if (v40->f0x14_32 > (uint32_t)v10) {
                v41 = (void *)v40->f0x18_64;
                if (v41 != NULL) {
                    if (__builtin_expect(!!(*(uint8_t *)(v41 + (uint64_t)(uint32_t)v10 * 2080 + 2055) == 1), 1)) {
                        v42 = v5 * v8->f0x124_f32;
                        if ((a2->f0x5cc_8 & 0x20) == 0) {
                            v43 = (uint128_t)as_u32(v42);
                        } else {
                            v43 = (uint128_t)as_u32(v42 * a2->f0x3d0_f32);
                        }
                        v35 = (struct s_144de7060_3 *)local_148;
                        sub_144de7800((uint32_t)v10, v43, v35, 0);
                        v36 = (struct s_144de6a20_33 *)local_150;
                    } else {
                        sub_144de7060((uint32_t)v10, v5, local_128, v35);
                    }
                }
            }
        }
        sub_144de73b0(v36, v8, v6, v5, v35);
        if (v6 == 90) {
            sub_144de7800((uint32_t)(int16_t)v36->f0x4c3e_16, v3, v35, 0);
        }
        v44 = (void *)local_140;
        if (v18 != 0) {
            v45 = a2->f0x538_32;
        } else {
            v45 = 0;
        }
        local_138 = *(uint128_t *)v44;
        sub_144de7140(v36, v45, &local_138, v35);
        if (v6 != 8) {
            return;
        }
        v39 = (uint32_t)*(int16_u *)(local_150 + 0x4c3c);
        v35 = (struct s_144de7060_3 *)local_148;
    }
    sub_144de7060(v39, v5, local_128, v35);
    return;
}

void sub_144de7060(uint32_t a1, float a2, void *a3, struct s_144de7060_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint32_t v7, v8;
    void *v9;

    if (a1 != -1) {
        v1 = (uint128_t)as_u32(a2);
        v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        v3 = v_fmul32x4(v2, *(uint128_u *)(a3 + 48));
        v4 = v_fmul32x4(v2, *(uint128_u *)(a3 + 32));
        v5 = v_fmul32x4(v2, *(uint128_u *)(a3 + 16));
        v6 = v_fmul32x4(v2, *(uint128_u *)a3);
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v3, v4), v_fadd32x4(v5, v6)), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v7 = a4->f0x4_32;
            a4->f0x4_32 = v7 + 1;
            *(uint32_u *)((void *)a4 + ((uint64_t)v7 << 2) + 8) = a1;
            v8 = a4->f0x54_32;
            a4->f0x54_32 = v8 + 1;
            v9 = (void *)a4 + ((uint64_t)v8 << 6);
            *(uint128_t *)(v9 + 96) = v6;
            *(uint128_t *)(v9 + 112) = v5;
            *(uint128_t *)(v9 + 128) = v4;
            *(uint128_t *)(v9 + 144) = v3;
            return;
        }
    }
    return;
}

int8_t sub_144de70f0(uint32_t a1)
{
    if (a1 - 1 >= 2) {
        if (__builtin_expect(!!((uint8_t)sub_144d9e2c0(a1) == 0), 1)) {
            return sub_144d9e2d0(a1);
        }
    }
    return 1;
}

int8_t sub_144de7120(uint32_t a1)
{
    return a1 - 58 < 16;
}

int8_t sub_144de7130(uint32_t a1)
{
    return a1 - 74 < 16;
}

void sub_144de7140(struct s_144de7140_0 *a1, float a2, void *a3, struct s_144de71c0_3 *a4)
{
    uint128_t v1, v4;
    int16_t v2;
    float v3;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x4c44_16;
    v3 = *(float_u *)((void *)a1 + ((uint64_t)a1->f0xdf94_8 << 2) + 0xdf88);
    if (!(v3 + 99.0f >= 0.0f)) {
        v4 = 0;
    } else {
        v4 = exp2f(v3 * 0.1660964f);
    }
    local_48 = v1;
    sub_144de71c0((uint32_t)v2, as_f32((uint32_t)v4) * a2, &local_48, a4);
    return;
}

void sub_144de71c0(uint32_t a1, float a2, void *a3, struct s_144de71c0_3 *a4)
{
    uint128_t v1, v2, v3, v4;
    uint32_t v5, v6;
    void *v7;

    if (a1 != -1) {
        v1 = (uint128_t)as_u32(a2);
        v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3);
        v3 = (uint128_t)as_u32(a2 * 0.0f);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v4, v_fadd32x4(v4, v4)), v2), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v5 = a4->f0x4_32;
            a4->f0x4_32 = v5 + 1;
            *(uint32_u *)((void *)a4 + ((uint64_t)v5 << 2) + 8) = a1;
            v6 = a4->f0x54_32;
            a4->f0x54_32 = v6 + 1;
            v7 = (void *)a4 + ((uint64_t)v6 << 6);
            *(uint128_t *)(v7 + 96) = v2;
            *(uint128_t *)(v7 + 112) = v4;
            *(uint128_t *)(v7 + 128) = v4;
            *(uint128_t *)(v7 + 144) = v4;
        }
    }
    return;
}

int32_t sub_144de7250(struct s_144de7250_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint16_t v8;

    if (__builtin_expect(!!((uint32_t)a2 == 5), 1)) {
        return 0;
    }
    if ((uint32_t)a2 == 20) {
        return (int32_t)(int16_t)a1->f0x4c48_16;
    }
    if (__builtin_expect(!!((uint32_t)a2 == 19), 0)) {
        return (int32_t)(int16_t)a1->f0x4c46_16;
    }
    v1 = a2 - 26;
    if (__builtin_expect(!!(v1 < 32), 0)) {
        return (int32_t)*(int16_u *)((void *)a1 + ((uint64_t)v1 << 1) + 0x290c);
    }
    v2 = a2 - 58;
    if (__builtin_expect(!!(v2 < 16), 0)) {
        return (int32_t)*(int16_u *)((void *)a1 + ((uint64_t)v2 << 1) + 0x294c);
    }
    v3 = a2 - 74;
    if (__builtin_expect(!!(v3 < 16), 0)) {
        return (int32_t)*(int16_u *)((void *)a1 + ((uint64_t)v3 << 1) + 0x296c);
    }
    if ((uint32_t)a2 == 21) {
        return (int32_t)(int16_t)a1->f0x4c30_16;
    }
    if ((uint32_t)a2 == 15) {
        return (int32_t)(int16_t)a1->f0x4c2e_16;
    }
    if ((uint32_t)a2 == 22) {
        return (int32_t)(int16_t)a1->f0x4c40_16;
    }
    v4 = a2 - 107;
    if (v4 < 8) {
        return (int32_t)*(int16_u *)((void *)a1 + ((uint64_t)v4 << 1) + 0x2996);
    }
    if ((uint32_t)a2 == 1) {
        return (int32_t)(int16_t)a1->f0x4c2a_16;
    }
    v5 = a2 - 91;
    if (v5 < 8) {
        return (int32_t)*(int16_u *)((void *)a1 + ((uint64_t)v5 << 1) + 9384);
    }
    v6 = a2 - 99;
    if (v6 < 8) {
        return (int32_t)*(int16_u *)((void *)a1 + ((uint64_t)v6 << 1) + 9384);
    }
    v7 = a2 - 2;
    if (v7 <= 12) {
        switch ((uint64_t)v7) {
        case 0: case 4:
            return 0;
        case 1: case 2: case 3: case 6:
            break;
        case 5:
            return (int32_t)(int16_t)a1->f0x4c44_16;
        case 7: case 8: case 9: case 10: case 11:
            return (int32_t)(int16_t)a1->f0x4c34_16;
        case 12:
            return (int32_t)(int16_t)a1->f0x4c32_16;
        default:
            __unreachable();
        }
    }
    if (a3 != 0) {
        return 0;
    }
    if ((*(uint8_t *)&g_14764b760 & ((uint32_t)a2 == 3)) != 0) {
        v8 = a1->f0x4c46_16;
    } else {
        v8 = a1->f0x4c32_16;
    }
    return (int32_t)v8;
}

void sub_144de73b0(struct s_144de73b0_0 *a1, struct s_144de7550_1 *a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v10, v12;
    v256_t v3, v8;
    uint16_t v11, v13;
    uint8_t local_d8[160];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    if ((uint8_t)sub_144d9e260(a3) == 0) {
        v2 = a5;
        if (*(uint8_t *)&g_14aa31c56 == 1) {
            v3 = *(v256_u *)((void *)a2 + 140);
            v4 = v1 + 128;
            v5 = v1 + 80;
            *(uint128_t *)v5 = *(uint128_u *)((void *)a2 + 172);
            *(v256_t *)v4 = v3;
            v6 = v1 + 40;
            *(uint64_u *)v6 = v2;
            v7 = v1 + 32;
            *(uint32_u *)v7 = a4;
            sub_144de7660(a1, v4, v5, a3, (uint32_t)a4, v2);
            v8 = *(v256_u *)((void *)a2 + 92);
            v9 = v1 + 96;
            v10 = v1 + 64;
            *(uint128_t *)v10 = *(uint128_u *)((void *)a2 + 124);
            *(v256_t *)v9 = v8;
            *(uint64_u *)v6 = v2;
            *(uint32_u *)v7 = a4;
            sub_144de75d0(a1, v9, v10, a3, (uint32_t)a4, v2);
        }
        v11 = a1->f0x4c24_16;
        v12 = v1 + 32;
        *(uint64_u *)v12 = v2;
        sub_144de7550(v11, a2, a3, a4, v2);
        *(uint64_u *)v12 = v2;
        sub_144de7710(a1, a2, a3, a4, v2);
        v13 = a1->f0x4c28_16;
        *(uint64_u *)v12 = v2;
        sub_144de74e0(v13, a2, a3, a4, v2);
    }
    return;
}

void sub_144de74e0(uint32_t a1, void *a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    struct s_144de7060_3 *v1;
    uint32_t v2;
    uint8_t local_58[64];

    v1 = (struct s_144de7060_3 *)a5;
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
    *(uint128_t *)local_58 = *(uint128_u *)(a2 + 188);
    v2 = (int16_t)sub_144de75c0(a1, a3 == 119);
    sub_144de7060(v2, a4, local_58, v1);
    return;
}

uint64_t sub_144de7550(uint32_t a1, struct s_144de7550_1 *a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    struct s_144de7060_3 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_58[64];

    *(uint64_u *)&local_58[56] = 0;
    v1 = (struct s_144de7060_3 *)a5;
    *(uint128_u *)&local_58[40] = 0;
    *(v256_u *)local_58 = *(v256_u *)((void *)a2 + 40);
    *(uint64_u *)&local_58[32] = a2->f0x48_64;
    v2 = (int16_t)sub_144de75c0(a1, a3 == 119);
    ((void (*)(FD_ANYARGS))sub_144de7060)(v2, a4, local_58, v1,   &v3);
    return v3;
}

int32_t sub_144de75c0(uint32_t a1, uint8_t a2)
{
    uint64_t rax;

    if (a2 != 0) {
        return (rax & 0xffffffffffff0000) | 0xffff;
    }
    return a1;
}

void sub_144de75d0(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    int32_t v1, v3;
    struct s_144de7060_3 *v2;
    uint8_t local_58[64];

    v1 = a5;
    v2 = (struct s_144de7060_3 *)a6;
    *(uint128_t *)&local_58[48] = 0;
    *(v256_u *)local_58 = v_fmul32x8(*(v256_u *)(a1 + 0xd380), *(v256_u *)a2);
    *(uint128_t *)&local_58[32] = v_fmul32x4(*(uint128_t *)(a1 + 0xd3a0), *(uint128_u *)a3);
    v3 = (int16_t)sub_144de76f0(a1 + 9376, 0, a4 == 119);
    sub_144de7060(v3, v1, local_58, v2);
    return;
}

uint64_t sub_144de7660(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3;
    struct s_144de7060_3 *v2;
    uint64_t v4;
    uint8_t local_58[64];

    v1 = a5;
    v2 = (struct s_144de7060_3 *)a6;
    *(uint128_t *)&local_58[48] = 0;
    *(v256_u *)local_58 = v_fmul32x8(*(v256_u *)(a1 + 0xd350), *(v256_u *)a2);
    *(uint128_t *)&local_58[32] = v_fmul32x4(*(uint128_t *)(a1 + 0xd370), *(uint128_u *)a3);
    v3 = (int16_t)sub_144de76f0(a1 + 9376, 1, a4 == 119);
    ((void (*)(FD_ANYARGS))sub_144de7060)(v3, v1, local_58, v2,   &v4);
    return v4;
}

int16_t sub_144de76f0(void *a1, uint32_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 != 0), 0)) {
        return 0xffff;
    }
    return *(uint16_u *)(a1 + ((uint64_t)a2 << 1) + 1266);
}

void sub_144de7710(void *a1, struct s_144de7710_1 *a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    struct s_144de7060_3 *v1;
    void *v2;
    bool v3;
    uint32_t v4, v6, v7;
    uint128_t v5;
    uint8_t local_78[64];

    v1 = (struct s_144de7060_3 *)a5;
    v2 = a1 + 9376;
    v3 = a3 == 119;
    v4 = (int16_t)sub_144de77e0(v2, 0, v3);
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    v5 = a2->f0x50_32;
    *(uint128_t *)local_78 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    sub_144de7060(v4, a4, local_78, v1);
    v6 = (int16_t)sub_144de77e0(v2, 1, v3);
    sub_144de7800(v6, as_f32((uint32_t)a4) * a2->f0x54_f32, v1, 0);
    v7 = (int16_t)sub_144de77e0(v2, 2, v3);
    sub_144de7800(v7, as_f32((uint32_t)a4) * a2->f0x58_f32, v1, 0); return;
}

int16_t sub_144de77e0(void *a1, uint32_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 != 0), 0)) {
        return 0xffff;
    }
    return *(uint16_u *)(a1 + ((uint64_t)a2 << 1) + 1260);
}

void sub_144de7800(uint32_t a1, float a2, struct s_144de7800_2 *a3, uint32_t a4)
{
    uint32_t v1, v2;
    v256_t v3;
    void *v4;
    uint8_t local_48[64];

    if (a1 != -1) {
        *(v256_u *)&local_48[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(float_u *)(local_48 + ((uint64_t)a4 << 2)) = a2;
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)&local_48[16], *(uint128_u *)local_48), *(uint128_u *)&local_48[32]), *(uint128_u *)&local_48[48]), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v1 = a3->f0x4_32;
            a3->f0x4_32 = v1 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v1 << 2) + 8) = a1;
            v2 = a3->f0x54_32;
            a3->f0x54_32 = v2 + 1;
            v3 = *(v256_u *)local_48;
            v4 = (void *)a3 + ((uint64_t)v2 << 6);
            *(v256_u *)(v4 + 128) = *(v256_u *)&local_48[32];
            *(v256_u *)(v4 + 96) = v3;
        }
    }
    return;
}
