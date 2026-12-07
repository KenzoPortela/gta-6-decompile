#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14338ee10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1401298b0.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/streaming/streaming_142018820.h"
#include "americas/src/sub_story/game/streaming/streaming_142018920.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14338ee10(void *a1)
{
    sub_14338ee30(a1);
    sub_14338f020(a1); return;
}

void sub_14338ee30(void *a1)
{
    struct s_14338ee30_32 *v1;
    void *v2, *v6, *v8, *v9, *v10, *v11, *v16, *v17;
    uint64_t v3, v4, v7, v18;
    uint32_t v5, v13, v14, v19, v20;
    struct s_14338ee30_33 *v12;
    struct s_14338ee30_35 *v15;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_149588600;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_149588608 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2, 2319);
    v4 = (int64_t)*(int32_u *)&g_14a210d14 << 4;
    v5 = *(uint32_u *)(g_1495885e0 + v4);
    v6 = *(ptr_u *)(g_1495885e8 + v4);
    if (v5 == 0) {
        v7 = 0;
    } else {
        v8 = v6;
        v7 = 0;
        while (*(uint64_u *)v8 == 0) {
            v7 = v7 + 1;
            if (v5 == v7) {
                return;
            }
            v8 = v8 + 1744;
        }
    }
    if ((uint32_t)v7 == v5) {
        return;
    }
    for (;;) {
        v9 = v6 + (uint64_t)(uint32_t)v7 * 1744;
        v10 = v9 + 1728;
        if (*(uint32_u *)v10 != 0) {
            v11 = v9 + 16;
            v12 = *(ptr_u *)v11;
            v13 = (uint32_t)sub_142018920(*(uint32_u *)(v9 + 1736));
            if (((v12 == NULL) | (v13 == 0xffff)) == 0) {
                v14 = v12->f0x10_32;
                if (v14 == (uint32_t)sub_144ee1290()) {
                    v15 = *(ptr_u *)(*(uint64_u *)v11 + 544);
                    v16 = (void *)v15->f0x198_64;
                    if (v16 != NULL) {
                        v17 = v9 + 1344;
                        local_48 = (uint64_t)v15;
                        sub_1401298b0(a1, 1, __noarg);
                        v18 = *(int32_u *)v10;
                        VCALL(a1, 34)(a1, *(uint16_u *)&g_149588610, v17, (v18 << 3) + (v18 << 4), 24);
                        VCALL(a1, 25)(a1, *(uint16_u *)&g_14958860c, *(uint64_u *)v16);
                        v19 = ((uint32_t)v15->f0x180_16 + 63) >> 6;
                        sub_142018820(a1, *(uint64_u *)v11, *(uint8_t *)(v9 + 1732), 0, v13, 0);
                        VCALL(a1, 44)(a1, v19, 1, *(uint32_u *)v10);
                    }
                }
            }
        }
        for (;;) {
            v20 = (uint32_t)v7 + 1;
            if (v20 >= v5) {
                if (v20 == v5) {
                    return;
                }
                v7 = v20;
            } else {
                if (*(uint64_u *)(v6 + (uint64_t)v20 * 1744) != 0) break;
                v7 = v20;
            }
        }
        v7 = v20;
    }
}

