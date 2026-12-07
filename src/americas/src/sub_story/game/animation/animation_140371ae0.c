#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/task/ai_140372510.h"
#include "americas/src/sub_story/game/network/network_140372640.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/task/ai_144e9e090.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/scene/scene_1451aa340.h"
#include "americas/src/sub_story/game/animation/animation_14521eb60.h"
#include "americas/src/sub_story/game/animation/animation_14521efa0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140371ae0(struct s_14521eb60_0 *a1, struct s_140371ae0_1 *a2, struct s_14521eb60_3 *a3)
{
    struct s_140371ae0_32 *v1, *v3, *v5;
    struct s_140371ae0_33 *v2;
    void *v4;
    struct s_140371ae0_35 *v6;
    struct s_140371d80_1 *v7;
    uint32_t v8, v9, v18;
    uint128_t v10, v12, v13, v15, v16, v17, v20;
    v256_t v11;
    uint64_t v14;
    uint8_t v19;
    uint128_t local_2098;
    uint128_t local_2088;
    uint128_t local_2078;
    uint128_t local_2068;
    uint128_t local_2058;
    uint8_t local_2048[64];
    uint64_t local_1038;

    __chkstk();
    v1 = (struct s_140371ae0_32 *)a2->f0x0_64;
    v2 = (struct s_140371ae0_33 *)v1->f0x20_64;
    if (v1->f0x30_8 == 4 && (v1->f0xb4_32 & 0x3e) == 6) {
        if (sub_144dd1490(v2, v1->f0x38_64) != 0) {
            v3 = (struct s_140371ae0_32 *)a2->f0x0_64;
            v4 = *(ptr_u *)(sub_144dd1490(v3->f0x20_64, v3->f0x38_64) + 32);
            local_2088 = *(uint128_t *)(v4 + 48);
            local_2098 = *(uint128_t *)(v4 + 32);
            goto L_b8;
        }
    }
    if (v1->f0x38_64 != 0) {
        v5 = (struct s_140371ae0_32 *)a2->f0x0_64;
        if (v5->f0x30_8 != 2 || (uint8_t)(v5->f0xfa_8 - 12) > 2) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2, &g_147c27fe0)   == 0) {
                v6 = *(ptr_u *)(v1->f0x38_64 + 8);
                if (v6 != NULL) {
                    v7 = (struct s_140371d80_1 *)v6->f0x20_64;
                    *(uint64_u *)local_2048 = 256;
                    local_1038 = 256;
                    sub_140371d80(a2, v7, local_2048, &local_1038, a3);
                    if (*(uint8_t *)(a2->f0x0_64 + 48) == 2) {
                        if ((uint8_t)sub_144f60150(v1) != 0) {
                            sub_140371fc0(v1, local_2048, &local_1038, a3);
                        }
                    }
                    v8 = a2->f0x8_32;
                    v9 = a2->f0x40_32;
                    local_2058 = *(uint128_t *)((void *)a3 + 48);
                    sub_14521efa0(&local_2088, &local_2098, local_2048, &local_1038, &local_2058, v8, v9);
                    goto L_b8;
                }
            }
        }
    }
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_2048);
    v10 = *(uint128_t *)&local_2048[16];
    local_2088 = *(uint128_t *)local_2048;
    local_2098 = v10;
L_b8:
    v11 = *(v256_u *)((void *)v1 + 64);
    *(v256_u *)&local_2048[16] = *(v256_u *)((void *)v1 + 80);
    *(v256_u *)local_2048 = v11;
    v12 = *(uint128_t *)((void *)v1 + 112);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_2048[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    v14 = sub_144edb5f0(local_2048, 0.0);
    v15 = a2->f0xc_32;
    if ((uint32_t)(v14 - 5) < 2) {
        v16 = pshufb(v15, u128(0x8080808003020100, 0x302010080808080));
    } else {
        if ((uint32_t)v14 - 3 < 2) {
            v17 = v_shuffle32x4(v15, v15, 0, -1, 4, 3);
        } else {
            v17 = v_shuffle32x4(v15, v15, 0, 4, -1, 3);
        }
        v16 = v_shuffle32x4(v17, v15, 0, 1, 2, 4);
    }
    v18 = a2->f0x8_32;
    v19 = a2->f0x10_8;
    v20 = v_fsub32x4(local_2088, v16);
    local_2078 = v_fadd32x4(v16, local_2098);
    local_2068 = v20;
    sub_14521eb60(a1, &local_2068, &local_2078, a3, v18, v19);
    return;
}

