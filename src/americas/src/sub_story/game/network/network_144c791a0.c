#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c791a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1404f74a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1425571c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t sub_144c791a0(struct s_144c791a0_0 *a1)
{
    void *v1, *v18, *v20, *v22, *v24, *v36;
    struct s_144c791a0_32 *v2;
    v256_t v3;
    uint128_t v4, v5, v11, v26, v29, v30, v33;
    uint64_t v6, v41;
    struct s_144c791a0_33 *v7, *v39;
    uint32_t v8, v15, v17, v40;
    uint8_t v9;
    uint16_t v10;
    struct s_144c791a0_34 *v12, *v13;
    struct s_144c791a0_35 *v14;
    struct s_144c791a0_36 *v16;
    struct s_144c791a0_39 *v19, *v21;
    struct s_144c791a0_37 *v23;
    float v25, v27, v28, v31, v32, v34, v35;
    struct s_1450bc1b0_1 *v37;
    struct s_1425571c0_0 *v38;
    struct s_1452e2b10_0 *v42;
    struct s_1452e2b10_0 *v43;
    uint8_t local_248[160];
    uint8_t local_1a8[109];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_144c791a0_32 *)a1->f0x10_64;
    v3 = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_a8[16] = *(v256_u *)(v1 + 80);
    *(v256_u *)local_a8 = v3;
    v4 = *(uint128_t *)(v1 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v6 = a1->f0x8_64;
    *(uint32_u *)&local_248[32] = 0;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_248[44] = 0xffffffff00000000;
    *(uint16_u *)&local_248[72] = 2;
    *(uint64_u *)&local_248[36] = 0xbf8000003f800000;
    *(uint64_u *)&local_248[56] = 0xffffffffffffffff;
    *(uint64_u *)&local_248[64] = 0;
    *(uint8_t *)&local_248[74] = 0;
    *(uint64_u *)&local_248[80] = v6;
    *(uint128_u *)&local_248[88] = 0;
    *(ptr_u *)&local_248[104] = local_a8;
    *(uint64_u *)&local_1a8[8] = 0;
    *(uint64_u *)&local_1a8[24] = 0;
    *(uint32_u *)&local_1a8[32] = 0;
    *(v256_u *)&local_248[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[48] = 0xffffffff;
    *(uint64_u *)&local_1a8[36] = 0xffffffffffffffff;
    *(uint64_u *)&local_1a8[52] = 0x3fffff;
    *(uint8_t *)&local_1a8[60] = 1;
    *(uint64_u *)&local_1a8[64] = 0;
    *(uint64_u *)&local_1a8[72] = 0xbf800000bf800000;
    *(uint64_u *)&local_1a8[80] = 0xff7fffff;
    *(uint64_u *)&local_1a8[88] = 0xbf8000003f800000;
    *(uint32_u *)&local_1a8[96] = 0xbf800000;
    *(uint8_t *)&local_1a8[104] = 0;
    *(uint32_u *)&local_1a8[100] = 0;
    *(uint32_u *)&local_1a8[105] = 257;
    v7 = (struct s_144c791a0_33 *)v2->f0x8_64;
    v8 = v7->f0x38_32;
    v9 = v8 & 1;
    if (v7->f0x3c_8 != 1) {
        v10 = v8;
    } else {
        ((void (*)(FD_ANYARGS))sub_144c79700)(v2, local_e8, 0xffffffff00000000);
        v11 = *(uint128_t *)local_e8;
        local_138 = v11;
        v12 = (struct s_144c791a0_34 *)a1->f0x18_64;
        local_b8 = v11;
        sub_141f86ce0(v12, local_a8, &local_118, &local_128, &local_b8, v9);
        *(ptr_u *)&local_248[112] = &local_118;
        *(ptr_u *)&local_248[120] = &local_138;
        v13 = (struct s_144c791a0_34 *)a1->f0x18_64;
        v14 = (struct s_144c791a0_35 *)v13->f0x28_64;
        if (v14 == NULL) {
            v15 = 0;
        } else if ((uint8_t)sub_1450e1330(v14, 23) == 0) {
            v15 = 0;
        } else {
            v16 = (struct s_144c791a0_36 *)v14->f0x28_64;
            v17 = v13->f0x14_32;
            if (v17 == -1) {
                v18 = (void *)v16->f0x10_64;
                v19 = NULL;
                v20 = v18 + 448;
                v21 = v18 + 404;
            } else if (v17 >= v16->f0x118_16) {
                v22 = (void *)v16->f0x10_64;
                v19 = NULL;
                v20 = v22 + 448;
                v21 = v22 + 404;
            } else {
                v23 = *(ptr_u *)(v16->f0x110_64 + ((uint64_t)v17 << 3));
                if (v23 == NULL) {
                    v24 = (void *)v16->f0x10_64;
                    v19 = NULL;
                    v20 = v24 + 448;
                    v21 = v24 + 404;
                } else {
                    v19 = *(ptr_u *)(v23->f0x10_64 + 232);
                    v21 = (struct s_144c791a0_39 *)(v16->f0x10_64 + 404);
                    v20 = (void *)((v19 == NULL ? (uint64_t)v21 : (uint64_t)v19) + 44);
                }
            }
            v25 = *(float_u *)v20;
            v26 = local_118;
            v27 = *(float_u *)((v19 != NULL ? (uint64_t)v19 : (uint64_t)v21) + 48);
            *(uint64_u *)local_e8 = 0x3f800000;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_e8[24] = 0;
            *(uint64_u *)&local_e8[32] = 0;
            *(uint64_u *)&local_e8[40] = 0x3f800000;
            local_108 = local_128;
            local_f8 = v26;
            v28 = as_f32((uint32_t)sub_1404f74a0(&local_f8, &local_108, local_e8));
            if (v28 >= 0.08726646f) {
                v15 = 0x3f800000;
            } else {
                v29 = v_fsub32x4(local_138, v26);
                v30 = v_fmul32x4(v29, v29);
                v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                v32 = as_f32(rsqrtss(as_u32(v31)));
                v33 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32);
                v34 = (as_f32((uint32_t)v33) - v25) / (v27 - v25);
                v35 = as_f32((uint32_t)(~insert128(v33, (uint32_t)-(int32_t)(v34 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v34)), 0, 32)));
                if (v35 >= 0.6f) {
                    v15 = 0x3f800000;
                } else {
                    v15 = v_select32x4(insert128(0xbe860a92, (uint32_t)-(int32_t)(-0.2617994f <= v28), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), insert128(0x3e4ccccd, (uint32_t)-(int32_t)(0.2f <= v35), 0, 32) & 0x3f333333);
                }
            }
        }
        v36 = (void *)v2 + 152;
        *(uint32_u *)&local_1a8[92] = v15;
        if (sub_145228e00(v36) == 0) {
            v37 = NULL;
        } else {
            v37 = (struct s_1450bc1b0_1 *)sub_145228e00(v36);
        }
        sub_1450bc1b0(local_1a8, v37);
        v7 = (struct s_144c791a0_33 *)v2->f0x8_64;
        v10 = v7->f0x38_32;
    }
    if (((uint8_t)v10 & 4) != 0) {
        *(uint8_t *)&local_1a8[56] = *(uint8_t *)&local_1a8[56] | 0x10;
        v10 = v7->f0x38_32;
    }
    if (((uint8_t)v10 & 8) != 0) {
        *(uint8_t *)&local_1a8[56] = *(uint8_t *)&local_1a8[56] | 0x20;
        v10 = v7->f0x38_32;
    }
    if (((uint8_t)v10 & 1) != 0) {
        *(uint32_u *)&local_1a8[56] = *(uint32_u *)&local_1a8[56] | 0xd0202;
        v10 = v7->f0x38_32;
    }
    if ((int8_t)v10 >= 0) {
        *(uint32_u *)&local_248[56] = 5;
        v10 = v7->f0x38_32;
    }
    if (((uint8_t)v10 & 2) != 0) {
        *(uint8_t *)&local_1a8[56] = *(uint8_t *)&local_1a8[56] | 1;
        v10 = v7->f0x38_32;
    }
    if (((uint8_t)v10 & 0x10) != 0) {
        *(uint8_t *)&local_1a8[57] = *(uint8_t *)&local_1a8[57] | 8;
        v10 = v7->f0x38_32;
    }
    if (((uint8_t)v10 & 0x40) != 0) {
        *(uint8_t *)&local_1a8[58] = *(uint8_t *)&local_1a8[58] | 0x80;
        v10 = v7->f0x38_32;
    }
    if ((v10 >> 8) & 1) {
        *(uint8_t *)&local_1a8[56] = *(uint8_t *)&local_1a8[56] | 8;
    }
    if (a1->f0x20_8 == 1) {
        v38 = (struct s_1425571c0_0 *)sub_14503fa30((void *)v2 + 80);
        if (v38 != NULL) {
            v39 = (struct s_144c791a0_33 *)v2->f0x8_64;
            v40 = v39->f0x50_32;
            *(uint128_t *)local_e8 = *(uint128_t *)((void *)v39 + 96);
            *(uint32_u *)&local_e8[16] = v40;
            *(uint8_t *)&local_e8[20] = v9;
            v41 = sub_1425571c0(v38, a1->f0x18_64, local_248, local_e8);
            if ((uint8_t)v41 != 0) goto L_b35;
        }
    }
    *(uint8_t *)&local_1a8[104] = 1;
    v41 = sub_140e0a0a0(a1->f0x18_64, local_248, 0, 0);