void sub_14338f020(void *a1)
{
    struct s_14338f020_33 *v1;
    void *v2, *v6, *v8, *v13, *v14, *v20, *v28;
    uint64_t v3, v4, v7, v9, v11, v12, v18, v21, v22, v24, v25, v26, v32, v42;
    uint32_t v5, v15, v17, v31, v37, v38, v41, v43;
    struct s_14338f020_34 *v10;
    struct s_14338f020_35 *v16;
    struct s_14338f020_36 *v19;
    struct s_14338f020_37 *v23;
    struct s_14338f020_38 *v27;
    int64_t v29;
    uint128_t v30;
    uint8_t v33;
    struct s_14338f020_41 *v34;
    float v35, v36, v39;
    int32_t v40;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[48];
    uint8_t local_f1[89];

    v1 = *(ptr_u *)&g_149588600;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_149588608 << 2)) >> 15) & 0x1ff) * 24 + 29);
    VCALL(a1, 12)(a1, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2, 2319);
    v4 = (int64_t)*(int32_u *)&g_14a210d14 << 4;
    v5 = *(uint32_u *)(g_1495885e0 + v4);
    v6 = *(ptr_u *)(g_1495885e8 + v4);
    if (v5 == 0) {
        v7 = 0;
    } else {
        v8 = v6;
        v7 = 0;
        while (*(uint64_u *)v8 == 0) {
            v7 = v7 + 1;
            if (v5 == v7) {
                return;
            }
            v8 = v8 + 1744;
        }
    }
    if ((uint32_t)v7 == v5) {
        return;
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_138 = (uint64_t)local_f1 & 0xfffffffffffffff0;
    *(uint64_u *)&local_130[16] = v9 + 4824;
    v10 = *(ptr_u *)(v6 + (uint64_t)(uint32_t)v7 * 1744);
    *(ptr_u *)&local_130[32] = v6 + 64;
    for (;;) {
        v11 = (uint32_t)v7;
        v12 = v11 * 1744;
        v13 = v6 + v12;
        v14 = v13 + 1328;
        if (*(uint32_u *)v14 != 0) {
            v15 = (uint32_t)sub_142018920(*(uint32_u *)(v13 + 1736));
            if (v15 != 0xffff) {
                v16 = *(ptr_u *)(v13 + 16);
                if (v16 != NULL) {
                    v17 = v16->f0x10_32;
                    *(uint32_u *)&local_130[12] = v15;
                    *(uint32_u *)local_140 = v17;
                    v18 = ((int32_t (*)(FD_ANYARGS))sub_144ee1290)((uint8_t)v17);
                    if (*(uint32_u *)local_140 == (uint32_t)v18) {
                        v19 = (struct s_14338f020_36 *)v16->f0x220_64;
                        v20 = (void *)v19->f0x198_64;
                        *(ptr_u *)&local_130[40] = v19;
                        if (v20 != NULL) {
                            *(ptr_u *)&local_f1[65] = (void *)sub_140004380;
                            *(ptr_u *)&local_f1[73] = (void *)sub_140004380;
                            *(ptr_u *)&local_130[24] = v13 + 48;
                            *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                            sub_1401298b0(a1, 1, sub_140004380);
                            v21 = *(int32_u *)v14;
                            v22 = *(uint16_u *)&g_14958860e;
                            *(ptr_u *)local_140 = v13;
                            VCALL(a1, 34)(a1, v22, *(uint64_u *)&local_130[24], (v21 << 4) + (v21 << 6), 80);
                            VCALL(a1, 25)(a1, *(uint16_u *)&g_14958860c, *(uint64_u *)v20);
                            v23 = (struct s_14338f020_37 *)v10->f0x20_64;
                            if (v23 == NULL) {
                                v24 = 0;
                            } else {
                                v24 = v23->f0x60_64;
                            }
                            v25 = local_138;
                            v26 = sub_1404d0300(v24);
                            v27 = *(ptr_u *)local_140;
                            if (v26 != 0) {
                                *(uint64_u *)local_130 = 0;
                                sub_142018820(a1, v27->f0x10_64, v27->f0x6c4_8, v26, *(uint32_u *)&local_130[12], local_130);
                                if (*(uint64_u *)local_130 != 0) {
                                    if ((int32_t)v27->f0x530_32 >= 1) {
                                        v28 = (void *)(v12 + *(uint64_u *)&local_130[32]);
                                        v29 = 0;
                                        do {
                                            v30 = v_fsub32x4(*(uint128_t *)v28, *(uint128_u *)(v28 - 16));
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                            v31 = *(uint32_u *)*(uint64_u *)&local_130[16];
                                            if (((uint8_t)v31 & 6) != 0) {
                                                v32 = 92;
                                            } else {
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                    v33 = *(uint32_u *)*(uint64_u *)&local_130[16];
                                                } else {
                                                    v33 = v31;
                                                }
                                                if ((v33 & 0x20) == 0) {
                                                    v32 = 88;
                                                } else {
                                                    v32 = 92;
                                                }
                                            }
                                            v34 = *(ptr_u *)local_130;
                                            v35 = v34->f0x8_f32;
                                            v36 = (v27->f0x28_f32 - v35) / f32_max_x86(v34->f0xc_f32 - v35, 1.1920929e-7f);
                                            v37 = *(uint32_u *)&g_14abbef44 * 0x2c9277b5 + 0xef0fe398;
                                            v38 = (lshr32(v37, (uint8_t)((uint8_t)(v37 >> 28) + 4)) ^ v37) * 0x108ef2d9;
                                            v39 = as_f32(((v38 >> 9) ^ (v38 >> 31)) | 0x3f800000);
                                            v40 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(1.0f, v36))), as_f32((uint32_t)v30) * as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2)) * *(float_u *)(g_149dd87d4 + ((int64_t)*(int32_u *)(g_14a210cb8 + v32) << 2)) * v34->f0x4_f32, -1.0f) + v39);
                                            if (v40 >= 1) {
                                                v41 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_130[40] + 384) + 63) >> 6;
                                                VCALL(a1, 17)(a1, (uint32_t)v29, v39);
                                                v27 = *(ptr_u *)local_140;
                                                VCALL(a1, 44)(a1, v41, (uint32_t)v40, 1);
                                            }
                                            v29 = v29 + 1;
                                            v28 = v28 + 80;
                                        } while (v29 < (int32_t)v27->f0x530_32);
                                    }
                                }
                                v25 = local_138;
                            }
                            ((fn_t)*(uint64_u *)&local_f1[65])(v25);
                            v42 = *(uint64_u *)&local_f1[81];
                            if (v42 != 0) {
                                ((fn_t)v42)(v25);
                            }
                        }
                    }
                }
            }
        }
        for (;;) {
            v43 = (uint32_t)v11 + 1;
            if (v43 >= v5) {
                if (v43 == v5) {
                    return;
                }
                v11 = v43;
            } else {
                v10 = *(ptr_u *)(v6 + (uint64_t)v43 * 1744);
                if (v10 != NULL) break;
                v11 = v43;
            }
        }
        v7 = v43;
    }
}
