#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144eacf80.h"
#include "americas/src/sub_story/game/network/network_144f52450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd2a0.h"
#include "americas/src/sub_story/game/audio/audio_14503b340.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1402e6750(struct s_1402e6750_0 *a1)
{
    void *v1, *v4, *v19, *v30, *v43, *v46;
    struct s_1402e6750_35 *v2;
    uint32_t v3, v6, v9, v41, v44, v45, v55;
    uint64_t v5, v42, v50, v51, v53, v54, v56, v57;
    struct s_1402e6750_37 *v7;
    float v8, v14, v15, v16;
    uint128_t v10, v11, v12, v13, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33,
        v34, v35, v36;
    int64_t v18;
    uint8_t v37, v39, v40, v48, v49;
    struct s_1402e6750_39 *v38;
    struct s_1402e6750_40 *v47;
    uint16_t v52, v58;
    uint8_t local_100[4];
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)(*(uint64_u *)v1 + 4776);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    }
    v3 = a1->f0x10_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)local_100 = a1->f0x14_32;
    local_f8 = *(uint64_u *)(*(uint64_u *)v4 + 4792);
    v5 = 0;
    v6 = v3;
    do {
        v7 = (struct s_1402e6750_37 *)sub_14503cb20(*(uint32_u *)(a1->f0x8_64 + (v5 << 2)));
        if (v7 == NULL) goto continue_b48;
        if ((v7->f0xe9_8 & 0x40) != 0 && (a1->f0x14_8 & 0x14) == 0) goto continue_b48;
        v8 = *(float_u *)((void *)v7 + ((uint64_t)((*(uint8_t *)local_100 & 6) != 0) << 2) + 76);
        if (0.0009765625f > v8) goto continue_b48;
        v9 = a1->f0x14_32;
        if (((uint8_t)v9 & 4) == 0) {
            v10 = (uint128_t)as_u32(v8);
        } else {
            v11 = v_fsub32x4(*(uint128_t *)(local_f8 + 240), v_fadd32x4(*(uint128_t *)&v7->f0x20_32, *(uint128_u *)&g_147c17890));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            ((void (*)(FD_ANYARGS))sub_144eacf80)(v8, *(uint32_u *)(v7->f0x38_64 + 84), v7->f0x44_32, v7->f0x2c_32, a1->f0x30_32, a1->f0x34_32, (uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14),   &v10);
            if (0.0009765625f > as_f32((uint32_t)v10)) goto continue_b48;
        }
        v16 = as_f32((uint32_t)v10) / v7->f0x4c_f32;
        v17 = ~insert128(v10, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32);
        v18 = f32_to_i64_trunc(f32_fma(as_f32((uint32_t)v17), (float)(int64_t)(uint64_t)v7->f0x74_32, 0.5f));
        local_f0 = v18;
        if ((uint32_t)v18 == 0) goto continue_b48;
        if (((uint8_t)v9 & 0x20) != 0) {
            v19 = (void *)local_f8;
            v20 = v7->f0x28_32;
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = v7->f0x24_32;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = v7->f0x20_32;
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v7->f0x2c_32;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
            v28 = v_fmuladd32x4(v25, *(uint128_u *)(v19 + 1168), v_fmuladd32x4(v23, *(uint128_u *)(v19 + 1184), v_fmuladd32x4(v21, *(uint128_t *)(v19 + 1200), *(uint128_u *)(v19 + 1216))));
            v29 = v_fmuladd32x4(v25, *(uint128_u *)(v19 + 1232), v_fmuladd32x4(v23, *(uint128_u *)(v19 + 1248), v_fmuladd32x4(v21, *(uint128_t *)(v19 + 1264), *(uint128_u *)(v19 + 1280))));
        } else {
            if (((uint8_t)v9 & 0x40) == 0) goto L_b18;
            v30 = (void *)local_f8;
            v31 = v7->f0x2c_32;
            v32 = v_fadd32x4(*(uint128_t *)&g_147c17890, *(uint128_u *)&v7->f0x20_32);
            v33 = (uint32_t)v32;
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
            v36 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
            v27 = v_shuffle32x4(v31, v31, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
            v28 = v_fmuladd32x4(v34, *(uint128_u *)(v30 + 1472), v_fmuladd32x4(v35, *(uint128_u *)(v30 + 1488), v_fmuladd32x4(v36, *(uint128_t *)(v30 + 1504), *(uint128_u *)(v30 + 1520))));
            v29 = v_fmuladd32x4(v34, *(uint128_u *)(v30 + 1536), v_fmuladd32x4(v35, *(uint128_u *)(v30 + 1552), v_fmuladd32x4(v36, *(uint128_t *)(v30 + 1568), *(uint128_u *)(v30 + 1584))));
        }
        if (((v_fcmp_ugt32x4(v27, v29) | v_fcmp_ugt32x4(v27, v28)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b48;
    L_b18:
        v37 = v7->f0xe8_8;
        local_fc = 0;
        if ((v37 & 0x20) != 0) {
            local_fc = v7->f0xdb_8;
        }
        if ((*(uint8_t *)local_100 & 6) == 0) {
            if (v7->f0xbc_32 == 0) goto continue_b48;
        } else if (v7->f0xc0_32 == 0) goto continue_b48;
        v38 = (struct s_1402e6750_39 *)sub_144f52450(v9);
        v39 = (local_fc != 0) & (v37 >> 5);
        v40 = *(uint8_t *)((void *)v7 + ((*(uint8_t *)local_100 & 6) == 0 ? (uint64_t)v39 + 220 : (uint64_t)v39 + 223));
        sub_1454793f0(v38->f0x0_64, v2, v38->f0xc_8, 0);
        if ((v7->f0xe9_8 & 0x40) != 0) {
            v41 = v7->f0xe3_8;
            if (v2->f0x12368_32 != v41) {
                v2->f0x12368_32 = v41;
                v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != v41) << 25) | (v2->f0x12520_64 & 0xfffffffffdffffff);
            }
        }
        v42 = (uint64_t)v40 << 1;
        if (v39 == 0) {
            sub_144ffd2a0(local_e8, v7->f0xac_32, 0, v17, a1->f0x38_16, v40);
            sub_144da1210(v2, local_e8, 4, 0);
            sub_144f54050(v2, v42, local_f0, 0);
            if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v2) != 0) {
                    v43 = (void *)v2->f0x12198_64;
                    while ((*(uint32_u *)v43 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v43, 0, 1);
                    }
                    sub_140056cb0(v2, __noarg, __noarg);
                }
            }
        } else {
            v44 = 0;
            do {
                v45 = v44 + 1;
                sub_144ffd2a0(local_e8, v7->f0xac_32, v45, v17, a1->f0x38_16, v40);
                sub_144da1210(v2, local_e8, 4, 0);
                sub_144f54050(v2, v42, local_f0, 0);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) goto continue_b31;
                if ((uint8_t)sub_144e88f60(v2) == 0) goto continue_b31;
                v46 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v46 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v46, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
            continue_b31:
                v44 = v45;
            } while (v44 != local_fc);
        }
        v47 = (struct s_1402e6750_40 *)v2->f0x12748_64;
        if (v47 != NULL) {
            v48 = v47->f0xa_8;
            if ((v48 & 0xf) != 0) {
                if ((v48 & 1) != 0) {
                    v49 = v2->f0x12750_8;
                    if (v2->f0x1236c_8 != v49) {
                        v2->f0x1236c_8 = v49;
                        v50 = v2->f0x12520_64;
                        if (v2->f0x123ec_8 == v49) {
                            v51 = v50 & 0xfffffffffff7ffff;
                        } else {
                            v51 = v50 | 0x80000;
                        }
                        v2->f0x12520_64 = v51;
                    }
                }
                if ((v48 & 2) != 0) {
                    v52 = v2->f0x12752_16;
                    if (v2->f0x1236e_16 != v52) {
                        v2->f0x1236e_16 = v52;
                        v53 = v2->f0x12520_64;
                        if (v2->f0x123ee_16 == v52) {
                            v54 = v53 & 0xffffffffffefffff;
                        } else {
                            v54 = v53 | 0x100000;
                        }
                        v2->f0x12520_64 = v54;
                    }
                }
                if ((v48 & 8) != 0) {
                    v55 = v2->f0x12758_32;
                    if (v2->f0x12368_32 != v55) {
                        v2->f0x12368_32 = v55;
                        v56 = v2->f0x12520_64;
                        if (v2->f0x123e8_32 == v55) {
                            v57 = v56 & 0xfffffffffdffffff;
                        } else {
                            v57 = v56 | 0x2000000;
                        }
                        v2->f0x12520_64 = v57;
                    }
                }
                if ((v48 & 4) != 0) {
                    v58 = v2->f0x12754_16;
                    if (v2->f0x12378_16 != v58) {
                        v2->f0x12378_16 = v58;
                        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v2->f0x12748_64 = 0;
        v6 = a1->f0x10_32;
    continue_b48:
        v5 = v5 + 1;
    } while (v5 < v6);
    return;
}
