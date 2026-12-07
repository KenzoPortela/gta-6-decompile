#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/network/network_140114a80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/script/script_140323c90.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/stats/stats_1404f18e0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/script/script_1417dc4c0.h"
#include "americas/src/sub_story/game/peds/peds_142069290.h"
#include "americas/src/sub_story/game/peds/peds_142069310.h"
#include "americas/src/sub_story/game/peds/peds_142069390.h"
#include "americas/src/sub_story/game/peds/peds_1439a8540.h"
#include "americas/src/sub_story/game/peds/peds_1439a8640.h"
#include "americas/src/sub_story/game/peds/peds_1439a8a60.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145ef5220.h"

void sub_1414a32c0(struct s_1414a32c0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_1414a3370(a1) == 0), 1)) {
        return;
    }
    a1->f0x240_32 = *(uint32_u *)&g_14abbef40;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_38 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)((void *)a1 + 560) = local_28;
    if (__builtin_expect(!!((~*(uint32_u *)(v1 + 164) & 0x7ffe) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + 160);
        v2 = sub_144d9d7a0((uint16_t)v3, v3 >> 16);
    }
    a1->f0x24a_8 = v2;
    sub_1414a38f0(a1);
    sub_1414a3450(a1);
    sub_1414a3f10(a1);
    sub_1414a36b0(a1); return;
}

int32_t sub_1414a3370(struct s_1414a3370_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v9;
    uint128_t v3, v5, v6, v7;
    uint64_t v4, v8;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x240_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    if ((uint32_t)sub_144dc06c0(v1) > 999) {
        return v2;
    }
    v3 = *(uint128_t *)((void *)a1 + 560);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return v2;
    }
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_68 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_68, &local_58);
    v5 = v_fsub32x4(v3, local_58);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= 25.0f) {
        return v2;
    }
    if (__builtin_expect(!!((~*(uint32_u *)(v4 + 164) & 0x7ffe) == 0), 0)) {
        v8 = 0;
    } else {
        v9 = *(uint32_u *)(v4 + 160);
        v8 = sub_144d9d7a0((uint16_t)v9, v9 >> 16);
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x24a_8 != (uint8_t)v8);
}

void sub_1414a3450(struct s_1414a3450_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2, *v7;
    uint64_t v6, v9;

    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x1e8_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf) * 432;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 6928) {
        sub_144d9dab0(&g_14a945300); return;
    }
    v7 = v2 + (v6 + 16);
    for (;;) {
        sub_1414a35a0(v7 + 4);
        if (__builtin_expect(!!(v4 == v3), 0)) {
            v8 = v3;
        } else {
            v8 = v4 + 1;
            for (;;) {
                if (__builtin_expect(!!(v8 >= v3), 0)) {
                    if (v8 == v3) {
                        v8 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v8 >> 4) * 6928 + (v8 & 0xf)))) break;
                v8 = v8 + 1;
            }
        }
        v9 = (uint64_t)(v8 & 0xf) * 432 + ((uint64_t)(v8 >> 4) * 6928 + (uint64_t)v2);
        v7 = (void *)(v9 + 16);
        if (v9 == (uint64_t)(a1->f0x1e0_32 & 0xfffffff) * 6928 + a1->f0x1e8_64) break;
        v4 = v8;
    }
    sub_144d9dab0(&g_14a945300); return;
}

void sub_1414a35a0(struct s_1414a35a0_0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    int8_t v4;

    a1->f0x1a8_8 = 0;
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 52;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint32_u *)((void *)a1 + v3 + 24);
            v6 = (uint8_t)v5 > v4 ? v5 : (uint32_t)v4;
            v3 = v3 + 52;
            v4 = v6;
        } while (v2 != v3);
        a1->f0x1a8_8 = v6;
    }
    a1->f0x1a9_8 = (uint8_t)sub_1414a3620(a1, 0);
    a1->f0x1aa_8 = (uint8_t)sub_1414a3620(a1, 1);
    a1->f0x1ab_8 = (uint8_t)sub_1414a3620(a1, 2);
    return;
}

