#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/physics/physics_1403dc190.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1431e86b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

void sub_140b74120(void *a1, struct s_140b74120_1 *a2, struct s_140b74590_2 *a3)
{
    uint32_t v1, v8, v10, v11, v12;
    int32_t v2;
    struct s_140b74120_32 *v3;
    uint64_t v4, v14;
    int16_t v5;
    float v6;
    uint128_t v7, v13, v15, v16, v17, v18, v19, v20;
    struct s_140b74120_34 *v9;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    sub_140b74590(&local_8c, a2, a3);
    v1 = local_8c;
    if (v1 != 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0), 1)) {
            sub_14006e840(VCALL(a2, 21)(a2), local_a8, v1);
            if (*(uint8_t *)local_a8 != 0) {
                v2 = *(uint32_u *)&local_a8[4];
                if (v2 != -1) {
                    v3 = (struct s_140b74120_32 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
                    local_88 = *(uint128_t *)((void *)a2 + 112);
                    sub_144dc3790(&local_88, local_a8);
                    sub_144fb4f10(v3, &local_b8, (uint32_t)v2);
                    v4 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
                    if (v1 != 0x302b3248 || (uint8_t)v4 == 0) {
                        *(uint128_t *)a1 = local_b8;
                        return;
                    }
                    v5 = *(uint16_u *)((int64_t)(int32_t)v3->f0x1d8_32 * 96 + v3->f0x0_64 + ((int64_t)v2 << 1) + 48);
                    if (__builtin_expect(!!(v5 != 0xffff), 0)) {
                        if (__builtin_expect(!!((uint8_t)sub_144f874e0(a2->f0x9c_32) == 0), 1)) {
                            v6 = 0.0f;
                            v7 = 0;
                            goto L_b9;
                        }
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
                        v6 = 0.0f;
                        v7 = 0;
                    } else {
                        sub_14006e840(VCALL(a2, 21)(a2), local_c8, 0x4f97de8b);
                        if (*(uint8_t *)local_c8 == 0) {
                            v6 = 0.0f;
                            v7 = 0;
                        } else {
                            v8 = *(uint32_u *)&local_c8[4];
                            if (v8 == -1) {
                                v6 = 0.0f;
                                v7 = 0;
                            } else {
                                sub_144fb4f10(v3, local_c8, v8);
                                v7 = *(uint128_t *)local_c8;
                                if (v5 != 0xffff) {
                                    if (__builtin_expect(!!((uint8_t)sub_144ead8e0(a2, 0) != 0), 0)) {
                                        v6 = 1.0f;
                                    } else if ((uint8_t)sub_144ead940(a2->f0x9c_32) != 0) {
                                        v6 = 1.0f;
                                    } else {
                                        v9 = (struct s_140b74120_34 *)sub_144e6ea40(a2->f0x9c_32);
                                        if (v9 == NULL) {
                                            v6 = 0.0f;
                                            goto L_b9;
                                        }
                                        v10 = (uint32_t)sub_1403dc190(v9->f0x40e4_32, v9->f0x40e8_64, 0xc414b1d5);
                                        if (v10 > 300) {
                                            v6 = 0.0f;
                                            goto L_b9;
                                        }
                                        v6 = (float)(int32_t)v10 * 0.0033333334f;
                                        if (v6 > 1.0f) {
                                            v6 = 1.0f;
                                        } else if (!(v6 > 0.0f)) goto L_b18;
                                    }
                                } else {
                                    v6 = 1.0f;
                                }
                                if (__builtin_expect(!!((uint8_t)sub_140529280(a2->f0x9c_32) != 0), 0)) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
                                        v11 = 0xffffffff;
                                    } else {
                                        sub_14006e840(VCALL(a2, 21)(a2), local_c8, 0x216b0232);
                                        if (*(uint8_t *)local_c8 == 0) {
                                            v11 = 0xffffffff;
                                        } else {
                                            v11 = *(uint32_u *)&local_c8[4];
                                        }
                                    }
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
                                        sub_14006e840(VCALL(a2, 21)(a2), local_c8, 0x5f057d66);
                                        if (__builtin_expect(!!(*(uint8_t *)local_c8 == 0), 1)) {
                                            v12 = 0xffffffff;
                                        } else {
                                            v12 = *(uint32_u *)&local_c8[4];
                                        }
                                        if (((v12 == -1) | (v11 == -1)) == 0) {
                                            sub_144fb4f10(v3, local_c8, v11);
                                            sub_144fb4f10(v3, &local_78, v12);
                                            v7 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_c8, local_78), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                        }
                                    }
                                }
                            L_b18:
                                if (!(1.0f > v6)) {
                                    v13 = (uint128_t)as_u32(1.0f - v6);
                                    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), local_b8, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v7));
                                    return;
                                }
                            }
                        }
                    }
                L_b9:
                    v14 = sub_144e6ea40(a2->f0x9c_32);
                    if (__builtin_expect(!!(v14 == 0), 0)) {
                        v13 = (uint128_t)as_u32(1.0f - v6);
                        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), local_b8, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v7));
                        return;
                    }
                    sub_14013fb30(sub_144e6e9f0(v14), local_c8, 0x91936ea7);
                    if (*(uint32_u *)local_c8 == 0x6d155a1b) {
                        v15 = *(uint128_t *)local_a8;
                        local_b8 = v_fmuladd32x4(v_fsub32x4(local_b8, v15), u128(0x3f75c28f3f75c28f, 0x3f75c28f3f75c28f), v15);
                    }
                    v13 = (uint128_t)as_u32(1.0f - v6);
                    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), local_b8, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v7));
                    return;
                }
            }
        }
    }
    v16 = *(uint128_t *)((void *)a2 + 112);
    v17 = *(uint128_t *)((void *)a2 + 96);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    ((void (*)(FD_ANYARGS))sub_140b74860)(a2, a3,   &v19);
    v20 = (uint32_t)v19;
    *(uint128_t *)a1 = v_fmuladd32x4(v17, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16));
    return;
}