L_b35:
    v42 = *(ptr_u *)&local_1a8[24];
    if (v42 != NULL) {
        v41 = sub_1452e2b10(v42, *(uint16_u *)&local_1a8[16]);
    }
    *(uint64_u *)&local_1a8[24] = 0;
    v43 = *(ptr_u *)&local_1a8[8];
    if (v43 != NULL) {
        v41 = sub_1452e2b10(v43, *(uint16_u *)local_1a8);
    }
    return v41;
}

void sub_144c79700(struct s_144c79700_0 *a1, void *a2)
{
    void *v1;
    struct s_1400746e0_0 *v2;
    uint128_t v3, v4, v5, v6;
    uint32_t local_6c;
    uint8_t local_68[64];

    v1 = (void *)sub_145228e00((void *)a1 + 152);
    if (v1 != NULL) {
        local_6c = 0;
        if (VCALL(v1, 21)(v1)   != 0) {
            v2 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
            if ((uint8_t)sub_1400746e0(v2, *(uint32_u *)(a1->f0x8_64 + 80), &local_6c) != 0) {
                VCALL(v1, 29)(v1, local_6c, local_68);
                v3 = *(uint128_t *)&local_68[48];
                v4 = v_fadd32x4(v3, *(uint128_u *)(a1->f0x8_64 + 96));
                *(uint128_t *)a2 = v4;
                return;
            }
        }
        v5 = *(uint128_t *)(v1 + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        v4 = v_fadd32x4(v3, *(uint128_u *)(a1->f0x8_64 + 96));
        *(uint128_t *)a2 = v4;
        return;
    }
    v4 = 0;
    *(uint128_t *)a2 = v4;
    return;
}