void sub_140371d80(struct s_140371d80_0 *a1, struct s_140371d80_1 *a2, struct s_140371d80_2 *a3, struct s_140371d80_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v9, v11, v12, v18, v20, v21, v25, v26;
    uint16_t v2, v14, v23;
    int32_t v4, v5, v7, v16;
    int64_t v6, v15;
    struct s_140371d80_33 *v8;
    uint32_t v10, v19;
    void *v13, *v22, *v24, *v27, *v28;
    struct s_140371d80_32 *v17;
    uint8_t local_88[64];

    v1 = a5;
    if (a2->f0x10_8 != 6) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_1451aa340(a2, a3, a4, v1, local_88);
    } else {
        v2 = a2->f0x9a_16;
        a3->f0x4_32 = 0;
        a4->f0x4_32 = 0;
        if (v2 == 0) {
            return;
        }
        v3 = 0;
        do {
            v4 = a1->f0x20_32;
            if (v4 == 0) {
                v5 = a1->f0x30_32;
                if (v5 != 0) {
                    if (v5 < 1) {
                        v6 = 0;
                        v7 = v5;
                    } else {
                        v8 = *(ptr_u *)&g_14abbf348;
                        v6 = 0;
                        v7 = v5;
                        for (;;) {
                            v9 = a1->f0x38_64 + (v6 << 3);
                            v10 = *(uint32_u *)v9;
                            v11 = ((uint64_t)v10 & 0xffffffffffff0000) | 0xffff;
                            v12 = v8->f0x28_64 + ((uint32_t)(uint16_t)v10 << 4);
                            if (*(uint16_u *)(v12 + 8) == (uint16_t)(v10 >> 16)) {
                                v13 = *(ptr_u *)v12;
                                if (v13 != NULL) {
                                    v14 = *(uint16_u *)(v9 + 4);
                                    if (v14 == 0xfffe) {
                                        v11 = ((uint64_t)v10 & 0xffffffffffff0000) | 0xfffe;
                                    } else {
                                        v11 = sub_1403dc2f0(v13, v14);
                                        v7 = a1->f0x30_32;
                                        v8 = *(ptr_u *)&g_14abbf348;
                                    }
                                }
                            }
                            if (v3 == (uint16_t)v11) break;
                            v6 = v6 + 1;
                            if (v6 >= v7) break;
                        }
                    }
                    if ((uint32_t)v6 == (uint32_t)v7) goto continue_b38;
                }
            } else {
                if (v4 < 1) {
                    v15 = 0;
                    v16 = v4;
                } else {
                    v17 = *(ptr_u *)&g_14abbf348;
                    v15 = 0;
                    v16 = v4;
                    for (;;) {
                        v18 = a1->f0x28_64 + (v15 << 3);
                        v19 = *(uint32_u *)v18;
                        v20 = ((uint64_t)v19 & 0xffffffffffff0000) | 0xffff;
                        v21 = v17->f0x28_64 + ((uint32_t)(uint16_t)v19 << 4);
                        if (*(uint16_u *)(v21 + 8) == (uint16_t)(v19 >> 16)) {
                            v22 = *(ptr_u *)v21;
                            if (v22 != NULL) {
                                v23 = *(uint16_u *)(v18 + 4);
                                if (v23 == 0xfffe) {
                                    v20 = ((uint64_t)v19 & 0xffffffffffff0000) | 0xfffe;
                                } else {
                                    v20 = sub_1403dc2f0(v22, v23);
                                    v16 = a1->f0x20_32;
                                    v17 = *(ptr_u *)&g_14abbf348;
                                }
                            }
                        }
                        if (v3 == (uint16_t)v20) break;
                        v15 = v15 + 1;
                        if (v15 >= v16) break;
                    }
                }
                if ((uint32_t)v15 != (uint32_t)v16) goto continue_b38;
            }
            v24 = (void *)a2->f0x88_64;
            if (v24 == NULL) {
                v25 = 0;
                v26 = 0;
            } else {
                v27 = v24 + (v3 << 4);
                v25 = *(uint64_u *)(v27 + 8);
                v26 = *(uint64_u *)v27;
            }
            if ((v25 | v26) == 0 || v26 == 2 || v26 == 0x200000000 || v26 == 0x400000000 || (a1->f0x48_64 & v26) == 0) goto continue_b38;
            v28 = *(ptr_u *)(a2->f0x70_64 + (v3 << 3));
            if (v28 != NULL) {
                sub_1451aa340(v28, a3, a4, a5, (v3 << 6) + a2->f0x78_64);
            }
        continue_b38:
            v3 = v3 + 1;
        } while (v3 != v2);
    }
    return;
}