int32_t sub_1414a3620(struct s_1414a3620_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v3 = a1->f0x1a8_8;
        v4 = 1;
        v2 = 0;
        for (;;) {
            if ((uint8_t)sub_1414a36a0(v3, a1->f0x18_8) == 0 && *(uint8_t *)((void *)a1 + a2 + 57) == 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 >= v1);
            if (v4 != v1) {
                a1 = (void *)a1 + 52;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_1414a36a0(uint8_t a1, uint8_t a2)
{
    return a2 < a1;
}

void sub_1414a36b0(struct s_1414a36b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v17, v18;
    void *v2, *v15, *v16;
    uint64_t v6, v7, v8, v9;
    uint8_t v10, v11, v12, v13, v14;
    bool v19;

    a1->f0x248_8 = 0;
    a1->f0x244_32 = 0;
    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    v2 = (void *)a1->f0x1e8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 6928;
    v7 = (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf) * 432;
    if (v7 == v6) {
        sub_144d9dab0(&g_14a945300); return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    v10 = a1->f0x244_8;
    v11 = a1->f0x245_8;
    v12 = a1->f0x248_8;
    v13 = a1->f0x246_8;
    v14 = a1->f0x247_8;
    do {
        v15 = v2 + v9;
        v17 = *(uint32_u *)v15;
        v16 = v15 + 4;
        if (__builtin_expect(!!((v10 & 1) == 0), 1)) {
            if ((uint8_t)sub_142069290(v16) != 0) {
                a1->f0x244_8 = 1;
                v10 = 1;
            }
        }
        if ((v11 & 1) == 0) {
            if ((uint8_t)sub_142069310(v16) != 0) {
                a1->f0x245_8 = 1;
                v11 = 1;
            }
        }
        if ((v13 & 1) == 0) {
            if ((uint8_t)sub_142069390(v16) != 0) {
                a1->f0x246_8 = 1;
                v13 = 1;
            }
        }
        if ((v14 & 1) == 0) {
            if ((uint8_t)sub_1439a8540(v16, v17) != 0) {
                a1->f0x247_8 = 1;
                v14 = 1;
                a1->f0x248_8 = 1;
                v12 = 1;
                goto L_b23;
            }
        }
        if ((v12 & 1) == 0) {
            if ((uint8_t)sub_1439a8640(v16, v17) != 0) {
                a1->f0x248_8 = 1;
                v12 = 1;
            }
        }
    L_b23:
        if (v4 == v3) {
            v18 = v3;
            goto continue_b31;
        }
        v18 = v4 + 1;
        for (;;) {
            v19 = v18 == v3;
            if (v18 >= v3) {
                if (v19) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 6928 + (v18 & 0xf)))) goto continue_b31;
            v18 = v18 + 1;
        }
        v18 = v3;
    continue_b31:
        v9 = (uint64_t)(v18 >> 4) * 6928 + (v18 & 0xf) * 432 + 16;
        v4 = v18;
    } while (v9 != v8);
    sub_144d9dab0(&g_14a945300); return;
}

void sub_1414a38f0(struct s_1414a38f0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4, v21, v22, v23, v24;
    uint64_t local_310;
    uint8_t local_2f9[89];
    uint8_t local_291[89];
    uint8_t local_238[32];
    uint8_t local_218[72];

    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1f0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x1f8_64;
        v3 = (uint64_t)v1 * 912;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 912;
        } while (v3 != v4);
    }
    a1->f0x1f4_32 = 0;
    sub_1414a3c10(local_218, a1->f0x8_64 & 0xfffffffffffffff0);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[16] = 0;
    *(uint8_t *)&local_218[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v21 = *(uint64_u *)&g_14ab76f5c;
    *(uint32_u *)&local_218[56] = 109;
    *(uint128_u *)&local_218[40] = 0;
    *(uint128_u *)&local_218[28] = 0;
    *(uint32_u *)&local_218[32] = 8192;
    *(uint32_u *)&local_218[60] = 2;
    local_310 = (uint64_t)&g_1466dea50;
    v22 = (uint64_t)local_2f9 & 0xfffffffffffffff0;
    *(uint64_u *)&local_218[64] = v21;
    if (v22 != 0) {
        *(ptr_u *)v22 = a1;
    }
    *(ptr_u *)&local_2f9[65] = (void *)sub_1439a8a60;
    *(ptr_u *)&local_2f9[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_2f9[81] = (void *)sub_140004380;
    *(uint128_u *)&local_291[65] = 0;
    *(uint64_u *)&local_291[81] = 0;
    sub_145024b40(local_238, &local_310);
    sub_1414a3cd0(a1);
    if (a1->f0x249_8 == 1) {
        a1->f0x249_8 = 0;
    }
    local_310 = (uint64_t)&g_1466dea50;
    v23 = *(uint64_u *)&local_291[81];
    if (v23 != 0) {
        ((fn_t)v23)((uint64_t)local_291 & 0xfffffffffffffff0);
    }
    v24 = *(uint64_u *)&local_2f9[81];
    if (v24 != 0) {
        ((fn_t)v24)(v22);
    }
    sub_144d9dab0(&g_14a945300);
    return;
}

void sub_1414a3c10(struct s_1417b1710_2 *a1, struct s_1414a3c10_1 *a2)
{
    struct s_1414a3c10_32 *v1;
    struct s_1414a3c10_33 *v2;
    struct s_1414a3c10_34 *v3;
    uint32_t v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a2->f0x30_8 == 3), 0)) {
        v1 = (struct s_1414a3c10_32 *)sub_1404f18e0(a2);
        if (v1 != NULL) {
            v2 = (struct s_1414a3c10_33 *)v1->f0x38_64;
            v3 = (struct s_1414a3c10_34 *)v1->f0x40_64;
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
                v5 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v3, 1)(v3);
                    v6 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v6 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            if (v2 != NULL) {
                local_38 = *(uint128_t *)((void *)v2 + 224);
                sub_1417b1710(v2->f0x328_32, v2->f0x330_64, a1, &local_38);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0) {
                    return;
                }
            }
        }
    }
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, a1);
    return;
}

