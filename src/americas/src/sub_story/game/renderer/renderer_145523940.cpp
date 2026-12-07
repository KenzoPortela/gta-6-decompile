#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145523940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db850.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db8a0.h"
#include "americas/src/sub_story/game/physics/physics_142678940.h"
#include "americas/src/sub_story/game/peds/peds_1427c0400.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ec8070.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_14516db00.h"

void sub_145523940(struct s_145523940_0 *a1, struct s_145523940_1 *a2)
{
    uint64_t v1, v2, v4, v9, v14, v21, v22, v25, v26;
    struct s_145523940_32 *v3;
    uint128_t v5, v6, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    struct s_145523940_33 *v7;
    uint16_t v8, v10, v12, v13;
    struct s_145523940_34 *v11;
    void *v15, *v16, *v23, *v28, *v29;
    struct s_145523940_36 *v17;
    struct s_145523940_37 *v18;
    uint8_t v19, v20;
    uint32_t v24, v30;
    struct s_145523940_39 *v27;
    float v46, v47;
    uint16_t local_33a;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[12];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[368];

    v1 = ((uint64_t)(sub_144e91330(((struct class_1463e5de0 *)(a1->f0x20_64)))));
    v2 = 0;
    v3 = ((struct s_1400065c0_32 *)(*(ptr_u *)(v1 + 16)));
    v4 = 0;
    v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    do {
        v7 = ((struct s_140040120_33 *)(*(ptr_u *)(v1 + (v2 << 3) + 80)));
        if (v7 == NULL) goto continue_b2;
        v8 = v7->f0x8_16;
        if (v8 == 0) goto continue_b2;
        v9 = 0;
        v10 = v8;
        for (;;) {
            v11 = ((struct s_1427c15a0_37 *)(*(ptr_u *)(v7->f0x0_64 + (v9 << 3))));
            v12 = v11->f0x36_16;
            if (v12 != 0) {
                local_310 = (uint64_t)a2;
                local_328 = (uint64_t)a1;
                local_318 = v1;
                local_338 = (uint64_t)v3;
                local_320 = (uint64_t)v11;
                v13 = v12;
                v14 = 0;
                do {
                    v15 = (void *)v11->f0x20_64;
                    local_33a = v13;
                    v16 = (void *)v3->f0x10_64;
                    local_330 = v4;
                    if ((uint8_t)sub_144ec8110(((struct s_1400ea7f0_33 *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)*(uint16_u *)(((char *)(v15)) + (v14 << 1)) << 3))))) == 0) {
                        v17 = ((struct s_145523940_36 *)(*(ptr_u *)(*(uint64_u *)(v11->f0x8_64 + (v14 << 3)) + 8)));
                        v18 = (struct s_145523940_37 *)v17->f0x40_64;
                        v19 = v18->f0x120_8;
                        if (v19 != 0) {
                            v20 = v18->f0x104_8;
                            if (v20 == 0) {
                                v1 = local_318;
                                a1 = (struct s_145523940_0 *)local_328;
                            } else {
                                v21 = sub_14516db00(v19);
                                v22 = sub_14516db00(v20);
                                if ((uint32_t)v21 == 5) {
                                    v1 = local_318;
                                    if ((uint32_t)v22 != 6) {
                                        a1 = (struct s_145523940_0 *)local_328;
                                        v13 = local_33a;
                                        v11 = (struct s_145523940_34 *)local_320;
                                        v3 = (struct s_145523940_32 *)local_338;
                                        v4 = local_330;
                                        goto continue_b19;
                                    }
                                    ((struct class_1465f4440 *)((struct class_1465f4440 *)local_278))->ctor(((struct s_14098c0e0_32 *)(v17)));
                                    v23 = *(ptr_u *)&local_278[360];
                                    a1 = (struct s_145523940_0 *)local_328;
                                    if (v23 == NULL) {
                                        v3 = (struct s_145523940_32 *)local_338;
                                        v4 = local_330;
                                    } else {
                                        v24 = *(uint32_u *)(v17->f0x40_64 + 312);
                                        if (v24 >= 1024) {
                                            v25 = v18->f0xec_8;
                                            v26 = v18->f0xd0_8;
                                            v27 = ((struct s_1406d58c0_35 *)(*(ptr_u *)(*(uint64_u *)&local_278[352] + 64)));
                                            v28 = ((char *)(v23)) + v27->f0x70_32;
                                            v29 = ((char *)(v23)) + v27->f0x0_32 + 8;
                                            v30 = v24 >> 10;
                                            do {
                                                v31 = *(uint64_u *)v28;
                                                v32 = v_shuffle32x4(v_shuffle32x4(v31, (uint128_t)*(uint32_u *)v29, 0, 1, 4, 3), v31, 0, 1, 2, 4);
                                                v5 = v_fmin_x86_32x4(v5, v32);
                                                v6 = v_fmax_x86_32x4(v6, v32);
                                                v28 = ((char *)(v28)) + v25;
                                                v29 = ((char *)(v29)) + v26;
                                                v30 = v30 - 1;
                                            } while (v30 != 0);
                                            v3 = (struct s_145523940_32 *)local_338;
                                            v4 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
                                            ((struct class_1465f4440 *)((struct class_1465f4440 *)local_278))->dtor();
                                            v11 = (struct s_145523940_34 *)local_320;
                                            v13 = v11->f0x36_16;
                                            goto continue_b19;
                                        }
                                        v3 = (struct s_145523940_32 *)local_338;
                                        v4 = local_330;
                                    }
                                    ((struct class_1465f4440 *)((struct class_1465f4440 *)local_278))->dtor();
                                    v11 = (struct s_145523940_34 *)local_320;
                                    v13 = v11->f0x36_16;
                                    goto continue_b19;
                                }
                                v1 = local_318;
                                a1 = (struct s_145523940_0 *)local_328;
                            }
                            v13 = local_33a;
                            v11 = (struct s_145523940_34 *)local_320;
                            v3 = (struct s_145523940_32 *)local_338;
                            v4 = local_330;
                            goto continue_b19;
                        }
                        v1 = local_318;
                    }
                    v13 = local_33a;
                    v3 = (struct s_145523940_32 *)local_338;
                    v4 = local_330;
                    a1 = (struct s_145523940_0 *)local_328;
                continue_b19:
                    v14 = v14 + 1;
                } while (v14 < v13);
                v10 = v7->f0x8_16;
                a2 = (struct s_145523940_1 *)local_310;
            }
            v9 = v9 + 1;
            if (v9 >= v10) break;
        }
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 4);
    *(uint64_u *)local_278 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_278[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_278[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_278[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a1, local_278);
    if (((uint8_t)v4 & 1) == 0) {
        v33 = *(uint128_t *)local_278;
        *(uint128_t *)a2 = v33;
        v34 = *(uint128_t *)&local_278[16];
        *(uint128_t *)(((char *)((void *)a2)) + 16) = v34;
        v35 = insert128(v33, (uint64_t)v34, 64, 64);
        v36 = u128(0x3f8000003f800000, 0x0);
    } else {
        v37 = *(uint128_t *)local_278;
        v38 = *(uint128_t *)&local_278[16];
        v39 = v_shuffle32x4(v37, v38, 0, 5, 2, 3);
        v40 = v_shuffle32x4(v38, v37, 0, 5, 2, 3);
        local_2a8 = v_shuffle32x4(v39, v39, 0, 1, 4, 4);
        local_2b8 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 1, 4, 4), u128(0x447a0000447a0000, 0x447a0000447a0000));
        local_2d8 = v_shuffle32x4(v40, v40, 0, 1, 4, 4);
        local_2c8 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 1, 4, 4), u128(0x447a0000447a0000, 0x447a0000447a0000));
        sub_1415db850(&local_2b8, &local_2c8, &local_2a8, &local_2d8, ((uint64_t)(&local_288)), ((uint64_t)(&local_298)));
        v41 = local_288;
        v42 = local_298;
        *(uint128_t *)a2 = v37;
        *(uint128_t *)(((char *)((void *)a2)) + 16) = v38;
        v43 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v44 = v_fmuladd32x4(v41, 0, v42);
        v45 = v_fmuladd32x4(v41, u128(0x447a0000447a0000, 0x447a0000447a0000), v42);
        local_2e8 = v43;
        sub_144dc3790(&local_2e8, local_308);
        v46 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)) + *(float_u *)&local_308[8];
        local_2f8 = v43;
        sub_144dc3790(&local_2f8, local_308);
        v47 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) + *(float_u *)&local_308[8];
        a2->f0x8_f32 = v46;
        a2->f0x18_f32 = v47;
        v35 = v_shuffle32x4(v_shuffle32x4(v44, v45, 0, 4, 1, 5), v_shuffle32x4(v44, v45, 5, 1, -1, -1), 0, 4, 1, 5);
        v36 = insert128(v5, (uint64_t)v6, 64, 64);
    }
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v35;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v36;
    return;
}