void sub_140371fc0(struct s_140371fc0_0 *a1, struct s_1451aa390_2 *a2, struct s_1451aa390_3 *a3, void *a4)
{
    struct s_140371fc0_32 *v1;
    uint32_t v2, v6;
    void *v3;
    uint64_t v4, v5;
    struct s_1403723a0_1 *v7;
    uint128_t v8, v9;
    uint32_t local_fc;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_a8 = 0x3f800000;
    *(uint32_u *)&local_a8[20] = 0x3f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    v1 = (struct s_140371fc0_32 *)sub_144e68150(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((int8_t)v1->f0x4e9_8 >= 0) {
        return;
    }
    v2 = v1->f0x48c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x490_64;
    v4 = (uint64_t)v2 << 2;
    local_fc = v1->f0x304_32;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(v3 + v5);
        if (v6 < local_fc) {
            v7 = *(ptr_u *)(v1->f0x308_64 + ((uint64_t)v6 << 3));
            if (v7 != NULL) {
                *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_f8[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_f8[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_f8[24] = 0xff7fffffff7fffff;
                if ((uint8_t)sub_1403723a0(a1, v7, &local_b8, local_f8) != 0) {
                    v8 = local_b8;
                    v9 = v_fadd32x4(v8, *(uint128_u *)local_f8);
                    local_d8 = v_fadd32x4(v8, *(uint128_u *)&local_f8[16]);
                    local_c8 = v9;
                    sub_1451aa390(&local_c8, &local_d8, a2, a3, a4, local_a8);
                }
            }
        }
        v5 = v5 + 4;
        if (v4 == v5) break;
    }
    return;
}

void sub_140372140(struct s_140372140_0 *a1, struct s_140372140_1 *a2)
{
    struct s_140372140_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23,
        v25;
    void *v14;
    float v22, v24;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_140372140_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        sub_140686e30(a1->f0x8_64, a2); return;
    }
    v2 = (uint32_t)v1->f0x20_16 - 4;
    if (v2 > 6) {
        sub_140686e30(a1->f0x8_64, a2); return;
    }
    switch ((uint64_t)v2) {
    case 0: case 6:
        ((void (*)(FD_ANYARGS))sub_140686e30)(a1->f0x8_64, local_78, 224);
        v3 = *(uint128_t *)local_78;
        v4 = *(uint128_t *)&local_78[16];
        break;
    case 1:
        ((void (*)(FD_ANYARGS))sub_140686e30)(a1->f0x8_64, a2, 224);
        sub_144fbdf60(a1, local_78);
        v5 = *(uint128_t *)(sub_145310cd0(a1->f0x8_64) + 112);
        v6 = a2->f0x0_32;
        v7 = a2->f0x4_32;
        v8 = a2->f0x8_32;
        v9 = *(uint128_t *)a2;
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_78[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_t *)local_78, *(uint128_u *)&local_78[48]))), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v10, v10, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)));
        sub_140372370(a1, &local_88);
        v12 = local_88;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v11), 0, 0, 1, 2, 7);
        v14 = (void *)a2 + 16;
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v12);
        v17 = v_fsub32x4(*(uint128_t *)v14, v16);
        *(uint128_t *)a2 = v_fsub32x4(v9, v16);
        *(uint128_t *)v14 = v17;
        return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_140686e30)(a1->f0x8_64, local_78, 224);
        v18 = *(uint128_t *)local_78;
        v19 = *(uint128_t *)&local_78[16];
        v20 = v_fsub32x4(v19, v18);
        v21 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
        v22 = f32_min_x86(as_f32((uint32_t)v21), 0.5f);
        v3 = v_shuffle32x4(v18, insert128(v21, as_u32(v22 * -0.5f), 0, 32), 0, 4, 2, 3);
        v4 = v_shuffle32x4(v19, insert128(v21, as_u32(v22 * 0.5f), 0, 32), 0, 4, 2, 3);
        break;
    case 3:
        ((void * (*)(FD_ANYARGS))class_1462e6510__vf70)((struct class_1462e6510 *)sub_145310cd0(a1->f0x8_64), a2, 224); return;
    case 4: case 5:
        sub_140686e30(a1->f0x8_64, a2); return;
    default:
        __unreachable();
    }
    v23 = sub_140372510(a1);
    if (as_f32((uint32_t)v23) >= 0.0f) {
        v24 = as_f32((uint32_t)v23) + as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
        v25 = v_shuffle64x2(v4, v4, 1, 2);
        v3 = v_shuffle32x4(v3, insert128(v23, as_u32(v24), 0, 32), 0, 1, 4, 3);
        v4 = v_shuffle32x4(v4, insert128(v25, as_u32(f32_max_x86(as_f32((uint32_t)v25), v24 + 0.1f)), 0, 32), 0, 1, 4, 3);
    }
    *(uint128_t *)a2 = v3;
    *(uint128_t *)((void *)a2 + 16) = v4;
    return;
}