void sub_1414a3cd0(struct s_1414a3cd0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v11, v15, v16, v17, v18;
    void *v2, *v12, *v13;
    uint64_t v6, v19;
    struct s_1414a3cd0_32 *v7;
    int32_t v10;
    int64_t v14;

    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    v2 = (void *)a1->f0x1e8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf) * 432;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 6928) {
        sub_144d9dab0(&g_14a945300); return;
    }
    v7 = v2 + (v6 + 16);
    v8 = v3;
    for (;;) {
        v9 = v7->f0x8_32;
        v10 = v9 - 1;
        if (v10 < 0) {
            v11 = v9;
        } else {
            v12 = (void *)v7 + 4;
            v13 = (void *)v7 + (uint64_t)(uint32_t)v10 * 52 + 20;
            v14 = (uint32_t)v10;
            for (;;) {
                if ((uint8_t)sub_1414a3ef0(*(uint32_u *)v13) != 0) {
                    sub_1417dc960(a1);
                    sub_1414a4330(v12, (uint32_t)v14);
                }
                if (v14 > 0) {
                    v13 = v13 - 52;
                    v14 = v14 - 1;
                } else {
                    break;
                }
            }
            v11 = v7->f0x8_32;
        }
        if (v11 == 0) {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) break;
                    v15 = v4 + 1;
                    if (v8 == v15) {
                        v4 = v8;
                        break;
                    }
                    v4 = v15;
                }
            }
            sub_1414a4380((void *)a1 + 480, v4);
            v2 = (void *)a1->f0x1e8_64;
            v16 = a1->f0x1e0_32 << 4;
            if (v4 != v16) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) {
                        v8 = v16;
                        break;
                    }
                    v17 = v4 + 1;
                    if (v16 == v17) {
                        v8 = v16;
                        v4 = v8;
                        break;
                    }
                    v4 = v17;
                }
            } else {
                v8 = v4;
            }
        } else if (v4 == v8) {
            v8 = v4;
        } else {
            for (;;) {
                v18 = v4 + 1;
                if (v18 >= v8) {
                    if (v18 == v8) break;
                    v4 = v18;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 6928 + (v18 & 0xf)))) {
                        v4 = v18;
                        goto L_b23;
                    }
                    v4 = v18;
                }
            }
            v4 = v8;
        }
    L_b23:
        v19 = (uint64_t)(v4 & 0xf) * 432 + ((uint64_t)(v4 >> 4) * 6928 + (uint64_t)v2);
        v7 = (struct s_1414a3cd0_32 *)(v19 + 16);
        if (v19 == (uint64_t)(a1->f0x1e0_32 & 0xfffffff) * 6928 + a1->f0x1e8_64) break;
    }
    sub_144d9dab0(&g_14a945300); return;
}

int8_t sub_1414a3ef0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fd53c0();
    return sub_144e3f250(a1, (uint32_t)v1);
}

