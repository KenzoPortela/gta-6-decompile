#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458ce940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/text/text_1414b97f0.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/network/network_1419118a0.h"
#include "americas/src/sub_story/game/network/network_141911ab0.h"
#include "americas/src/sub_story/game/text/text_141be7a90.h"
#include "americas/src/sub_story/game/text/text_141be7cd0.h"
#include "americas/src/sub_story/game/task/ai_142cba0b0.h"
#include "americas/src/sub_story/game/task/FleeGoal.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/task/ai_1443b4a30.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"
#include "americas/src/sub_story/game/task/ai_1457fffd0.h"
#include "americas/src/sub_story/game/task/ai_1458cf1c0.h"

void sub_1458ce940(struct class_146519880 *a1)
{
    struct s_141be7cd0_0 *v1;
    struct s_1458ce940_33 *v2;
    struct s_1458cf010_1 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18;
    uint32_t v5;
    void *v17, *v19;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_1419118a0_1 *)(*(ptr_u *)(a1->f0x118_64 + 64)));
    v2 = (struct s_1458ce940_33 *)sub_141be7cd0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((v2->f0x2f_8 & 0x20) == 0) {
        return;
    }
    v3 = (struct s_1458cf010_1 *)a1->f0x10_64;
    if (v3 == NULL || v1 == NULL) {
        return;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v4 = *(uint128_t *)(((char *)((void *)v3)) + 80);
    v5 = a1->f0x250_32;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = *(uint32_u *)&g_14908fd54;
    v16 = v_fmuladd32x4(v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), v_shuffle32x4(v15, v15, 0, 0, 0, 0), local_38);
    v17 = ((char *)((void *)a1)) + 576;
    v18 = *(uint128_t *)v17;
    local_78 = v16;
    local_68 = v18;
    if ((uint8_t)sub_1458cead0(&local_68, v5, &local_78) == 0) {
        return;
    }
    v19 = ((char *)((void *)a1)) + 448;
    if ((uint8_t)sub_1457c2690((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c8_8) == 0) {
        local_48 = v16;
        sub_1458cf010(((struct s_1458cf010_0 *)(v19)), v3, &local_48);
    }
    sub_1458cecb0(((struct s_1434269f0_2 *)(v19)));
    if (a1->f0x210_8 == 1) {
        a1->f0x250_32 = *(uint32_u *)&g_14abbef40;
        *(uint128_t *)v17 = *(uint128_t *)(((char *)((void *)a1)) + 480);
        a1->f0x254_8 = a1->f0x230_8;
        sub_1457fffd0(((struct s_1434269f0_2 *)(v19)));
    }
    return;
}

int8_t sub_1458cead0(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v3, v4, v5;
    uint8_t v2;
    uint64_t v6;

    v1 = *(uint128_t *)a1;
    v2 = 1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0), 0)) {
        v3 = v_fsub32x4(*(uint128_t *)a3, v1);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x4010000040100000, 0x4010000040100000), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v6 = sub_144dc06c0(a2);
            v2 = (uint32_t)v6 > 5000;
        }
    }
    return v2;
}

void sub_1458ceb40(struct class_146519880 *a1)
{
    struct s_1458ceb40_33 *v1, *v2;
    bool v3;
    struct s_1458ceb40_34 *v4;
    uint64_t v5, v7;
    uint32_t v6;
    float v8;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct s_1419118a0_1 *)(*(ptr_u *)(a1->f0x118_64 + 64)));
    v2 = v1->f0x30_32 == 8 ? v1 : NULL;
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3 || a1->f0x255_8 == 0), 0)) {
        if (!v3) {
            v4 = (struct s_1458ceb40_34 *)sub_14130ca10();
            if (v4 != NULL) {
                local_68 = 0;
                v5 = sub_1414b97f0(v2->f0x40_32);
                ((struct class_1463fc300 *)((struct class_1463fc300 *)v4))->ctor((uint32_t)v5, 2176, 0, ((uint64_t)(&local_68)), 0, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v4)), 0);
                sub_144ecf9b0(); return;
            }
        }
        v4 = NULL;
    } else {
        v4 = (struct s_1458ceb40_34 *)sub_14130ca10();
        if (v4 != NULL) {
            v6 = a1->f0x164_32;
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 320);
            v7 = sub_1414b97f0(v2->f0x40_32);
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v4))->ctor((uint32_t)v7, 0, 0, ((uint64_t)(&local_58)), v6, 0);
        }
        v8 = v2->f0x44_f32;
        if (__builtin_expect(!!(v8 >= 0.0f), 0)) {
            *(float_u *)local_48 = v8;
            *(uint64_u *)&local_48[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_48)), v8);
            v4->f0x56c_32 = *(uint32_u *)local_48;
            v4->f0x570_32 = 0x3f000000;
            v4->f0x574_64 = *(uint64_u *)&local_48[8];
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v4)), 0);
    sub_144ecf9b0(); return;
}

