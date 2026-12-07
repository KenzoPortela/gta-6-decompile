#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407af130.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140209ae0.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_1407af130(void)
{
    struct s_1407af130_32 *v1;
    int32_t v2, v6, v12;
    void *v3, *v10, *v13;
    int64_t v4, v7, v17;
    struct s_1407af130_33 *v5;
    struct s_1407af130_34 *v8;
    uint64_t v9, v14, v15, v16;
    float v11, v22, v24;
    uint32_t v18, v19, v20, v21, v23, v25, v26, v27;

    v1 = (struct s_1407af130_32 *)sub_140209ae0(0, 14);
    *(v256_t *)g_149e58340 = *(v256_t *)&g_1461817c0;
    *(v256_t *)g_149e58360 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149e58380 = 0xffffffff;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 > 0) {
            v3 = (void *)v1->f0x0_64;
            v4 = 0;
            for (;;) {
                v5 = *(ptr_u *)(v3 + (v4 << 3));
                if (v5 != NULL) {
                    v6 = v2;
                    for (;;) {
                        if ((int32_t)v5->f0x188_32 >= 1) {
                            v7 = 0;
                            do {
                                v8 = *(ptr_u *)((void *)v5 + (v7 << 3) + 8);
                                if (v8 == NULL) goto continue_b35;
                                if ((uint32_t)sub_144e66270(*(uint32_u *)&g_149e58380) == 0) {
                                    *(uint32_u *)&g_149e58380 = v8->f0x138_32;
                                }
                                if (v8->f0xf4_32 == 0) goto continue_b35;
                                v9 = 0;
                                do {
                                    v10 = (void *)v8 + (v9 << 3);
                                    v11 = *(float_u *)(v10 + 248);
                                    v12 = *(uint32_u *)(v10 + 252);
                                    if (v12 != 4) {
                                        v13 = (void *)g_149e58360 + ((int64_t)v12 << 2);
                                        v14 = v12;
                                    } else {
                                        v11 = as_f32(-(int32_t)(0.0f <= v11 + 99.0f) & (uint32_t)as_u128(exp2f(v11 * 0.1660964f)));
                                        v13 = (void *)&g_149e58370;
                                        v14 = 4;
                                    }
                                    if (*(uint32_u *)v13 != 0) {
                                        v11 = v11 + *(float_u *)(g_149e58340 + (v14 << 2));
                                    }
                                    v15 = v14 << 2;
                                    *(float_u *)(g_149e58340 + v15) = v11;
                                    v16 = v15 + (uint64_t)g_149e58360;
                                    *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
                                    v9 = v9 + 1;
                                } while (v9 < v8->f0xf4_32);
                            continue_b35:
                                v7 = v7 + 1;
                            } while (v7 < (int32_t)v5->f0x188_32);
                            v6 = v1->f0x8_32;
                        }
                        v5 = (struct s_1407af130_33 *)v5->f0x190_64;
                        if (v5 != NULL) continue;
                        v17 = (int32_t)v4;
                        do {
                            v4 = v17 + 1;
                            if (v4 < v6) goto continue_1407af499;
                            v18 = *(uint32_u *)g_149e58360;
                            if (v18 < 2) goto break_1407af19a;
                            *(float_u *)g_149e58340 = *(float_u *)g_149e58340 / (float)(int64_t)(uint64_t)v18;
                            goto break_1407af19a;
                        continue_1407af499:
                            v5 = *(ptr_u *)(v1->f0x0_64 + (v17 << 3) + 8);
                            v17 = v4;
                        } while (v5 == NULL);
                    }
                }
                v4 = v4 + 1;
                if ((uint32_t)v2 == (uint64_t)v4) break;
            }
        }
    }
break_1407af19a:
    v19 = *(uint32_u *)&g_149e58364;
    if (v19 > 1) {
        *(float_u *)&g_149e58344 = *(float_u *)&g_149e58344 / (float)(int64_t)(uint64_t)v19;
    }
    v20 = *(uint32_u *)&g_149e58368;
    if (v20 > 1) {
        *(float_u *)&g_149e58348 = *(float_u *)&g_149e58348 / (float)(int64_t)(uint64_t)v20;
    }
    v21 = *(uint32_u *)&g_149e5836c;
    if (v21 > 1) {
        *(float_u *)&g_149e5834c = *(float_u *)&g_149e5834c / (float)(int64_t)(uint64_t)v21;
    }
    v22 = *(float_u *)&g_149e58350;
    v23 = *(uint32_u *)&g_149e58370;
    if (v23 > 1) {
        v22 = v22 / (float)(int64_t)(uint64_t)v23;
    }
    v24 = as_f32((as_u32(v22) & 0x7fffff) | 0x3f800000);
    *(uint32_u *)&g_149e58350 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v24, f32_fma(v24, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v22) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v25 = *(uint32_u *)&g_149e58374;
    if (v25 > 1) {
        *(float_u *)&g_149e58354 = *(float_u *)&g_149e58354 / (float)(int64_t)(uint64_t)v25;
    }
    v26 = *(uint32_u *)&g_149e58378;
    if (v26 > 1) {
        *(float_u *)&g_149e58358 = *(float_u *)&g_149e58358 / (float)(int64_t)(uint64_t)v26;
    }
    v27 = *(uint32_u *)&g_149e5837c;
    if (v27 > 1) {
        *(float_u *)&g_149e5835c = *(float_u *)&g_149e5835c / (float)(int64_t)(uint64_t)v27;
    }
    return;
}
