#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141959d80.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_140f23740.h"
#include "americas/src/sub_story/game/streaming/streaming_14142eb20.h"
#include "americas/src/sub_story/game/network/network_1417e1280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

void sub_141959d80(struct s_141959d80_0 *a1, struct s_141959d80_1 *a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2, v3, v5;
    struct s_141959d80_32 *v4, *v6;
    uint64_t v7, v10, v21, v22, v23, v24, v25, v26, v27;
    v256_t v13;
    uint16_t v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2 + 48;
    if (__builtin_expect(!!((uint32_t)sub_14195a120(a1->f0x38_64, a2, v1) != 0), 1)) {
        return;
    }
    v2 = a1->f0x30c_32;
    if (v2 == a1->f0x308_32) {
        v3 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (struct s_141959d80_32 *)sub_144d9c140(16, (uint64_t)v3 * 208);
        v5 = a1->f0x30c_32;
        if (v5 != 0) {
            v7 = (uint64_t)v5 * 208;
            v6 = (struct s_141959d80_32 *)a1->f0x310_64;
            v8 = (void *)v6 + v7;
            v9 = (void *)v6 + 192;
            v10 = 0;
            do {
                v11 = (void *)v4 + v10;
                if (v11 != NULL) {
                    v12 = v9 + v10;
                    *(uint32_u *)(v11 + 64) = *(uint32_u *)(v12 - 128);
                    v13 = *(v256_u *)(v12 - 192);
                    *(v256_u *)(v11 + 32) = *(v256_u *)(v12 - 160);
                    *(v256_u *)v11 = v13;
                    v14 = v12 - 120;
                    *(uint128_u *)(v11 + 72) = *(uint128_u *)v14;
                    *(uint64_u *)(v11 + 88) = *(uint64_u *)(v12 - 104);
                    *(uint32_u *)(v11 + 96) = *(uint32_u *)(v12 - 96);
                    *(uint32_u *)(v11 + 100) = *(uint32_u *)(v12 - 92);
                    *(uint32_u *)(v11 + 104) = *(uint32_u *)(v12 - 88);
                    *(uint8_t *)(v11 + 108) = *(uint8_t *)(v12 - 84);
                    *(uint64_u *)v14 = 0;
                    v15 = v12 - 80;
                    *(uint128_u *)(v11 + 112) = *(uint128_u *)v15;
                    *(uint64_u *)(v11 + 128) = *(uint64_u *)(v12 - 64);
                    *(uint32_u *)(v11 + 136) = *(uint32_u *)(v12 - 56);
                    *(uint32_u *)(v11 + 140) = *(uint32_u *)(v12 - 52);
                    *(uint32_u *)(v11 + 144) = *(uint32_u *)(v12 - 48);
                    *(uint8_t *)(v11 + 148) = *(uint8_t *)(v12 - 44);
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)(v11 + 152) = *(uint32_u *)(v12 - 40);
                    v16 = v12 - 32;
                    *(uint64_u *)(v11 + 160) = *(uint64_u *)v16;
                    v17 = v12 - 24;
                    *(uint32_u *)(v11 + 168) = *(uint32_u *)v17;
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)v17 = 0;
                    v18 = v12 - 16;
                    *(uint64_u *)(v11 + 176) = *(uint64_u *)v18;
                    v19 = v12 - 8;
                    *(uint32_u *)(v11 + 184) = *(uint32_u *)v19;
                    *(uint64_u *)v18 = 0;
                    *(uint32_u *)v19 = 0;
                    *(uint64_u *)(v11 + 192) = *(uint64_u *)v12;
                }
                v10 = v10 + 208;
            } while (v7 != v10);
            do {
                v20 = v6->f0xba_16;
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    v21 = v6->f0xb0_64;
                    local_50 = (uint64_t)v8;
                    local_48 = v3;
                    v22 = (uint64_t)((uint32_t)v20 << 3) * 5;
                    v23 = 0;
                    do {
                        sub_144e510e0(v21 + v23);
                        v23 = v23 + 40;
                    } while (v22 != v23);
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                }
                if (v6->f0xaa_16 == 0) goto continue_b14;
                v24 = v6->f0xa0_64;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            continue_b14:
                sub_144e510e0((void *)v6 + 112);
                sub_144e510e0((void *)v6 + 72);
                v6 = (void *)v6 + 208;
            } while (v6 != v8);
        }
        v25 = a1->f0x310_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        a1->f0x310_64 = (uint64_t)v4;
        a1->f0x308_32 = v3;
        v26 = a1->f0x30c_32;
    } else {
        v26 = v2;
        v4 = (struct s_141959d80_32 *)a1->f0x310_64;
    }
    a1->f0x30c_32 = v26 + 1;
    v27 = (uint64_t)(uint32_t)v26 * 208 + (uint64_t)v4;
    if (v4 != NULL) {
        *(uint32_u *)v27 = 0x1ffff;
        *(v256_u *)(v27 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(v27 + 36) = v256(0, 0, 0, 0);
        *(uint64_u *)(v27 + 88) = 0;
        *(uint128_u *)(v27 + 72) = 0;
        *(uint64_u *)(v27 + 96) = 0x1ffffffff;
        *(uint32_u *)(v27 + 104) = 0;
        *(uint8_t *)(v27 + 108) = 0;
        *(uint128_t *)(v27 + 112) = 0;
        *(uint64_u *)(v27 + 128) = 0;
        *(uint64_u *)(v27 + 136) = 0x1ffffffff;
        *(uint32_u *)(v27 + 144) = 0;
        *(uint8_t *)(v27 + 148) = 0;
        *(uint32_u *)(v27 + 152) = 0xffffffff;
        *(uint64_u *)(v27 + 160) = 0;
        *(uint32_u *)(v27 + 168) = 0;
        *(uint64_u *)(v27 + 176) = 0;
        *(uint32_u *)(v27 + 184) = 0;
        *(uint64_u *)(v27 + 192) = 0;
    }
    *(uint32_u *)v27 = a2->f0x0_32;
    *(uint128_t *)(v27 + 16) = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)(v27 + 32) = *(uint128_t *)((void *)a2 + 32);
    *(uint128_t *)(v27 + 48) = *(uint128_t *)v1;
    return;
}