void sub_140372370(struct s_144fbdf60_0 *a1, void *a2)
{
    uint8_t local_58[48];

    sub_144fbdf60(a1, local_58);
    *(uint128_t *)a2 = *(uint128_t *)&local_58[32];
    return;
}

int8_t sub_1403723a0(void *a1, struct s_1403723a0_1 *a2, void *a3, void *a4)
{
    struct s_1403723a0_32 *v1;
    struct s_1403723a0_33 *v2;
    uint64_t v3, v4, v6, v8, v13, v16, v20;
    uint32_t v5, v10, v14, v15, v17;
    void *v7, *v9;
    struct s_1403723a0_34 *v11;
    int32_t v12;
    struct s_140266500_0 *v18;
    struct s_1403723a0_35 *v19;

    *(uint128_t *)a3 = 0;
    if (a2->f0x70_8 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)a2->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149a631e8;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x10_64;
    v4 = *(uint64_u *)sub_1403744e0(v3);
    if (v4 == 0) {
        return 0;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v5 = v2->f0x14_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = v2->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = (uint64_t)v5 << 2;
        v9 = NULL;
        for (;;) {
            v10 = *(uint32_u *)(v9 + v6);
            v11 = v7 + v10;
            if (*(uint64_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
            v9 = v9 + 4;
            if (v8 == (uint64_t)v9) {
                return 0;
            }
        }
    } else {
        v12 = v2->f0x14_32 - 1;
        if (v12 < 0) {
            return 0;
        }
        v7 = (void *)v2->f0x18_64;
        v9 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v6 = (uint32_t)v12;
        for (;;) {
            v14 = (uint32_t)(v13 + v6) >> 1;
            v15 = *(uint32_u *)(v7 + ((uint64_t)v14 << 2));
            v11 = v9 + v15;
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v11 : (uint64_t)v15) + 32);
            if (v16 == v4) break;
            if (v16 > v4) {
                v6 = v14 - 1;
            } else {
                v13 = v14 + 1;
            }
            if ((int32_t)v13 > (int32_t)v6) {
                return 0;
            }
        }
    }
    if (v11 == NULL || v11->f0x19_8 != 1) {
        return 0;
    }
    v17 = *(uint32_u *)sub_1404248f0(v3);
    if (v17 != 0) {
        v18 = (struct s_140266500_0 *)VCALL(a1, 21)(a1, v6, v7, v9);
        if (v18 != NULL) {
            v19 = (struct s_1403723a0_35 *)sub_140266500(v18, v17);
            if (v19 != NULL) {
                sub_140372640(a1, v19->f0x48_16, a3);
                v20 = sub_144e9e090(v11->f0x10_64);
                *(uint128_t *)a4 = *(uint128_t *)v20;
                *(uint128_t *)(a4 + 16) = *(uint128_t *)(v20 + 16);
                return 1;
            }
        }
    }
    return 0;
}
