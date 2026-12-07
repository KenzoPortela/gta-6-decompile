#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144e9e390.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"

void sub_144e9e390(void *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v18, v20, v21, v22, v31, v42, v43;
    struct s_144e9e390_32 *v2;
    struct s_144e9e390_33 *v3;
    struct s_144e9e390_34 *v4;
    uint32_t v5, v8, v10, v14, v15, v19, v23, v25, v28, v34;
    uint8_t v6;
    void *v7, *v9, *v16, *v17, *v29, *v30;
    uint16_t v11, v26;
    bool v12;
    uint128_t v13, v24, v27, v32, v33, v35, v36, v37, v38, v39, v40, v41;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (a3 < 0) {
        return;
    }
    if (((int32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)   <= a3) {
        return;
    }
    v1 = (uint32_t)a3;
    v2 = (struct s_144e9e390_32 *)VCALL(a1, 3)(a1, v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144e9e390_33 *)sub_144f0eb80(v2->f0x0_32, a2);
    if (v3 == NULL) {
        return;
    }
    VCALL(a1, 5)(a1, local_118, v1);
    v4 = (struct s_144e9e390_34 *)v3->f0x80_64;
    v5 = v2->f0x4_32;
    v6 = v3->f0x10_32;
    local_11c = a3;
    v7 = (void *)v4->f0x10_64;
    v8 = v5 & 0xf;
    v9 = *(ptr_u *)(v7 + ((v5 >> 13) & 0x7f0));
    *(ptr_u *)&local_118[24] = v7;
    v10 = v5 >> 4;
    v11 = *(uint16_u *)(v9 + ((uint64_t)(v10 & 0x1fff) << 1));
    v12 = (v6 & 1) == 0;
    if (v12) {
        v13 = *(uint128_t *)(v3->f0x78_64 + ((uint32_t)v11 << 4));
        v14 = 0xfffff556;
    } else {
        v15 = (((uint32_t)v11 >> 1) * 0xc00d) >> 26;
        v16 = *(ptr_u *)(*(uint64_u *)(v3->f0x70_64 + 16) + (v15 << 4));
        if (v16 == NULL) {
            v13 = *(uint128_t *)(v3->f0x78_64 + ((uint32_t)v11 << 4));
            v14 = 0xfffff556;
        } else {
            v17 = v16 + (uint64_t)(v11 + v15 * 0xfffff556) * 6;
            v13 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v17, *(uint16_u *)(v17 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v3 + 96)), *(uint128_u *)v3->f0xe0_64);
            v14 = 0xfffff556;
        }
    }
    if (v8 != 0) {
        v18 = -v8;
        v19 = v10 & 0xfffff;
        v20 = v19;
        v21 = 1;
        v22 = (uint64_t)(v19 << 2) * 3;
        v23 = v5;
        v24 = *(uint128_t *)local_118;
        for (;;) {
            v25 = ((uint32_t)v21 == v8 ? 0 : (uint32_t)v21) + v19;
            v26 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_118[24] + (v25 >> 13 << 4)) + ((uint64_t)(v25 & 0x1fff) << 1));
            if (v12) {
                v27 = *(uint128_t *)(v3->f0x78_64 + ((uint32_t)v26 << 4));
            } else {
                v28 = (((uint32_t)v26 >> 1) * 0xc00d) >> 26;
                v29 = *(ptr_u *)(*(uint64_u *)(v3->f0x70_64 + 16) + (v28 << 4));
                if (v29 == NULL) {
                    v27 = *(uint128_t *)(v3->f0x78_64 + ((uint32_t)v26 << 4));
                } else {
                    v30 = v29 + (uint64_t)(v26 + v28 * v14) * 6;
                    v27 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v30, *(uint16_u *)(v30 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v3 + 96)), *(uint128_u *)v3->f0xe0_64);
                }
            }
            v31 = *(uint64_u *)(*(uint64_u *)(v3->f0x88_64 + 16) + (((uint32_t)v20 / 1365) << 4)) + (v22 - v20 / 1365 * 0x3ffc);
            if (*(uint32_u *)v31 != -1 && (*(uint8_t *)(v31 + 8) & 8) == 0) goto continue_b14;
            v32 = *(uint128_t *)local_118;
            v33 = v_fsub32x4(v27, v13);
            local_120 = v23;
            local_f8 = v13;
            local_e8 = v33;
            local_d8 = v32;
            if (1.0000001e-6f > as_f32((uint32_t)sub_1453d2850(&local_f8, &local_e8, &local_d8))) {
                v34 = local_120;
                v35 = v_shuffle32x4(v33, v33, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v36 = v_shuffle32x4(v_shuffle32x4(v35, v33, 0, 4, 1, 5), v35, 0, 1, -1, 4);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if (as_f32((uint32_t)v39) > 0.0001f) {
                    v40 = rsqrtps(v39);
                    v41 = v_fadd32x4(v_fcmp_olt32x4(0, v39) & v_fmul32x4(v_fmul32x4(v36, u128(0x3b03126f3b03126f, 0x3b03126f3b03126f)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40)), v24);
                    local_b8 = v41;
                    v42 = sub_144f0dea0(v3, &local_b8, v34, 0.0f);
                    v23 = local_120;
                    if ((uint8_t)v42 == 0) {
                        v14 = 0xfffff556;
                        goto continue_b14;
                    }
                    *(uint128_t *)local_118 = v41;
                    v14 = 0xfffff556;
                    v24 = v41;
                    goto continue_b14;
                }
                v23 = v34;
            } else {
                v23 = local_120;
            }
            v14 = 0xfffff556;
        continue_b14:
            if ((uint32_t)(v18 + v21 + 1) != 1) {
                v20 = v20 + 1;
                v13 = v27;
                v21 = (uint32_t)v21 + 1;
                v22 = v22 + 12;
            } else {
                break;
            }
        }
    }
    v43 = local_11c;
    local_c8 = *(uint128_t *)local_118;
    VCALL(a1, 7)(a1, v43, &local_c8);
    return;
}