void sub_1458cecb0(struct s_1458cecb0_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v6, v7;
    uint32_t v3, v5;
    uint8_t v4;
    uint8_t local_4d;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x9_8 == 0) {
        v1 = a1->f0x48_64;
        v2 = a1->f0x40_32;
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_1443b4a30(((struct s_140406f40_0 *)(a1)), &local_38, &local_28, v2, v1, 0);
        if (__builtin_expect(!!(a1->f0x9_8 != 1), 1)) {
            return;
        }
    }
    if (a1->f0x50_8 != 0) {
        return;
    }
    if ((a1->f0x48_8 & 1) == 0) {
        sub_141864de0(((struct s_140406f40_0 *)(a1)), &local_4c, &local_4d, 0);
        v3 = local_4c;
        if (v3 == 0) {
            return;
        }
        a1->f0x50_8 = 1;
        v4 = (v3 == 1) & local_4d;
        a1->f0x70_8 = v4;
        if (v4 != 1) {
            return;
        }
        a1->f0x71_8 = 1;
        *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)(((char *)((void *)a1)) + 32);
        return;
    }
    local_48 = 0;
    sub_141864de0(((struct s_140406f40_0 *)(a1)), &local_4c, &local_4d, &local_48);
    v5 = local_4c;
    if (v5 == 0) {
        return;
    }
    a1->f0x50_8 = 1;
    if (v5 == 1) {
        v6 = local_48;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
            a1->f0x70_8 = local_4d;
            a1->f0x71_8 = 1;
            v7 = a1->f0x44_32;
            *(uint128_t *)(((char *)((void *)a1)) + 96) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), *(uint128_u *)(((char *)((void *)a1)) + 48), v6);
            return;
        }
    }
    a1->f0x70_16 = 0;
    return;
}

void sub_1458cede0(struct class_146519880 *a1)
{
    struct s_1458cede0_32 *v1;
    struct s_1458cede0_33 *v2;
    uint128_t v3;
    float v4;
    uint128_t local_b8;
    uint8_t local_88[16];
    uint32_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1458cede0_32 *)a1->f0x118_64;
    if (sub_1458cefc0(v1->f0x2c_32) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
    }
    v2 = (struct s_1458cede0_33 *)sub_141be7cd0(((struct s_1419118a0_1 *)(v1->f0x40_64)));
    if (v2 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
        return;
    }
    if ((v2->f0x43_8 & 1) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
        return;
    }
    if (v1->f0x60_64 != 0) {
        if (sub_142cba0e0(v1) != 0) {
            if (*(uint8_t *)sub_142cba0e0(((struct class_146402ad0 *)(a1->f0x118_64))) == 1) {
                *(uint128_t *)&a1->f0x140_32 = *(uint128_t *)(((char *)(sub_142cba0e0(((struct class_146402ad0 *)(a1->f0x118_64))))) + 32);
                sub_145362750(local_88);
                local_48 = *(uint128_t *)&a1->f0x140_32;
                local_b8 = 0;
                sub_144f413e0(&local_48, &local_78, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_88)), 0);
                a1->f0x148_f32 = as_f32(local_78) + -0.5f;
                goto L_1458cef48;
            }
        }
    }
    sub_1438bbaa0(((void *)(a1->f0x10_64)), ((struct s_1400044d0_16 *)(local_88)));
    *(uint128_t *)&a1->f0x140_32 = *(uint128_t *)local_88;
L_1458cef48:
    v3 = *(uint128_t *)(a1->f0x10_64 + 112);
    local_58 = v3;
    sub_144dc3790(&local_58, local_88);
    v4 = *(float_u *)&local_88[4];
    local_68 = v3;
    sub_144dc3790(&local_68, &local_78);
    a1->f0x164_32 = (uint32_t)as_u128(atan2f(as_f32(local_78) - a1->f0x140_f32, a1->f0x144_f32 - v4));
    a1->f0x255_8 = 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
    return;
}

void *sub_1458cefc0(uint32_t a1)
{
    struct s_1458cefc0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

void sub_1458cf010(struct s_1458cf010_0 *a1, struct s_1458cf010_1 *a2, void *a3)
{
    void *v1, *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v16;
    uint64_t v4, v13, v14, v15;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    a1->f0x8_8 = 1;
    a1->f0x50_8 = 0;
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, local_68);
    v1 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v1 = *(uint128_t *)local_68;
    v2 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v2 = *(uint128_t *)a3;
    ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a2,   &v3);
    a1->f0x40_32 = v3;
    v4 = sub_1458cf1c0(a2->f0x9c_32);
    a1->f0x48_64 = v4;
    v5 = *(uint128_t *)v2;
    v6 = v_fsub32x4(v5, *(uint128_u *)v1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v11;
    v12 = a1->f0x44_32;
    v13 = a1->f0x44_64;
    v14 = a1->f0x4c_64;
    *(ptr_u *)local_68 = a2;
    v15 = (uint64_t)((((uint128_t)v14 << 64) | v13) >> 32);
    v16 = sub_141911ab0(a2->f0x30_8, a2->f0x9c_32);
    local_78 = v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5);
    local_88 = *(uint128_t *)v1;
    a1->f0x9_8 = (uint8_t)sub_140548f10(((struct s_140406f40_0 *)(a1)), &local_88, &local_78, v3, 1, v15, 0, 1, ((uint64_t)(local_68)), 0, (uint8_t)v4 & 1, 0, 0, 0, 0, (uint32_t)v16);
    return;
}
