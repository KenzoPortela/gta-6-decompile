#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14164a1c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_1402edd50.h"
#include "americas/src/sub_story/game/system/system_141456cd0.h"
#include "americas/src/sub_story/game/system/system_141457ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

void sub_14164a1c0(uint32_t a1, void *a2, void *a3)
{
    void *v1, *v12, *v15, *v28, *v42;
    uint32_t v2, v6, v13, v14, v25, v27, v29, v36, v39, v41, v51, v53;
    struct s_14164a1c0_33 *v3;
    struct s_14164a1c0_32 *v4;
    uint16_t v5;
    bool v7, v8;
    uint8_t v9, v32, v33, v34, v44, v45, v46;
    uint64_t v10, v11, v26, v40;
    struct s_14164a1c0_35 *v16;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v35, v37, v38, v49, v52;
    float v30, v31, v43, v47, v48, v50;
    uint8_t local_121;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;

    v1 = *(ptr_u *)&g_14a9e88c0;
    local_110 = (uint64_t)a3;
    local_118 = (uint64_t)a2;
    v2 = a1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if (v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = a1 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_14164a1c0_33 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v9 = v3->f0x2c_8;
    local_121 = v9;
    if (v9 == 0) {
        return;
    }
    v10 = local_118;
    v11 = local_110;
    local_120 = (uint64_t)v3;
    local_108 = v10 + 8;
    v12 = (void *)local_108;
    local_100 = v11 + 8;
    v13 = 0;
    do {
        v14 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v3->f0x26_16 + v13) << 5) + 4);
        v15 = (void *)(*(uint64_u *)*(uint64_u *)(v1 + ((uint64_t)(uint16_t)v14 << 3) + 3120) + (uint64_t)(v14 >> 16) * 52);
        v16 = (struct s_14164a1c0_35 *)sub_1402b1000(v1, v15, v3);
        v17 = *(uint128_u *)v15;
        if (local_121 < 3) {
            sub_1451b5e10(v1, &local_f8, v15, v3, 0);
        } else {
            sub_144eb5a10(v1, &local_f8, v15, v3);
        }
        v18 = local_f8;
        v19 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), 0x3f800000));
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
        if (v16->f0x1b_8 != 0) {
            v25 = 0;
            do {
                v26 = local_118 + 4;
                v27 = *(uint32_u *)v26;
                *(uint32_u *)v26 = v27 + 1;
                v28 = v12 + (uint64_t)v27 * 80;
                sub_14164a680(v28);
                sub_14164a6b0(v28);
                *(uint32_u *)(v28 + 60) = v25;
                v29 = *(uint32_u *)(v15 + 20);
                v30 = (float)(int32_t)(uint32_t)(uint8_t)v25;
                *(uint32_u *)(v28 + 24) = v29;
                *(uint8_t *)(v28 + 70) = v25;
                if ((v16->f0x14_8 & 0x20) != 0) {
                    v31 = v30 * v16->f0x8_f32;
                    v32 = v16->f0x1b_8;
                } else {
                    v33 = v16->f0x1a_8;
                    v34 = v16->f0x1b_8;
                    v32 = v34;
                    if (v34 != 0) {
                        v3 = (struct s_14164a1c0_33 *)local_120;
                        if (v33 == 0) {
                            v31 = f32_fma((float)(int32_t)(uint32_t)v34, -0.5f, 0.5f + v30) * v16->f0x8_f32;
                            goto continue_b17;
                        }
                        v35 = v_fmul32x4((uint128_t)v16->f0x8_64, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v30), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 5, 6, 7));
                        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                        goto continue_b17;
                    }
                    v31 = f32_fma((float)(int32_t)(uint32_t)v33, -0.5f, v30 + 0.5f) * v16->f0x8_f32;
                    v32 = 0;
                }
                v3 = (struct s_14164a1c0_33 *)local_120;
            continue_b17:
                v36 = v25 + 1;
                v37 = v_fmuladd32x4(v24, v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v17);
                *(uint64_u *)(v28 + 32) = v37;
                *(uint32_u *)(v28 + 40) = (uint32_t)(v37 >> 64);
                *(uint64_u *)(v28 + 44) = v18;
                *(uint32_u *)(v28 + 52) = v_shuffle64x2(v18, v18, 1, 2);
                v25 = v36;
            } while (v25 < v32);
        }
        if (v16->f0x1a_8 == 0) goto continue_b28;
        v38 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        v39 = 0;
        do {
            v40 = local_110 + 4;
            v41 = *(uint32_u *)v40;
            *(uint32_u *)v40 = v41 + 1;
            v42 = (void *)(local_100 + (uint64_t)v41 * 36);
            sub_141457ac0(v42);
            sub_141457ae0(v42);
            *(uint32_u *)(v42 + 28) = v39;
            *(uint32_u *)v42 = *(uint32_u *)(v15 + 20);
            *(uint8_t *)(v42 + 32) = v39;
            v43 = (float)(int32_t)(uint32_t)(uint8_t)v39;
            v44 = v16->f0x1a_8;
            if ((v16->f0x14_8 & 0x20) != 0) {
                v45 = v44;
            } else {
                v46 = v16->f0x1b_8;
                if (v46 == 0) {
                    v47 = 0.5f + v43;
                    v48 = (float)(int32_t)(uint32_t)v44;
                    v45 = v44;
                } else {
                    if (v44 != 0) {
                        v49 = v_fmul32x4((uint128_t)v16->f0x8_64, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v43), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 5, 6, 7));
                        v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
                        v45 = v44;
                        goto continue_b27;
                    }
                    v47 = v43 + 0.5f;
                    v48 = (float)(int32_t)(uint32_t)v46;
                    v45 = 0;
                }
                v43 = f32_fma(v48, -0.5f, v47);
            }
            v50 = v43 * v16->f0x8_f32;
        continue_b27:
            v51 = v39 + 1;
            v52 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0), v17);
            *(uint64_u *)(v42 + 4) = v52;
            *(uint32_u *)(v42 + 12) = (uint32_t)(v52 >> 64);
            *(uint64_u *)(v42 + 16) = v38;
            *(uint32_u *)(v42 + 24) = v_shuffle32x4(v38, v38, 2, 3, 4, 5);
            v39 = v51;
        } while (v39 < v45);
    continue_b28:
        v53 = v13 + 1;
        v13 = v53;
    } while (v13 < v3->f0x2c_8);
    return;
}

struct s_14164a680_0 *sub_14164a680(struct s_14164a680_0 *a1)
{
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x40_32 = 0xffffffff;
    sub_14164a6b0(a1);
    return a1;
}

void sub_14164a6b0(struct s_14164a6b0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8;
    uint64_t v3, v4, v7, v9;

    a1->f0x18_32 = 0xffffffff;
    a1->f0x46_8 = 0;
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 * 176;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 108) = 0;
            v6 = v5 + 112;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 104) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 92) = 0;
            v8 = v5 + 96;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 88) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 176;
            if (v3 == v4) break;
        }
    }
    a1->f0xc_32 = 0;
    a1->f0x44_16 = 0;
    a1->f0x47_16 = 0;
    a1->f0x0_64 = 0;
    a1->f0x49_8 = 0;
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    a1->f0x3c_32 = 0;
    a1->f0x4b_8 = a1->f0x4b_8 & 0xc0;
    return;
}