void sub_1414a3f10(struct s_1414a3f10_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2, *v7, *v8, *v9, *v17, *v25, *v33;
    uint64_t v6, v11, v14, v16, v22, v24, v30, v32;
    uint16_t v12, v20, v28;
    struct s_1414a3f10_32 *v13, *v15;
    int32_t v18, v26, v34;
    struct class_146600350 *v19;
    struct s_1414a3f10_33 *v21, *v23;
    struct class_146600350 *v27;
    struct s_1414a3f10_34 *v29, *v31;
    struct class_146600350 *v35;
    uint8_t local_148[258];

    a1->f0x200_64 = 1023;
    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    v2 = (void *)a1->f0x1e8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf) * 432;
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 6928), 0)) {
        v7 = (void *)a1 + 516;
        v8 = v2 + (v6 + 16);
        for (;;) {
            v9 = v8 + 4;
            sub_1414a42d0(v9, (void *)a1 + 512);
            sub_1414a4270(v9, v7);
            if (__builtin_expect(!!(v4 == v3), 0)) {
                v10 = v3;
            } else {
                v10 = v4 + 1;
                for (;;) {
                    if (__builtin_expect(!!(v10 >= v3), 0)) {
                        if (v10 == v3) {
                            v10 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 6928 + (v10 & 0xf)))) break;
                    v10 = v10 + 1;
                }
            }
            v11 = (uint64_t)(v10 & 0xf) * 432 + ((uint64_t)(v10 >> 4) * 6928 + (uint64_t)v2);
            v8 = (void *)(v11 + 16);
            if (v11 == (uint64_t)(a1->f0x1e0_32 & 0xfffffff) * 6928 + a1->f0x1e8_64) break;
            v4 = v10;
        }
    }
    if (a1->f0x1e4_32 != 0) {
        sub_144d9dab0(&g_14a945300);
        return;
    }
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, a1->f0x8_64 & 0xfffffffffffffff0);
    v12 = *(uint16_u *)&g_14a9e90c8;
    if (v12 == 0) {
        sub_144d9dab0(&g_14a945300);
        return;
    }
    v13 = *(ptr_u *)&g_14a9e90c0;
    v14 = v12;
    v15 = v13;
    do {
        v16 = v14 >> 1;
        v17 = (void *)v15 + ((v16 + (v14 & 0xfffffffffffffffe)) << 3);
        v18 = *(uint32_u *)v17;
        v14 = v18 > -1 ? v16 : ~v16 + v14;
        v15 = (struct s_1414a3f10_32 *)(v18 < 0 ? (uint64_t)v17 + 24 : (uint64_t)v15);
    } while ((int64_t)v14 > 0);
    if (__builtin_expect(!!((uint64_t)v15 != (uint64_t)v13 + (uint64_t)v12 * 24 && v15->f0x0_32 == 0), 1)) {
        v19 = (struct class_146600350 *)v15->f0x8_64;
        if (v19 != NULL) {
            if ((uint8_t)sub_14519fae0(v19, local_148) == 0) {
                a1->f0x200_8 = a1->f0x200_8 & 0xfe;
            }
        }
    }
    v20 = *(uint16_u *)&g_14a9e90c8;
    if (v20 == 0) {
        sub_144d9dab0(&g_14a945300);
        return;
    }
    v21 = *(ptr_u *)&g_14a9e90c0;
    v22 = v20;
    v23 = v21;
    do {
        v24 = v22 >> 1;
        v25 = (void *)v23 + ((v24 + (v22 & 0xfffffffffffffffe)) << 3);
        v26 = *(uint32_u *)v25;
        v22 = v26 > 0 ? v24 : ~v24 + v22;
        v23 = (struct s_1414a3f10_33 *)(v26 < 1 ? (uint64_t)v25 + 24 : (uint64_t)v23);
    } while ((int64_t)v22 > 0);
    if ((uint64_t)v23 != (uint64_t)v21 + (uint64_t)v20 * 24 && v23->f0x0_32 == 1) {
        v27 = (struct class_146600350 *)v23->f0x8_64;
        if (v27 != NULL) {
            if ((uint8_t)sub_14519fae0(v27, local_148) == 0) {
                a1->f0x200_8 = a1->f0x200_8 & 0xfd;
            }
        }
    }
    v28 = *(uint16_u *)&g_14a9e90c8;
    if (v28 == 0) {
        sub_144d9dab0(&g_14a945300);
        return;
    }
    v29 = *(ptr_u *)&g_14a9e90c0;
    v30 = v28;
    v31 = v29;
    do {
        v32 = v30 >> 1;
        v33 = (void *)v31 + ((v32 + (v30 & 0xfffffffffffffffe)) << 3);
        v34 = *(uint32_u *)v33;
        v30 = v34 > 1 ? v32 : ~v32 + v30;
        v31 = (struct s_1414a3f10_34 *)(v34 < 2 ? (uint64_t)v33 + 24 : (uint64_t)v31);
    } while ((int64_t)v30 > 0);
    if ((uint64_t)v31 != (uint64_t)v29 + (uint64_t)v28 * 24 && v31->f0x0_32 == 2) {
        v35 = (struct class_146600350 *)v31->f0x8_64;
        if (v35 != NULL) {
            if ((uint8_t)sub_14519fae0(v35, local_148) == 0) {
                a1->f0x200_8 = a1->f0x200_8 & 0xfb;
            }
        }
    }
    sub_144d9dab0(&g_14a945300);
    return;
}

