#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140acc9b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14337d570.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_140acc9b0(struct s_140acc9b0_0 *a1)
{
    uint64_t v1, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v20, v22, v24, v29;
    int32_t v2, v26, v27, v28;
    int64_t v3, v30;
    void *v4, *v11, *v12, *v13, *v21, *v25, *v31;
    uint32_t v5, v32;
    struct s_140acc9b0_33 *v8;
    struct s_140acc9b0_32 *v23;

    sub_140004b40(&g_14aaeb720);
    v1 = sub_14337d570(a1);
    v2 = *(uint32_u *)&g_14aaeb710;
    if (((v2 < 128) & (uint8_t)v1) != 1) {
        return sub_144d9dab0(&g_14aaeb720);
    }
    if (v2 < 1) {
        v3 = (uint32_t)v2;
    } else {
        v4 = *(ptr_u *)&g_14aaeb718;
        v5 = a1->f0x74_32;
        v6 = a1->f0x80_64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a1)) & 7) != 0) {
            if ((a1->f0xc4_8 & 1) == 0) {
                v7 = v6 & 0xffffffffffff;
                v8 = v4 + 116;
                v9 = 0;
                do {
                    if (v5 != v8->f0x0_32 || v7 != (v8->f0xc_64 & 0xffffffffffff)) goto continue_140accacf;
                    v10 = v9 * 208;
                    v11 = v4 + v10;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v11)) & 7) == 0) {
                        return sub_144d9dab0(&g_14aaeb720);
                    }
                    v12 = v11 + 152;
                    *(float_u *)v12 = f32_fma(a1->f0x98_f32, *(float_u *)&g_14aaec12c, *(float_u *)v12);
                    v13 = v11 + 16;
                    *(uint128_t *)v13 = v_fadd32x4(*(uint128_t *)v13, *(uint128_u *)((void *)a1 + 16));
                    v14 = *(uint64_u *)&g_14aaeb718 + v10;
                    *(uint128_t *)v14 = v_fadd32x4(*(uint128_t *)v14, *(uint128_u *)a1);
                    v15 = *(uint64_u *)&g_14aaeb718 + v10 + 32;
                    *(uint128_t *)v15 = v_fadd32x4(*(uint128_t *)v15, *(uint128_u *)((void *)a1 + 32));
                    v16 = *(uint64_u *)&g_14aaeb718 + v10 + 64;
                    *(uint128_t *)v16 = v_fadd32x4(*(uint128_t *)v16, *(uint128_u *)((void *)a1 + 64));
                    v17 = *(uint64_u *)&g_14aaeb718 + v10 + 200;
                    *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
                    return sub_144d9dab0(&g_14aaeb720);
                continue_140accacf:
                    v9 = v9 + 1;
                    v8 = (void *)v8 + 208;
                } while ((uint32_t)v2 != v9);
                v3 = (uint32_t)v2;
            } else {
                v18 = (uint64_t)(uint32_t)v2 * 208;
                v19 = v6 & 0xffffffffffff;
                v20 = 0;
                do {
                    v21 = v4 + v20;
                    if (v5 == *(uint32_u *)(v21 + 116) && v19 == (*(uint64_u *)(v21 + 128) & 0xffffffffffff)) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v21)) & 7) == 0) {
                            return sub_144d9dab0(&g_14aaeb720);
                        }
                    }
                    v20 = v20 + 208;
                } while (v18 != v20);
                v3 = (uint32_t)v2;
            }
        } else {
            v22 = v6 & 0xffffffffffff;
            v23 = v4 + 116;
            v24 = 0;
            while (v5 != v23->f0x0_32 || v22 != (v23->f0xc_64 & 0xffffffffffff)) {
                v24 = v24 + 1;
                if ((uint32_t)v2 == v24) {
                    v3 = (uint32_t)v2;
                    goto L_b19;
                }
                v23 = (void *)v23 + 208;
            }
            v25 = v4 + v24 * 208;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v25)) & 7) == 0) {
                return sub_144d9dab0(&g_14aaeb720);
            }
            memcpy(v25, a1, 208);
            v26 = (uint32_t)v24 + 1;
            v3 = *(uint32_u *)&g_14aaeb710;
            for (;;) {
                if (v26 >= (int32_t)v3) break;
                v27 = v26 + 1;
                if (a1->f0x74_32 != *(uint32_u *)(*(uint64_u *)&g_14aaeb718 + (int64_t)v26 * 208 + 116)) {
                    v26 = v27;
                } else {
                    if (v27 < (int32_t)v3) {
                        v28 = v26;
                        v29 = (int64_t)v27 * 208;
                        v30 = v27;
                        do {
                            v31 = *(ptr_u *)&g_14aaeb718;
                            memcpy(v31 + (int64_t)v28 * 208, v31 + v29, 208);
                            v3 = *(int32_u *)&g_14aaeb710;
                            v30 = v30 + 1;
                            v28 = v28 + 1;
                            v29 = v29 + 208;
                        } while (v30 < v3);
                    }
                    v32 = (uint32_t)v3 - 1;
                    *(uint32_u *)&g_14aaeb710 = v32;
                    v3 = v32;
                }
            }
        }
    }
L_b19:
    *(uint32_u *)&g_14aaeb710 = v3 + 1;
    memcpy((int64_t)(int32_t)v3 * 208 + *(uint64_u *)&g_14aaeb718, a1, 208);
    return sub_144d9dab0(&g_14aaeb720);
}
