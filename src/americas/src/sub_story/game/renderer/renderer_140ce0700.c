#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e48910.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d110.h"

void sub_140ce0700(struct s_140ce0700_0 *a1, void *a2)
{
    struct s_140ce0700_32 *v1;
    int32_t v2, v13, v16;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46;
    void *v14, *v15, *v17, *v26, *v27, *v28, *v29;
    uint64_t v18, v19, v20, v21, v22, v23, v24, v25;
    uint8_t local_3e8[32];
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[256];
    uint8_t local_268[16];
    uint8_t local_198[48];

    v1 = (struct s_140ce0700_32 *)a1->f0x10_64;
    v2 = v1->f0x1414_32;
    if (v2 == v1->f0x1410_32) {
        return;
    }
    v3 = v1->f0xc0_64;
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    v5 = v1->f0xd0_64;
    v6 = v_shuffle64x2(v5, v5, 0, 0);
    v7 = *(uint128_t *)(a1->f0x8_64 + 112);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    v10 = v1->f0xa0_64;
    v11 = v_shuffle64x2(v10, v10, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_shuffle32x4(v9, v9, 0, 1, 4, 4);
    if (*(uint8_t *)(a2 + 1121) == 1) {
        *(uint64_u *)local_268 = 48;
        local_388 = *(uint128_t *)((void *)v1 + 48);
        sub_140ce0ae0(a2 + 192, local_268, &local_388);
        v13 = *(uint32_u *)&local_268[4];
        if (v13 <= 12) {
            v1->f0x1414_32 = v2 + 1;
            v14 = (void *)v1 + (uint64_t)v2 * 272;
            v15 = v14 + 5152;
            memset(v15, 0, 260);
            *(ptr_u *)(v14 + 5416) = a2;
            if (__builtin_expect(!!(v13 == 0), 0)) {
                v16 = 2;
            } else {
                v17 = a2 + 208;
                v18 = -(uint64_t)v13;
                v19 = (uint64_t)local_3e8 + ((uint64_t)(v13 - 1) << 2) + 392;
                v20 = 0;
                v21 = (uint64_t)local_368;
                do {
                    v22 = v20 - 1;
                    *(uint128_t *)v21 = *(uint128_t *)(v17 + ((uint64_t)*(uint32_u *)(v19 + (v20 << 2)) << 4));
                    v20 = v22;
                    v21 = v21 + 16;
                } while (v18 != v20);
                v23 = (uint64_t)((int32_t)v13 > 1 ? v13 : 1) << 4;
                v24 = 0;
                do {
                    v25 = (uint64_t)local_3e8 + v24 + 128;
                    *(uint128_t *)v25 = v_fadd32x4(v_fadd32x4(v12, v_fsub32x4(v11, v_fadd32x4(v4, v6))), *(uint128_u *)v25);
                    v24 = v24 + 16;
                } while (v23 != v24);
                v16 = v13 + 2;
            }
            local_3b8 = v4;
            sub_14544d110(local_368, local_198, v13, &local_3b8);
            v26 = v14 + 5408;
            *(uint32_u *)v26 = v16;
            local_3c8 = v6;
            sub_14544d110(local_198, v15, v16, &local_3c8);
            *(uint32_u *)v26 = *(uint32_u *)v26 + 2;
            return;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(a2 + 1120) != 1), 1)) {
        return;
    }
    v1->f0x1414_32 = v2 + 1;
    v27 = (void *)v1 + (uint64_t)v2 * 272;
    v28 = v27 + 5152;
    memset(v28, 0, 260);
    *(ptr_u *)(v27 + 5416) = a2;
    v29 = a2 + 992;
    v30 = *(uint128_t *)(a2 + 1072);
    v31 = (uint64_t)v30;
    sub_142e48910(v29, &local_378, local_268);
    v32 = *(uint128_t *)(a1->f0x10_64 + 48);
    v33 = v_shuffle32x4(v32, *(uint128_u *)v29, 4, 5, 2, 3);
    v34 = v_fsub32x4(v_shuffle32x4(v33, v33, 0, 1, 6, 4), v32);
    v35 = local_378;
    v36 = v_shuffle32x4(v_fmul32x4(v34, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = *(uint128_t *)local_268;
    v39 = v_shuffle32x4(v_fmul32x4(v38, v34), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    if (!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))))) {
        v44 = v_shuffle32x4(v30, v30, 0, 1, 0, 0);
        if (!(0.0f > as_f32((uint32_t)v41))) {
            v43 = v_fadd32x4(v31, v38);
            v42 = v_fsub32x4(v31, v35);
        } else {
            v43 = v_fadd32x4(v31, v38);
            v42 = v_fsub32x4(v43, v35);
        }
    } else {
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v41))), 1)) {
            v42 = v_fsub32x4(v31, v35);
            v43 = v_fadd32x4(v42, v38);
            v44 = v_shuffle32x4(v30, v30, 0, 1, 0, 0);
        } else {
            v45 = v_fsub32x4(v31, v35);
            v43 = v_fadd32x4(v31, v38);
            v42 = v_fsub32x4(v43, v35);
            v44 = v_shuffle32x4(v45, v45, 0, 1, 4, 4);
        }
    }
    v46 = v_fadd32x4(v12, v_fsub32x4(v11, v_fadd32x4(v4, v6)));
    *(uint128_t *)local_198 = v_fadd32x4(v46, v44);
    *(uint128_t *)&local_198[16] = v_fadd32x4(v46, v_shuffle32x4(v43, v43, 0, 1, 4, 4));
    *(uint128_t *)&local_198[32] = v_fadd32x4(v46, v_shuffle32x4(v42, v42, 0, 1, 4, 4));
    local_398 = v4;
    sub_14544d110(local_198, local_368, 3, &local_398);
    local_3a8 = v6;
    sub_14544d110(local_368, v28, 5, &local_3a8);
    *(uint32_u *)(v27 + 5408) = 7;
    return;
}