void sub_140b74590(void *a1, struct s_1431e86b0_1 *a2, struct s_140b74590_2 *a3)
{
    uint64_t v1;
    struct s_140140130_0 *v2;
    uint32_t local_1c;

    if (a3 != NULL) {
        v1 = sub_144e6ea40(*(uint32_u *)((a3->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != 0) {
            v2 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
            local_1c = 0;
            if ((uint8_t)sub_140140130(v2, 0x12ada442f, &local_1c) != 0) {
                *(uint32_u *)a1 = local_1c;
                return;
            }
        }
    }
    sub_1431e86b0(a1, a2, a3); return;
}

int8_t sub_140b74610(void *a1, uint16_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    float v1, v4, v7, v8, v9, v10, v11, v12;
    void *v2, *v5;
    uint128_t v3;
    uint64_t v6;

    v1 = as_f32(a5);
    v2 = (void *)a6;
    v3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), 0xc6980000, 0, 1, 4, 3), 0xc6880000, 0, 1, 2, 4);
    *(uint32_u *)v2 = 0;
    if (__builtin_expect(!!((v_fcmp_ole32x4(insert128(0x4688000046300000, (uint64_t)v3, 64, 64), v3) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v4 = v1 * v1;
    v5 = a1 + 6;
    v6 = 0;
    do {
        v7 = (float)(int32_t)*(int16_u *)(v5 - 6);
        if (!(v7 > as_f32((uint32_t)a3))) {
            v8 = (float)(int32_t)*(int16_u *)(v5 - 2);
            if (!(as_f32((uint32_t)a3) > v8)) {
                v9 = 0.0f;
            } else {
                v9 = as_f32((uint32_t)a3) - v8;
            }
        } else {
            v9 = v7 - as_f32((uint32_t)a3);
        }
        v10 = (float)(int32_t)*(int16_u *)(v5 - 4);
        if (!(v10 > as_f32((uint32_t)a4))) {
            v11 = (float)(int32_t)*(int16_u *)v5;
            if (!(as_f32((uint32_t)a4) > v11)) {
                v12 = 0.0f;
            } else {
                v12 = as_f32((uint32_t)a4) - v11;
            }
        } else {
            v12 = v10 - as_f32((uint32_t)a4);
        }
        if (v4 >= f32_fma(v12, v12, v9 * v9)) {
            *(float_u *)v2 = *(float_u *)&g_14a91d744 + *(float_u *)(a1 + v6 * 44 + 24);
            return 1;
        }
        v6 = v6 + 1;
        v5 = v5 + 44;
    } while (a2 != v6);
    return 0;
}

int8_t sub_140b74700(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_144f94120(a1);
    if (v1 == 0) {
        v2 = __clobbered_rcx;
    } else {
        v3 = *(uint32_u *)v1;
        v2 = 1;
        if (__builtin_expect(!!(v3 > -209842842), 0)) {
            if (v3 > 332582971) {
                if (v3 == 332582972 || v3 == 1211341775) {
                    return (v1 != 0) & v2;
                }
            } else {
                if (v3 == -209842841) {
                    return (v1 != 0) & v2;
                }
                if (v3 == 201216675) {
                    return (v1 != 0) & v2;
                }
            }
        } else {
            if (v3 == -1581490533 || v3 == -1090949539) {
                return (v1 != 0) & v2;
            }
            if (v3 == -910420025) {
                return (v1 != 0) & v2;
            }
        }
        v2 = 0;
    }
    return (v1 != 0) & v2;
}

int32_t sub_140b74770(struct s_140b74770_0 *a1, void *a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    struct s_140b74770_32 *v2;
    uint32_t v3;
    uint128_t local_98;
    uint32_t local_64;
    uint8_t local_60[8];
    uint128_t local_58;

    v1 = (void *)a5;
    local_64 = 0xccbebc20;
    sub_145362750(local_60);
    local_58 = *(uint128_t *)a2;
    local_98 = 0;
    v2 = (struct s_140b74770_32 *)sub_144f413e0(&local_58, &local_64, (uint32_t)a3 << 1, (a4 & 0xffffffffffffff00) | 1, __unset(stack_28), __unset(stack_30), (uint8_t)a4, local_60, 0);
    if (__builtin_expect(!!((uint32_t)(uint64_t)v2 != 0), 0)) {
        if (v1 == NULL) {
            return (uint64_t)v2;
        }
        v2 = NULL;
    } else {
        if (a1 == NULL) {
            v3 = 0xccbebc20;
        } else {
            v2 = (struct s_140b74770_32 *)sub_144dd1230(a1->f0x9c_32);
            if (v2 == NULL) {
                v3 = 0xccbebc20;
            } else if (v2->f0x14_32 == 0) {
                v3 = 0xccbebc20;
            } else {
                v3 = v2->f0x18_32;
            }
        }
        v2 = (struct s_140b74770_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        local_64 = v3;
        if (v1 == NULL) {
            return (uint64_t)v2;
        }
    }
    *(uint8_t *)v1 = (uint8_t)(uint64_t)v2;
    return (uint64_t)v2;
}

void sub_140b74860(struct s_140b748e0_0 *a1, struct s_140b74860_1 *a2)
{
    uint64_t v1;
    struct s_14027f120_0 *v2;
    uint32_t local_14;

    if (a2 != NULL) {
        v1 = sub_144e6ea40(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != 0) {
            v2 = (struct s_14027f120_0 *)sub_144e6e9f0(v1);
            local_14 = 0;
            if ((uint8_t)sub_14027f120(v2, 0x11d1bdb9e, &local_14) != 0) {
                return;
            }
        }
    }
    sub_140b748e0(a1, a2); return;
}

float sub_140b748e0(struct s_140b748e0_0 *a1, struct s_140b748e0_1 *a2)
{
    struct s_140b748e0_34 *v1;
    struct s_140b748e0_35 *v2;
    struct s_140b748e0_33 *v3;
    struct s_140b748e0_32 *v4;

    if (a2 == NULL) {
        if (a1 == NULL) {
            return 0.0f;
        }
        v1 = (struct s_140b748e0_34 *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = (struct s_140b748e0_35 *)sub_14004ce50(v1->f0x228_32);
            if (v2 != NULL) {
                v3 = (struct s_140b748e0_33 *)v2->f0x50_64;
                if (v3 != NULL) {
                    return (a1->f0x5c_f32 + 1.0f) * v3->f0x14_f32;
                }
                return 0.0f;
            }
        }
        return 0.0f;
    }
    v4 = (struct s_140b748e0_32 *)a2->f0xed0_64;
    if (v4 == NULL) {
        return 0.0f;
    }
    v3 = (struct s_140b748e0_33 *)v4->f0x50_64;
    if (v3 == NULL) {
        return 0.0f;
    }
    a1 = (struct s_140b748e0_0 *)(a2->f0x8_64 & 0xfffffffffffffff0);
    return (a1->f0x5c_f32 + 1.0f) * v3->f0x14_f32;
}