int32_t sub_14195a120(void *a1, struct s_14195a120_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v24, v25, v27, v28,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v43, v44, v45, v47, v48, v49, v50, v56,
        v57, v58, v60, v61;
    void *v9, *v23, *v26, *v29, *v52;
    float v16, v40, v42, v59;
    uint32_t v19, v22;
    struct s_14195a120_32 *v20;
    struct s_14195a120_33 *v21;
    uint8_t v46;
    struct s_14195a120_36 *v51;
    uint32_t v53;
    int16_t v54;
    struct s_14195a120_37 *v55;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[28];

    v1 = *(uint128_t *)&a2->f0x20_32;
    v2 = v_shuffle32x4((uint128_t)a2->f0x20_64, (uint128_t)a2->f0x20_32, 0, 1, 5, 4);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v1, v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (*(float_u *)&g_148fe3c20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
        return 6;
    }
    local_98 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_98, &local_88);
    v9 = (void *)a2 + 16;
    v10 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v9, local_88), 0, 0, 1, 6, 3);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmul32x4(v14, v14), v13);
    v16 = *(float_u *)&g_148fe3c24;
    v17 = v_shuffle32x4(v_fmul32x4(v1, v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v15, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (v16 > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        return 7;
    }
    v19 = a2->f0x0_32;
    if ((~v19 & 0x1ffff) == 0) {
        return 0;
    }
    v20 = (struct s_14195a120_32 *)sub_144dd0bd0(v19);
    if (v20 == NULL) {
        return 0;
    }
    if (v20->f0x30_8 == 4) {
        v21 = (struct s_14195a120_33 *)sub_144fbbe70(v20->f0x9c_32);
        if (v21 != NULL) {
            v22 = *(uint32_u *)(v21->f0x40_64 + 52);
            if (__builtin_expect(!!((((v22 & 0x280000) == 0x80000) | (((uint8_t)v22 & 1) == 0)) != 0), 0)) {
                return 8;
            }
        }
    }
    v23 = (void *)v20->f0x20_64;
    if (v23 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 16))(v23, &g_148fe3c50, v16, v15)   != 0) {
            return 11;
        }
    }
    VCALL(v20, 70)(v20, local_78);
    v24 = *(uint32_u *)local_78;
    v25 = *(uint128_t *)((void *)v20 + 64);
    v26 = (void *)v20 + 112;
    v27 = *(uint128_t *)v26;
    v28 = *(uint32_u *)&local_78[4];
    v29 = (void *)v20 + 80;
    v30 = *(uint128_t *)v29;
    v31 = *(uint32_u *)&local_78[8];
    v32 = *(uint128_t *)((void *)v20 + 96);
    v33 = *(uint32_u *)&local_78[24];
    v34 = *(uint32_u *)&local_78[16];
    v35 = v_fmuladd32x4(v32, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v27)));
    v36 = *(uint32_u *)&local_78[20];
    v37 = v_shuffle64x2(v35, v35, 1, 2);
    v38 = v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v27)));
    v39 = v_shuffle64x2(v38, v38, 1, 2);
    v40 = as_f32((uint32_t)v39) - as_f32((uint32_t)v37);
    v41 = insert128(v39, as_u32(v40), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v42 = f32_max_x86(as_f32((uint32_t)v41), v40);
    v43 = insert128(v41, as_u32(v42), 0, 32);
    v44 = insert128(v37, as_u32(f32_max_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v39))), 0, 32);
    v45 = insert128(v37, as_u32(f32_min_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v39))), 0, 32);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v45, v44, 0, 4, 2, 3), v45, 0, 1, 4, 4);
    if (*(float_u *)&g_148fe3c1c > v42) {
        return 9;
    }
    v46 = v20->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v46, v20->f0x9c_32, &local_9c) == 0) {
        v47 = 0;
    } else {
        v47 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v46 << 3)) + 8) + ((uint64_t)local_9c << 4));
    }
    v48 = v_fmul32x4(v47, v47);
    v49 = v_shuffle32x4(v48, 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > 0.01f) {
        return 10;
    }
    if (v46 != 2) {
        return 0;
    }
    v51 = (struct s_14195a120_36 *)VCALL(v20, 21)(v20, v48, v43, v44);
    local_a0 = 0xffffffff;
    if (v51 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140047dc0(v51->f0x18_64, 0x659da09b, &local_a0) == 0) {
        return 0;
    }
    v52 = (void *)v51->f0x0_64;
    v53 = local_a0;
    v54 = *(uint16_u *)(v52 + (int64_t)(int32_t)v51->f0x1d8_32 * 96 + ((int64_t)v53 << 1) + 48);
    if (v54 == -1) {
        v55 = (struct s_14195a120_37 *)sub_144da1090(v51, (uint32_t)v53, &local_9c);
    } else {
        v55 = v52 + (int64_t)v54 * 48;
    }
    v56 = *(uint128_t *)v26;
    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v58 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v57, v57, 1, 3)), 0x4200000042000000, v_fneg32x4(v56)), *(uint128_u *)v9), *(uint128_u *)v29), 0, 0, 1, 2, 7);
    v59 = v55->f0x14_f32;
    v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    if (v59 > 0.0f && as_f32((uint32_t)v61) > v59) {
        return 12;
    }
    if (__builtin_expect(!!(0.0f > v59), 0)) {
        if (v59 > as_f32((uint32_t)v61)) {
            return 12;
        }
    }
    return 0;
}
