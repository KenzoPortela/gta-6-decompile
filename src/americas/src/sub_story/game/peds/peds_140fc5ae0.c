#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc5ae0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140fc5ae0(void)
{
    int32_t v1, v35;
    void *v2, *v8, *v16, *v17;
    uint64_t v3, v6, v12, v34;
    struct s_140fc5ae0_32 *v4;
    uint32_t v5, v7, v9, v10, v11, v15, v32;
    struct s_140fc5ae0_33 *v13;
    uint8_t v14;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    bool v33;
    int64_t v36;

    sub_140004b40(&g_148f05e20);
    v1 = *(uint32_u *)&g_148f05e10;
    if (v1 <= 0) {
        sub_144d9dab0(&g_148f05e20); return;
    }
    v2 = *(ptr_u *)&g_148f05e08;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            sub_144d9dab0(&g_148f05e20); return;
        }
    }
    v5 = *(uint32_u *)&g_14abbef44;
    v6 = *(uint64_u *)&g_14a943aa8;
    for (;;) {
        v7 = v4->f0x18_32;
        v8 = (void *)v4->f0x20_64;
        v9 = v7 << 4;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 3088 + (v10 & 0xf)))) break;
                v11 = v10 + 1;
                if (v9 == v11) {
                    v10 = v9;
                    break;
                }
                v10 = v11;
            }
        }
        v12 = (uint64_t)(v10 >> 4) * 3088 + (v10 & 0xf) * 192;
        if (v12 != (uint64_t)(v7 & 0xfffffff) * 3088) {
            v13 = v8 + (v12 + 16);
            v14 = 0;
            do {
                v15 = (uint32_t)((*(uint64_u *)(v13->f0x10_64 + 24) - v6) >> 5);
                if (v13->f0x18_32 != v15) {
                    v13->f0x18_32 = v15;
                    v14 = 1;
                }
                v16 = (void *)v13->f0x20_64;
                v17 = (void *)v13 + 48;
                v18 = *(uint128_t *)v17;
                v19 = *(uint128_t *)(v16 + 16);
                v20 = *(uint128_t *)(v16 + 32);
                v21 = *(uint128_t *)(v16 + 48);
                v22 = v_fadd32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v19, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v23 = v_fmul32x4(v22, *(uint128_u *)v16);
                v24 = v_shuffle32x4(v_fmul32x4(v22, v20), 0, 0, 1, 2, 7);
                v25 = v_shuffle32x4(v_fmul32x4(v22, v19), 0, 0, 1, 2, 7);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v23) & v_fcmp_ole32x4(v23, v_fadd32x4(v18, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0 || (v26 = *(uint128_t *)((void *)v13 + 64), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v26, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v25) & v_fcmp_ole32x4(v25, v_fadd32x4(v26, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) || (v27 = *(uint128_t *)((void *)v13 + 80), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v27, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v24) & v_fcmp_ole32x4(v24, v_fadd32x4(v27, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) || (v28 = *(uint128_t *)((void *)v13 + 96), v29 = v_shuffle32x4(v_fsub32x4(v28, v21), v_sub16x8(v28, v21), 0, 1, 2, 7), v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29), (~(v_fcmp_ole32x4(v_fadd32x4(v31, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v31, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_eq32x4(__clobbered_xmm5, __clobbered_xmm5)) != 0)) {
                    *(uint128_t *)v17 = v23;
                    *(uint128_t *)((void *)v13 + 64) = v25;
                    *(uint128_t *)((void *)v13 + 80) = v24;
                    *(uint128_t *)((void *)v13 + 96) = v21;
                    v14 = 1;
                }
                if (v10 == v9) {
                    v32 = v9;
                    goto continue_b30;
                }
                v32 = v10 + 1;
                for (;;) {
                    v33 = v32 == v9;
                    if (v32 >= v9) {
                        if (v33) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v32 >> 4) * 3088 + (v32 & 0xf)))) goto continue_b30;
                    v32 = v32 + 1;
                }
                v32 = v9;
            continue_b30:
                v34 = (v32 & 0xf) * 192 + ((uint64_t)(v32 >> 4) * 3088 + (uint64_t)v8);
                v13 = (struct s_140fc5ae0_33 *)(v34 + 16);
                v10 = v32;
            } while (v34 != (uint64_t)(v4->f0x18_32 & 0xfffffff) * 3088 + v4->f0x20_64);
            if ((v14 & 1) != 0) {
                v4->f0x10_32 = v5;
            }
        }
        v4 = (struct s_140fc5ae0_32 *)v4->f0x28_64;
        if (v4 == NULL) {
            v35 = v3 + 1;
            if (v35 < v1) {
                v36 = (int64_t)v35 + 1;
                for (;;) {
                    v4 = *(ptr_u *)(v2 + (v36 << 3) - 8);
                    if (v4 != NULL) break;
                    if (v36 < v1) {
                        v36 = v36 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v36 - 1;
            }
        }
        if (v4 == NULL) break;
    }
    sub_144d9dab0(&g_148f05e20); return;
}
