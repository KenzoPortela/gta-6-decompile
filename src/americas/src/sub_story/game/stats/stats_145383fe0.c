#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145383fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_145383fe0(struct s_145383fe0_0 *a1)
{
    uint64_t v1, v3, v18, v21, v25;
    uint32_t v2, v16, v20, v27, v28;
    void *v4, *v17, *v19, *v22, *v24, *v26;
    uint128_t v5, v6, v7;
    float v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_145383fe0_33 *v23;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_1406e27e0(a1->f0x1d8_32);
    if ((uint8_t)v1 == 0) {
        return (uint8_t)(uint32_t)((v1 & 0xffffffffffffff00) | 1) & 1;
    }
    sub_144f2b0e0(&local_78);
    v2 = *(uint32_u *)&g_14abbef40;
    a1->f0x1d8_32 = v2;
    v3 = sub_1404e2c40(a1->f0x0_32);
    if (v3 != 0) {
        v4 = *(ptr_u *)(a1->f0x10_64 + 168);
        if (v4 != NULL) {
            local_68 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_68, &local_58);
            v5 = v_fsub32x4(local_58, local_78);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v10 = *(float_u *)(v4 + 144);
            v11 = *(float_u *)(v4 + 148);
            v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32)));
            if (v10 != v11) {
                v13 = *(float_u *)(v4 + 152);
                v14 = *(float_u *)(v4 + 156);
                if (v13 != v14) {
                    v15 = f32_fma(f32_min_x86(f32_max_x86((v12 - v10) / (v11 - v10), 0.0f), 1.0f), v14 - v13, v13);
                } else {
                    v15 = v13;
                }
            } else {
                v15 = *(float_u *)(v4 + ((uint64_t)!(v10 > v12) << 2) + 152);
            }
            a1->f0x1d8_32 = v2 + (uint32_t)f32_to_i64_trunc(v15 * 1000.0f);
        }
    }
    v16 = a1->f0x18_32;
    v17 = (void *)a1->f0x20_64;
    if (v16 == 0) {
        v18 = 0;
    } else {
        v19 = v17;
        v18 = 0;
        while (*(uint64_u *)v19 == 0) {
            v18 = v18 + 1;
            if (v16 == v18) {
                return (uint8_t)0 & 1;
            }
            v19 = v19 + 24;
        }
    }
    if ((uint32_t)v18 == v16) {
        v20 = 0;
    } else {
        v21 = 0;
        for (;;) {
            v22 = v17 + (uint64_t)(uint32_t)v18 * 24;
            v23 = (struct s_145383fe0_33 *)sub_1450fb340(*(uint32_u *)(v22 + 16));
            if (v23 != NULL) {
                v24 = v22 + 20;
                if (*(uint8_t *)v24 != 1) {
                    v20 = v21;
                } else {
                    if ((uint8_t)sub_144f51b50(v23->f0x9c_32) == 0) {
                        sub_1406e2800(v23);
                    }
                    v25 = sub_1406e27c0(v23);
                    if ((uint8_t)v25 == 0) {
                        v20 = (v25 & 0xffffffffffffff00) | 1;
                    } else {
                        *(uint8_t *)v24 = 0;
                        sub_1406e2a00(a1, *(uint64_u *)(v22 + 8));
                        v20 = v21;
                    }
                }
            } else {
                v26 = v22 + 8;
                if (sub_1406e27b0(v26) != 0) {
                    sub_1406e2bb0(a1, *(uint64_u *)v26);
                    v27 = (v21 & 0xffffffffffffff00) | ((uint8_t)v21 | *(uint8_t *)(v22 + 20));
                    v20 = v27;
                } else {
                    v20 = v21;
                }
            }
            for (;;) {
                v28 = (uint32_t)v18 + 1;
                if (v28 >= v16) {
                    if (v28 == v16) {
                        return (uint8_t)v20 & 1;
                    }
                    v18 = v28;
                } else {
                    if (*(uint64_u *)(v17 + (uint64_t)v28 * 24) != 0) break;
                    v18 = v28;
                }
            }
            v18 = v28;
            v21 = v20;
        }
    }
    return (uint8_t)v20 & 1;
}
