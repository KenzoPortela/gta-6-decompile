#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd02e0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"
#include "americas/src/sub_story/game/control/control_1453599d0.h"

void sub_14011d940(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v15, v34, v35, v36, v37, v40;
    void *v2, *v5, *v19, *v21, *v26, *v28, *v41;
    struct s_14011d940_32 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v20, v22, v27, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56;
    uint32_t v12, v14, v18, v25, v31, v39;
    float v13, v23, v24, v44, v45;
    struct s_14011d940_37 *v16;
    uint16_t v17;
    struct s_14011d940_33 *v29;
    struct s_14011d940_34 *v30;
    struct s_14011d940_35 *v32;
    struct s_14011d940_36 *v33;
    bool v38, v43;
    uint8_t v42;
    uint8_t local_168[16];
    uint8_t local_158[40];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1 + 8;
    v2 = (void *)(*(uint64_u *)v1 & 0xfffffffffffffff0);
    v3 = (struct s_14011d940_32 *)sub_145162130(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x2c_32 == 0) {
        return;
    }
    v4 = sub_140af7390(v2, 0);
    v5 = (void *)(*(uint64_u *)v1 & 0xfffffffffffffff0);
    v6 = *(uint128_t *)(v5 + 64);
    v7 = *(uint128_t *)(v5 + 80);
    v8 = *(uint128_t *)(v5 + 96);
    v9 = *(uint128_t *)(v5 + 112);
    if (a2 != 0) {
        VCALL(v5, 138)(v5, local_168, 0);
        v10 = *(uint32_u *)&g_14763b814;
        v11 = v_fmuladd32x4(*(uint128_t *)((*(uint64_u *)v1 & 0xfffffffffffffff0) + 80), v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_168);
        sub_1402c1230(local_158);
        v12 = *(uint32_u *)&g_14763b810;
        *(uint128_t *)local_158 = v11;
        *(uint32_u *)&local_158[16] = v12;
        if ((uint8_t)sub_1411d4d00(local_158) == 0) {
            a1 = (uint64_t)local_158;
            v13 = 1.0f;
        } else {
            v14 = *(uint32_u *)&local_158[32];
            v15 = (uint64_t)v14 & 0xffff;
            if (v15 == 0xffff || (uint32_t)v15 > 4799) {
                a1 = (uint64_t)local_158;
                v13 = 1.0f;
            } else {
                v16 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v15 << 3) + 3120);
                if (v16 == NULL) {
                    a1 = (uint64_t)local_158;
                    v13 = 1.0f;
                } else {
                    v17 = v16->f0x48_16;
                    if (((v17 != 0) | (v16->f0x8_16 != 0)) != 1) {
                        a1 = (uint64_t)local_158;
                        v13 = 1.0f;
                    } else {
                        v18 = v14 >> 16;
                        if (v18 >= v17) {
                            a1 = (uint64_t)local_158;
                            v13 = 1.0f;
                        } else {
                            v19 = (void *)v16->f0x40_64;
                            if (v19 == NULL) {
                                a1 = (uint64_t)local_158;
                                v13 = 1.0f;
                            } else {
                                v20 = *(uint128_t *)local_168;
                                v21 = v19 + (uint64_t)v18 * 44;
                                v22 = *(uint128_u *)v21;
                                local_f8 = *(uint128_u *)(v21 + 24);
                                local_e8 = v22;
                                local_108 = v20;
                                if ((uint8_t)sub_145222ae0(&local_e8, &local_f8, &local_108) != 0) {
                                    a1 = (uint64_t)local_158;
                                    v13 = 1.0f;
                                } else {
                                    v23 = *(float_u *)&local_158[36];
                                    v24 = *(float_u *)&g_14763b818;
                                    a1 = (uint64_t)local_158;
                                    v13 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v24, v23)))) * (*(float_u *)&g_14763b81c + -1.0f) / v24 + 1.0f;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v13 = 1.0f;
    }
    v25 = v3->f0x2c_32;
    if (v25 == 0) {
        return;
    }
    v26 = (void *)v3->f0x30_64;
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v26 + ((uint64_t)v25 << 3);
    do {
        v29 = *(ptr_u *)v26;
        v30 = (struct s_14011d940_34 *)v29->f0xe0_64;
        if (v30 == NULL) goto continue_b14;
        v31 = v30->f0x98_32;
        if ((int8_t)v31 < 0) goto continue_b14;
        if ((v30->f0xf0_8 & 8) != 0) goto continue_b14;
        v32 = (struct s_14011d940_35 *)v30->f0x40_64;
        if (v32 == NULL) {
            v30->f0x98_32 = v31 | 0x40000;
            v33 = *(ptr_u *)&g_1492e32d0;
            v34 = v33->f0x20_64;
            for (;;) {
                if ((uint32_t)v34 != 0x1fffe) goto continue_14011dbe5;
                __trap("bp");
            continue_14011dbe5:
                v35 = (uint64_t)(uint32_t)v34 << 2;
                v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000);
                v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
                v38 = v34 == v37;
                if (v34 != v37) {
                    v34 = v38 ? v34 : v37;
                } else {
                    break;
                }
            }
            v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
            v40 = v33->f0x28_64 + v35;
            *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
            v41 = (void *)v33->f0x0_64;
            if (v41 == NULL) {
                __trap("bp");
            }
            v32 = v41 + v33->f0x8_32 * (uint32_t)v34;
            if (v33->f0x18_64 != 0) {
                sub_14004c030(v33, v32);
            }
            sub_1453599d0(v32);
            v30->f0x40_64 = (uint64_t)v32;
            a1 = (a1 & 0xffffffffffffff00) | 1;
            v3 = NULL;
        } else {
            v42 = v32->f0x22_8;
            v43 = v42 == 8;
            a1 = (a1 & 0xffffffffffffff00) | (uint8_t)v43;
            if (v43) {
                v3 = (struct s_14011d940_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v32->f0x4_8);
            } else {
                v3 = (struct s_14011d940_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v42);
            }
            if ((uint8_t)(uint64_t)v3 > 7) goto continue_b14;
        }
        local_128 = *(uint128_t *)((void *)v29 + 112);
        sub_144dc3790(&local_128, local_158);
        sub_144f2b0e0(local_168);
        v44 = *(float_u *)&g_14763b82c;
        v45 = (*(float_u *)&local_168[8] - *(float_u *)&local_158[8]) * *(float_u *)&g_14763b828;
        v46 = v_fsub32x4(*(uint128_t *)local_158, v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v9));
        v47 = (uint128_t)as_u32(v44) ^ u128(0x8000000080000000, 0x8000000080000000);
        v48 = v_shuffle32x4(v_fmul32x4(v8, v46), 0, 0, 1, 2, 7);
        v49 = v_shuffle32x4(v_fmul32x4(v46, v6), 0, 0, 1, 2, 7);
        v50 = v_shuffle32x4(v_fmul32x4(v7, v46), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v48, v50, 0, 2, 4, 6), v_shuffle32x4(v48, v50, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v49, v50, 0, 2, 4, 6), v_shuffle32x4(v49, v50, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        *(uint128_t *)local_158 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
        v55 = insert128(v54, as_u32(f32_fma(v13, as_f32((uint32_t)v54) + as_f32((uint32_t)v4) + *(float_u *)&g_14763b80c, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 < as_f32((uint32_t)v47)), v47, (uint128_t)as_u32(f32_min_x86(v44, v45)))))), 0, 32);
        if ((uint8_t)a1 != 0) {
            v56 = *(uint32_u *)&g_14763b824;
            local_118 = v_shuffle32x4(u128(0x3f800000, 0x0), v55, 0, 1, 2, 4);
            sub_144fd02e0(v32, &local_118, v56);
            *(uint8_t *)(v30->f0x40_64 + 34) = (uint8_t)(uint64_t)v3;
        } else {
            *(uint128_t *)(v32->f0x8_64 + ((uint32_t)(uint8_t)(uint64_t)v3 << 4)) = v_shuffle32x4(u128(0x3f800000, 0x0), v55, 0, 1, 2, 4);
            *(uint32_u *)(*(uint64_u *)(v30->f0x40_64 + 24) + ((uint64_t)(uint8_t)(uint64_t)v3 << 2)) = *(uint32_u *)&g_14763b824;
        }
    continue_b14:
        v26 = v26 + 8;
    } while (v26 != v28);
    return;
}
