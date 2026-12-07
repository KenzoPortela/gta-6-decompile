#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454c2770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_140dc4b90.h"
#include "americas/src/sub_story/game/scene/scene_140dc4bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e73170.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1454c2770(void)
{
    uint64_t v1, v2, v7, v16, v21, v24, v25, v26, v27, v30, v31, v34, v35, v36, v37;
    uint32_t v3, v8, v22, v23, v29, v32, v33, v39, v40;
    void *v4, *v5, *v6, *v9, *v10;
    uint128_t v11, v12, v13, v14, v18, v19, v28, v38;
    uint8_t v15, v17;
    float v20;
    uint8_t local_428[32];
    uint8_t local_408[7];
    uint8_t local_400[7];
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint8_t local_3e8[72];
    uint8_t local_3a0[818];
    uint8_t local_6e[38];

    sub_140dc4b90();
    sub_140dc4cb0();
    if (*(uint16_u *)&g_14aa41ea4 != 0xffff && *(uint8_t *)&g_14aa41ea6 == 0) {
        sub_1443de7a0(&g_14aa41c00);
    }
    if (*(uint16_u *)&g_14aa42154 != 0xffff && *(uint8_t *)&g_14aa42156 == 0) {
        sub_1443de7a0(&g_14aa41eb0);
    }
    if (*(uint16_u *)&g_14aa42404 != 0xffff && *(uint8_t *)&g_14aa42406 == 0) {
        sub_1443de7a0(&g_14aa42160);
    }
    if (*(uint16_u *)&g_14aa426b4 != 0xffff && *(uint8_t *)&g_14aa426b6 == 0) {
        sub_1443de7a0(&g_14aa42410);
    }
    if (*(uint16_u *)&g_14aa42964 != 0xffff && *(uint8_t *)&g_14aa42966 == 0) {
        sub_1443de7a0(&g_14aa426c0);
    }
    if (*(uint16_u *)&g_14aa42c14 != 0xffff && *(uint8_t *)&g_14aa42c16 == 0) {
        sub_1443de7a0(&g_14aa42970);
    }
    if (*(uint16_u *)&g_14aa42ec4 != 0xffff && *(uint8_t *)&g_14aa42ec6 == 0) {
        sub_1443de7a0(&g_14aa42c20);
    }
    if (*(uint16_u *)&g_14aa43174 != 0xffff && *(uint8_t *)&g_14aa43176 == 0) {
        sub_1443de7a0(&g_14aa42ed0);
    }
    if (*(uint16_u *)&g_14aa43424 != 0xffff && *(uint8_t *)&g_14aa43426 == 0) {
        sub_1443de7a0(&g_14aa43180);
    }
    if (*(uint16_u *)&g_14aa436d4 != 0xffff && *(uint8_t *)&g_14aa436d6 == 0) {
        sub_1443de7a0(&g_14aa43430);
    }
    v1 = 0;
    do {
        v2 = v1 * 24;
        v3 = *(uint32_u *)(g_14aa415fc + v2);
        v4 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v5 = v4 + ((uint32_t)(uint16_t)v3 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v3 >> 16)) {
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)v5;
        }
        v7 = v2 + (uint64_t)g_14aa415f8;
        v8 = *(uint32_u *)v7;
        v9 = v4 + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
            *(uint128_u *)v7 = 0;
        } else if (v6 == NULL) {
            *(uint128_u *)v7 = 0;
        } else {
            v10 = *(ptr_u *)v9;
            if (v10 != NULL) {
                v11 = *(uint128_t *)(v6 + 128);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
                v14 = v_fmul32x4(*(uint128_t *)(v10 + 112), *(uint128_u *)(v6 + 112));
                *(uint32_u *)local_400 = 0;
                *(uint16_u *)&local_400[4] = *(uint16_u *)&local_400[4] | 0x7ff;
                *(uint32_u *)local_408 = 0;
                *(uint16_u *)&local_408[4] = *(uint16_u *)&local_408[4] | 0x7ff;
                v15 = (*(uint8_t *)&local_408[6] & 0xe0) | 0xf;
                v16 = v2 + (uint64_t)g_14aa4160c;
                v17 = *(uint8_t *)v16;
                *(uint8_t *)&local_400[6] = (*(uint8_t *)&local_400[6] & 0xe0) | 0xf;
                *(uint8_t *)&local_408[6] = v15;
                v18 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if (v17 == 0) {
                    v21 = v2 + (uint64_t)g_14aa41600;
                    if (*(float_u *)v21 > *(float_u *)(g_149ce2490 + ((uint64_t)*(uint8_t *)&g_149ce249c << 2))) {
                        if (0.4f >= v20) {
                            sub_1452b3070(local_3e8);
                            v22 = *(uint32_u *)(g_14aa41604 + v2);
                            *(uint128_t *)local_3e8 = v13;
                            v23 = *(uint32_u *)&local_3e8[68];
                            if (v23 != 0) {
                                v24 = (uint64_t)v23 << 3;
                                v25 = (uint64_t)local_428 + v24 + 136;
                                v26 = (uint64_t)local_3a0;
                                do {
                                    if (*(uint32_u *)v26 == 0xd44138b0) {
                                        *(uint32_u *)(v26 + 4) = v22;
                                        v27 = (uint64_t)local_3a0;
                                        v28 = *(uint32_u *)v21;
                                        goto L_b45;
                                    }
                                    v26 = v26 + 8;
                                    v24 = v24 - 8;
                                } while (v24 != 0);
                            }
                            sub_14544b920(local_3e8, 0xd44138b0, v22, 1);
                            v28 = *(uint32_u *)v21;
                            v29 = *(uint32_u *)&local_3e8[68];
                            if (v29 == 0) {
                                sub_14544b920(local_3e8, 0x9230f11f, v28, 1);
                                goto L_b48;
                            }
                            v27 = (uint64_t)local_3a0;
                            v25 = (uint64_t)local_3a0 + ((uint64_t)v29 << 3);
                        L_b45:
                            while (*(uint32_u *)v27 != 0x9230f11f) {
                                v27 = v27 + 8;
                                if (v27 == v25) {
                                    sub_14544b920(local_3e8, 0x9230f11f, v28, 1);
                                    goto L_b48;
                                }
                            }
                            *(uint32_u *)(v27 + 4) = v28;
                        L_b48:
                            sub_1451fcd00(*(uint64_u *)&g_14aa43eb0, *(uint32_u *)&g_14aa43ebc, &local_3f0, 0xdfc3a25c);
                            sub_1404a75b0(&g_14aa41510, local_3f0, local_400, local_3e8);
                            if (sub_144da31b0(local_400) == 0) {
                                sub_144de1380(local_6e);
                                goto L_b51;
                            }
                            *(uint8_t *)v16 = 1;
                            sub_144de1380(local_6e);
                            goto L_b51;
                        }
                    }
                }
                v30 = v2 + (uint64_t)g_14aa4160d;
                if (*(uint8_t *)v30 == 0) {
                    v31 = v2 + (uint64_t)g_14aa41600;
                    if (*(float_u *)v31 > *(float_u *)(g_149ce24a0 + ((uint64_t)*(uint8_t *)&g_149ce24ac << 2)) && v20 >= 0.97f) {
                        sub_1452b3070(local_3e8);
                        v32 = *(uint32_u *)(g_14aa41604 + v2);
                        *(uint128_t *)local_3e8 = v13;
                        v33 = *(uint32_u *)&local_3e8[68];
                        if (v33 != 0) {
                            v34 = (uint64_t)v33 << 3;
                            v35 = (uint64_t)local_428 + v34 + 136;
                            v36 = (uint64_t)local_3a0;
                            do {
                                if (*(uint32_u *)v36 == 0xd44138b0) {
                                    *(uint32_u *)(v36 + 4) = v32;
                                    v37 = (uint64_t)local_3a0;
                                    v38 = *(uint32_u *)v31;
                                    goto L_b32;
                                }
                                v36 = v36 + 8;
                                v34 = v34 - 8;
                            } while (v34 != 0);
                        }
                        sub_14544b920(local_3e8, 0xd44138b0, v32, 1);
                        v38 = *(uint32_u *)v31;
                        v39 = *(uint32_u *)&local_3e8[68];
                        if (v39 == 0) {
                            sub_14544b920(local_3e8, 0x9230f11f, v38, 1);
                            goto L_b35;
                        }
                        v37 = (uint64_t)local_3a0;
                        v35 = (uint64_t)local_3a0 + ((uint64_t)v39 << 3);
                    L_b32:
                        while (*(uint32_u *)v37 != 0x9230f11f) {
                            v37 = v37 + 8;
                            if (v37 == v35) {
                                sub_14544b920(local_3e8, 0x9230f11f, v38, 1);
                                goto L_b35;
                            }
                        }
                        *(uint32_u *)(v37 + 4) = v38;
                    L_b35:
                        sub_1451fcd00(*(uint64_u *)&g_14aa43eb0, *(uint32_u *)&g_14aa43ebc, &local_3f8, 0xd3a0b9a2);
                        sub_1404a75b0(&g_14aa41510, local_3f8, local_408, local_3e8);
                        if (sub_144da31b0(local_408) == 0) {
                            sub_144de1380(local_6e);
                        } else {
                            *(uint8_t *)v30 = 1;
                            sub_144de1380(local_6e);
                        }
                    }
                }
            L_b51:
                if (*(uint8_t *)(g_14aa4160d + v2) == 0 && *(uint8_t *)v16 != 1) goto continue_b18;
                if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(g_14aa41608 + v2) <= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149ce2480 + ((uint64_t)*(uint8_t *)&g_149ce248c << 2)))) goto continue_b18;
                *(uint128_u *)v7 = 0;
            } else {
                *(uint128_u *)v7 = 0;
            }
        }
        *(uint64_u *)(g_14aa41606 + v2) = 0;
        v40 = *(uint32_u *)&g_14aa43ef8;
        if (v40 != 0) {
            *(uint32_u *)&g_14aa43ef8 = v40 - 1;
        }
    continue_b18:
        v1 = v1 + 1;
    } while (v1 != 10);
    sub_140dc4bf0();
    *(uint32_u *)&g_149ce24b0 = *(uint32_u *)&g_149ce24b0 + *(uint32_u *)&g_14abbef50;
    return;
}
