#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/camera/camera_1400f6ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/camera/camera_14013d600.h"
#include "americas/src/sub_story/game/camera/camera_14013d6d0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_14054efb0.h"
#include "americas/src/sub_story/game/script/script_14080e0b0.h"
#include "americas/src/sub_story/game/network/network_1409ea760.h"
#include "americas/src/sub_story/game/physics/physics_1409ea770.h"
#include "americas/src/sub_story/game/scene/scene_141e45a90.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/script/script_143102780.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de4b0.h"

void sub_144ff8b70(void)
{
    uint8_t v1, v3, v6, v25;
    int32_t v2, v10;
    uint64_t v4, v7, v12, v33;
    struct s_144ff8b70_34 *v5;
    struct s_144ff8b70_32 *v8;
    uint32_t v9, v13, v15, v17, v18, v31, v32;
    uint128_t v11, v21, v22, v23, v29;
    int64_t v14;
    struct s_144ff8b70_33 *v16;
    void *v19, *v20;
    struct s_144ff8b70_35 *v24;
    float v26, v27, v28, v30;
    uint32_t local_120;
    uint8_t local_11c[12];
    uint8_t local_10c[4];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint8_t *)&g_14a210c78;
    v2 = *(uint32_u *)g_14a4a0454 - 1;
    if (v2 >= 0) {
        if (*(uint32_u *)&g_14a1ee92c != 0) {
            v3 = v1 & 1;
            v4 = (uint64_t)(uint32_t)v2 + 1;
            for (;;) {
                v5 = (struct s_144ff8b70_34 *)sub_144ff8f80(*(uint32_u *)(g_14a4a0454 + (v4 << 2)));
                if (v5 == NULL) goto continue_b24;
                sub_144ff8f10(v5);
                if (sub_144f8cb60(v5->f0x4_32) != 0) {
                    sub_14013d600(v5, v3);
                    sub_143102780(v5);
                }
            continue_b24:
                if (v4 > 1) {
                    v4 = v4 - 1;
                } else {
                    break;
                }
            }
        } else {
            v6 = v1 & 1;
            v7 = (uint64_t)(uint32_t)v2 + 1;
            for (;;) {
                v8 = (struct s_144ff8b70_32 *)sub_144ff8f80(*(uint32_u *)(g_14a4a0454 + (v7 << 2)));
                if (v8 == NULL) goto continue_b6;
                sub_144ff8f10(v8);
                if (sub_144f8cb60(v8->f0x4_32) != 0) {
                    sub_14013d600(v8, v6);
                }
            continue_b6:
                if (v7 > 1) {
                    v7 = v7 - 1;
                } else {
                    break;
                }
            }
        }
    }
    sub_144f8c5c0(&local_e8);
    v9 = *(uint32_u *)&g_14a4a0c5c;
    v10 = v9 - 1;
    if (__builtin_expect(!!(v10 > -1), 0)) {
        v11 = local_e8;
        v12 = (uint32_t)v10;
        v13 = v9;
        for (;;) {
            v14 = (v12 << 2) + (uint64_t)g_14a4a0c60;
            v15 = *(uint32_u *)v14;
            if (v15 != 0x1ffff) {
                v16 = *(ptr_u *)&g_14abbe8c8;
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) == 0) {
                    if (__builtin_expect(!!((v18 & 0x7fe0000) == (v15 & 0xfffe0000)), 1)) {
                        v19 = (void *)v16->f0x0_64;
                        if (__builtin_expect(!!(v19 != NULL), 0)) {
                            v20 = v19 + v17 * v16->f0x8_32;
                            if ((uint8_t)sub_144ff8f50(v20) == 0) {
                                local_108 = *(uint128_t *)(v20 + 112);
                                sub_144dc3790(&local_108, &local_f8);
                                v21 = v_fsub32x4(v11, local_f8);
                                v22 = v_fmul32x4(v21, v21);
                                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                v24 = (struct s_144ff8b70_35 *)sub_144f855e0(*(uint32_u *)(v20 + 156));
                                v25 = v24->f0x14_8 & 2;
                                local_120 = 0;
                                *(ptr_u *)&local_11c[4] = v24;
                                if (v25 != 0) {
                                    sub_144fe3370(v20, local_10c, local_11c, 1);
                                    v26 = *(float_u *)local_11c;
                                    local_120 = 0;
                                    v27 = f32_fma(v26, 0.022222223f, -0.11111111f);
                                    v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < 0.0f), u128(0x4220000042200000, 0x4220000042200000), insert128(0x3f800000, as_u32(f32_fma(40.0f, f32_min_x86(1.0f, v27), 40.0f)), 0, 32)));
                                    if (__builtin_expect(!!(as_f32((uint32_t)v23) > v28 * v28), 0)) {
                                        local_120 = (uint8_t)sub_1456de4b0(v20) == 0 ? (uint32_t)0 : 36;
                                    }
                                }
                                v29 = sub_145288cb0();
                                v30 = f32_max_x86(*(float_u *)(*(uint64_u *)&local_11c[4] + 44), as_f32((uint32_t)v29)) + 25.0f;
                                if ((v1 & 1) == 0) {
                                    if (!(as_f32((uint32_t)v23) > v30 * v30)) {
                                        if ((uint8_t)sub_1430f6ed0(v20) != 0 && local_120 == 0) goto L_b17;
                                    }
                                }
                                sub_1409ea760(v20);
                            }
                        }
                    }
                }
            }
            v31 = *(uint32_u *)&g_14a4a0c5c;
            v32 = v31 - 1;
            if (v13 != v31) {
                *(uint32_u *)v14 = *(uint32_u *)(g_14a4a0c60 + ((uint64_t)v32 << 2));
            }
            *(uint32_u *)&g_14a4a0c5c = v32;
        L_b17:
            v33 = v12 - 1;
            v13 = v13 - 1;
            if (v12 < 1) break;
            v12 = v33;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14a4a29e4 != 0), 0)) {
        sub_143103250();
    }
    sub_144ff9080(); return;
}