void sub_140ce0ae0(struct s_140ce0ae0_0 *a1, struct s_140ce0ae0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v17, v20, v26, v27, v28, v29;
    uint64_t v4, v14, v19;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v21, v22, v23, v24, v25;
    void *v6, *v15;
    float v13;
    uint8_t v16, v18;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (!(v1 < 2)) {
        v5 = *(uint128_t *)a3;
        v6 = (void *)a1 + 16;
        v7 = *(uint128_t *)v6;
        v8 = *(uint128_t *)(v6 + ((uint64_t)v2 << 4));
        v9 = v_fsub32x4(v7, v8);
        v10 = (uint64_t)v_fsub32x4(v5, v8);
        v11 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v9, v9, 1, 1, 3, 3), v9 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v12 = v_fmul32x4(v_shuffle64x2(v11, v11, 0, 0), v_shuffle64x2(v10, v10, 0, 0));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = (uint64_t)v1 - 1;
        v16 = v13 >= 0.0f;
        v15 = (void *)a1 + 32;
        v17 = 0xffffffff;
        v18 = !(v13 >= 0.0f);
        v19 = 0;
        v20 = 0xffffffff;
        for (;;) {
            v21 = *(uint128_t *)v15;
            v22 = (uint64_t)v_fsub32x4(v5, v7);
            v23 = v_fsub32x4(v21, v7);
            v24 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v23, v23, 1, 1, 3, 3), v23 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v25 = v_fmul32x4(v_shuffle64x2(v24, v24, 0, 0), v_shuffle64x2(v22, v22, 0, 0));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) >= 0.0f)), 0)) {
                if ((v16 & 1) == 0) {
                    v16 = 0;
                    goto continue_b5;
                }
                if (v17 != -1) {
                    v20 = v19;
                    break;
                }
                v16 = 0;
                v17 = 0xffffffff;
                v18 = 1;
                v20 = v19;
                goto continue_b5;
            }
            if (__builtin_expect(!!((v18 & 1) == 0), 1)) {
                v18 = 0;
                goto continue_b5;
            }
            if (__builtin_expect(!!(v20 == -1), 1)) {
                v16 = 1;
                v17 = v19;
                v18 = 0;
                v20 = 0xffffffff;
                goto continue_b5;
            }
            v17 = v19;
        L_b15:
            if (v17 != -1) break;
            v17 = v2;
            break;
        continue_b5:
            v19 = v19 + 1;
            if (v14 == v19) goto L_b15;
            v7 = v21;
            v15 = v15 + 16;
        }
        v26 = v20 != -1 ? v20 : v2;
        if (v17 != v26) {
            v27 = a2->f0x4_32;
            do {
                v28 = v27 + 1;
                a2->f0x4_32 = v28;
                *(uint32_u *)((void *)a2 + ((uint64_t)v27 << 2) + 8) = v17;
                v29 = (v17 + 1) % a1->f0x4_32;
                v27 = v28;
                v17 = v29;
            } while (v17 != v26);
            v4 = v28;
            v3 = v26;
        } else {
            v3 = v17;
            v4 = a2->f0x4_32;
        }
    } else {
        v3 = v2;
        v4 = a2->f0x4_32;
    }
    a2->f0x4_32 = v4 + 1;
    *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 2) + 8) = v3;
    return;
}