void sub_1414a4270(struct s_1414a4270_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x1a8_8;
    v3 = (void *)a1 + 44;
    v4 = 0;
    v5 = v1;
    do {
        if ((uint8_t)sub_1414a36a0(v2, *(uint8_t *)(v3 - 20)) == 0) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | *(uint32_u *)v3;
            v5 = a1->f0x4_32;
        }
        v4 = v4 + 1;
        v3 = v3 + 52;
    } while (v4 < v5);
    return;
}

void sub_1414a42d0(struct s_1414a42d0_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x1a8_8;
    v3 = (void *)a1 + 48;
    v4 = 0;
    v5 = v1;
    do {
        if ((uint8_t)sub_1414a36a0(v2, *(uint8_t *)(v3 - 24)) == 0) {
            *(uint32_u *)a2 = *(uint32_u *)a2 & *(uint32_u *)v3;
            v5 = a1->f0x4_32;
        }
        v4 = v4 + 1;
        v3 = v3 + 52;
    } while (v4 < v5);
    return;
}

void sub_1414a4330(struct s_1414a4330_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 > a2) {
        v2 = v1 - 1;
        if (__builtin_expect(!!(v2 != a2), 0)) {
            v3 = (void *)a1 + (uint64_t)v2 * 52;
            v4 = (void *)a1 + (uint64_t)a2 * 52;
            *(uint32_u *)(v4 + 40) = *(uint32_u *)(v3 + 40);
            *(v256_u *)(v4 + 8) = *(v256_u *)(v3 + 8);
            *(uint64_u *)(v4 + 44) = *(uint64_u *)(v3 + 44);
            *(uint64_u *)(v4 + 52) = *(uint64_u *)(v3 + 52);
        }
        a1->f0x4_32 = v2;
    }
    return;
}

void sub_1414a4380(struct s_1414a4380_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v23, v24;
    uint64_t v4, v6, v14, v16, v17, v19, v25, v29, v30;
    void *v5, *v7, *v13, *v18, *v20, *v21, *v26, *v27, *v28;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 6928;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, (v2 < v15 ? v11 : 0) + (v2 - v15) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = v13 + 432;
            }
            v17 = v3;
            v18 = v5 + (uint64_t)v2 * 6928;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v14);
            v19 = v17 * 432 + (uint64_t)v18;
            v20 = (void *)(v19 + 16);
            *(uint32_u *)v20 = *(uint32_u *)v13;
            if (__builtin_expect(!!(v13 != v20), 0)) {
                v21 = (void *)(v19 + 20);
                *(uint64_u *)v21 = 8;
                sub_145ef5220(v21, v13 + 4);
            }
            *(uint32_u *)(v19 + 444) = *(uint32_u *)(v13 + 428);
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v16 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v24 = v16 - 1;
        if (__builtin_expect(!!(v24 != (uint32_t)v14), 0)) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + (uint64_t)v24 * 432;
            v27 = v7 + v25 * 432;
            v28 = v27 + 20;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)(v26 + 16);
            *(uint64_u *)v28 = 8;
            sub_145ef5220(v28, v26 + 20);
            *(uint32_u *)(v27 + 444) = *(uint32_u *)(v26 + 444);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v29 = v3;
    v30 = (uint64_t)v2 * 6928 + (uint64_t)v5;
    *(uint8_t *)(v29 + v30) = 128;
    *(uint64_u *)(v29 * 432 + v30 + 20) = 8;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