void sub_144ff8f10(struct s_144ff8f10_0 *a1)
{
    uint32_t v1;
    struct s_144ff8f50_0 *v2;

    v1 = a1->f0x4_32;
    if (v1 != 0x1ffff) {
        v2 = (struct s_144ff8f50_0 *)sub_144f8cb60(v1);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_144ff8f50(v2) == 0), 0)) {
                return;
            }
        }
        sub_1409ea770(a1, 0); return;
    }
    return;
}

int32_t sub_144ff8f50(struct s_144ff8f50_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (*(uint8_t *)(sub_144db6340(a1->f0x9c_32) + 1696) & 8) >> 3;
    }
    return v1;
}

uint64_t sub_144ff8f80(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16;
    void *v6, *v10;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_14a4a14a8;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a4a14b0;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a1) goto continue_144ff9029;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return 0;
                }
                return sub_144ff9050(*(uint32_u *)(v6 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20));
            continue_144ff9029:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

void *sub_144ff9050(uint32_t a1)
{
    struct s_144ff9050_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_1498f1478;
    v2 = a1 & 0x1ffff;
    return (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
}

void sub_144ff9080(void)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v13, v18, v19, v21, v23, v24, v25, v26, v32, v33, v37,
        v38, v39, v40, v41;
    void *v2, *v16, *v20, *v29, *v30, *v35, *v36;
    uint64_t v6, v9, v14, v15, v22, v27, v28, v34, v42;
    struct s_144ff9080_32 *v7;
    uint128_t v17, v31;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a4a1470;
    v2 = *(ptr_u *)&g_14a4a1478;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf) * 20;
    if (__builtin_expect(!!(v6 == (uint64_t)(v1 & 0xfffffff) * 336), 1)) {
        return;
    }
    v7 = v2 + (v6 + 16);
    v8 = v3;
    v9 = v1;
    do {
        if (__builtin_expect(!!((uint8_t)sub_14013d6d0(v7->f0xc_32) != 0), 1)) {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf)))) break;
                    v10 = v4 + 1;
                    if (v8 == v10) {
                        v4 = v8;
                        break;
                    }
                    v4 = v10;
                }
            }
            v11 = v4 >> 4;
            v12 = v11;
            v13 = v4 & 0xf;
            for (;;) {
                v14 = v11;
                v15 = v14 * 336;
                v16 = v2 + v15;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                v19 = v18 == 0 ? 16 : ctz32(v18);
                if (v11 != v12) {
                    if (v19 == 0) break;
                    v20 = v16 + 16;
                    local_58 = (uint64_t)v20;
                    v21 = v9 - 1;
                    local_4c = v21;
                    local_48 = v19;
                    v22 = 0;
                    while ((v23 = *(uint32_u *)v20, v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b, v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35, v26 = ((v25 >> 7) ^ (v25 >> 23)) & v21, (v12 < v26 ? (uint32_t)v9 : 0) + (v12 - v26) > (v11 < v26 ? (uint32_t)v9 : 0) + (v11 - v26))) {
                        v20 = v20 + 20;
                        local_58 = (uint64_t)v20;
                        v22 = v22 + 1;
                        if (__builtin_expect(!!(v19 == v22), 1)) {
                            v27 = v19;
                            goto L_b23;
                        }
                    }
                    v28 = v13;
                    v29 = v2 + (uint64_t)v12 * 336;
                    *(uint8_t *)(v29 + v28) = *(uint8_t *)(v16 + v22);
                    v30 = v29 + v28 * 20;
                    *(uint32_u *)(v30 + 32) = *(uint32_u *)(v20 + 16);
                    *(uint128_u *)(v30 + 16) = *(uint128_u *)v20;
                    v2 = *(ptr_u *)&g_14a4a1478;
                    v16 = v2 + v15;
                    v31 = *(uint128_t *)v16;
                    v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                    v27 = v32 != 0 ? ctz32(v32) : 16;
                } else {
                    v27 = v19;
                    v22 = v13;
                }
                v33 = v27 - 1;
                if (v33 == (uint32_t)v22) {
                    v12 = v14;
                    v13 = v22;
                } else {
                    v34 = (uint32_t)v22;
                    *(uint8_t *)(v16 + v34) = *(uint8_t *)(v16 + v33);
                    v35 = v16 + (uint64_t)v33 * 20;
                    v36 = v16 + v34 * 20;
                    *(uint32_u *)(v36 + 32) = *(uint32_u *)(v35 + 32);
                    *(uint128_u *)(v36 + 16) = *(uint128_u *)(v35 + 16);
                    v2 = *(ptr_u *)&g_14a4a1478;
                    v12 = v14;
                    v13 = v33;
                }
            L_b23:
                if ((uint32_t)v27 != 16) break;
                v37 = *(uint32_u *)&g_14a4a1470;
                v11 = (v11 + 1) & (v37 - 1);
                v9 = v37;
            }
            *(uint8_t *)(v2 + (uint64_t)v12 * 336 + v13) = 128;
            *(uint32_u *)&g_14a4a1474 = *(uint32_u *)&g_14a4a1474 - 1;
            v38 = *(uint32_u *)&g_14a4a1470;
            v2 = *(ptr_u *)&g_14a4a1478;
            v39 = v38 << 4;
            if (v4 == v39) {
                v9 = v38;
                v8 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf)))) {
                        v9 = v38;
                        v8 = v39;
                        break;
                    }
                    v40 = v4 + 1;
                    if (v39 == v40) {
                        v8 = v39;
                        v9 = v38;
                        v4 = v8;
                        break;
                    }
                    v4 = v40;
                }
            }
        } else if (v4 == v8) {
            v8 = v4;
        } else {
            for (;;) {
                v41 = v4 + 1;
                if (v41 >= v8) {
                    if (v41 == v8) break;
                    v4 = v41;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v41 >> 4) * 336 + (v41 & 0xf)))) {
                        v4 = v41;
                        goto continue_b14;
                    }
                    v4 = v41;
                }
            }
            v4 = v8;
        }
    continue_b14:
        v42 = (v4 & 0xf) * 20 + (uint64_t)(v4 >> 4) * 336;
        v7 = v2 + v42 + 16;
    } while (v42 != (uint64_t)((uint32_t)v9 & 0xfffffff) * 336);
    return;
}
