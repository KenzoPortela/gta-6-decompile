#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14341f9e0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/task/ai_1403d3b30.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/task/ai_1412a8bb0.h"
#include "americas/src/sub_story/game/task/ai_143416730.h"
#include "americas/src/sub_story/game/task/ai_14341c010.h"
#include "americas/src/sub_story/game/task/ai_143bb9ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145245cc0.h"
#include "americas/src/sub_story/game/task/ai_145245ce0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14341f9e0(uint64_t a1, struct s_14341f9e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143420b20(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143420a70(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_14341fa60(uint64_t a1, struct s_14341fa60_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143420900(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143420850(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_14341fae0(uint64_t a1, struct s_14341fae0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_1434206e0(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143420630(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_14341fb60(uint64_t a1, struct s_14341fb60_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341fc90(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341fbe0(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_14341fbe0(uint64_t a1, uint8_t a2, struct s_14341fbe0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341fbe0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341fbe0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_1434205d0(local_80, a2, &local_70);
            v3 = v3 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341fc90(uint64_t a1, uint8_t a2, struct s_14341fc90_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341fc90_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341fc90_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341fd40(local_80, a2, &local_70);
            v3 = v3 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341fd40(struct s_14341fd40_0 *a1, uint8_t a2, struct s_14341fd40_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341fda0(a1, a3);
    }
    sub_143416fc0(a1, a3);
    sub_14341c3e0(a3->f0x18_64); return;
}

void sub_14341fda0(void *a1, struct s_14341fda0_1 *a2)
{
    uint64_t v1, v2, v3;
    uint128_t local_68;
    uint8_t local_50[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        v1 = a2->f0x10_64;
        v2 = *(uint64_u *)a1;
        v3 = a2->f0x18_64;
        local_68 = *(uint128_u *)((void *)a2 + 48);
        sub_1403d2d80(local_50, v1, v3, v2, __unset(stack_28), __unset(stack_30));
        sub_14341fe10(a1, local_50, a2);
        sub_14341ff30(*(uint64_u *)(*(uint64_u *)a1 + 1744), local_50);
    }
    return;
}

void sub_14341fe10(void *a1, struct s_143420570_0 *a2, struct s_14341fe10_2 *a3)
{
    struct s_14341fe10_32 *v1, *v14;
    uint32_t v2, v3, v4, v6, v7;
    struct s_14341fe10_33 *v5;
    uint64_t v8, v9, v13, v15, v16, v17;
    struct s_143420570_0 *v10;
    struct s_14341fe10_2 *v11;
    void *v12;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_14341fe10_32 *)a3->f0x30_64;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = *(ptr_u *)a1;
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7);
        v9 = 0;
        v10 = a2;
        v11 = a3;
        do {
            v12 = (void *)(v5->f0x8_64 + v9);
            if ((uint8_t)sub_1403d3a40(v12) == 0) goto continue_b8;
            if ((uint8_t)sub_143420570(a2, ((uint64_t)v10 & 0xffffffffffff0000) | 0xffff, ((uint64_t)v11 & 0xffffffffffffff00) | 1, v12) != 0) {
                v10 = (struct s_143420570_0 *)__clobbered_rdx;
                v11 = (struct s_14341fe10_2 *)__clobbered_r8;
            } else {
                v13 = *(uint64_u *)a1;
                v14 = (struct s_14341fe10_32 *)a3->f0x30_64;
                v15 = a3->f0x38_64;
                *(ptr_u *)local_68 = v12;
                *(uint64_u *)&local_68[8] = v13;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v15;
                sub_1403d3b30(v14, local_68);
                v10 = (struct s_143420570_0 *)__clobbered_rdx;
                v11 = (struct s_14341fe10_2 *)__clobbered_r8;
            }
        continue_b8:
            v9 = v9 + 160;
        } while (v8 != v9);
        if (*(uint16_u *)&local_88[26] != 0) {
            v16 = *(uint64_u *)&local_88[16];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        }
    }
    if (*(uint16_u *)&local_88[10] != 0) {
        v17 = *(uint64_u *)local_88;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    return;
}

void sub_14341ff30(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, a1 + 152, a1 + 80);
    sub_14341ff80(a1 + 168, a2);
    sub_1403d2e10(a2); return;
}

void sub_14341ff80(struct s_14341ff80_0 *a1, struct s_14341ff80_1 *a2)
{
    uint8_t local_1040[16];
    uint8_t local_830[16];

    __chkstk();
    if (a1->f0x8_16 != 0) {
        *(uint32_u *)&local_830[12] = 0;
        *(uint64_u *)&local_830[4] = 0;
        *(uint32_u *)local_830 = 1024;
        *(uint32_u *)&local_1040[12] = 0;
        *(uint64_u *)&local_1040[4] = 0;
        *(uint32_u *)local_1040 = 1024;
        sub_143417580(a1->f0x0_64, a2->f0x0_64, 0, local_830, local_1040);
        sub_143420020(a1, a2, local_830, local_1040);
        sub_143420130(a1, a2, local_1040);
    }
    return;
}

void sub_143420020(void *a1, struct s_143420020_1 *a2, struct s_143420020_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_143420020_32 *v3;
    void *v7, *v9;
    uint128_t v8;
    float v10, v11;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_143420020_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = *(uint128_u *)v7;
        v9 = (void *)a2->f0x0_64;
        local_58 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
        if ((uint8_t)sub_145245ce0(v9, &local_58) == 0) {
            sub_1434204a0(a2, v7);
        } else {
            sub_143420380(a2, v7);
        }
        v10 = *(float_u *)(v7 + 44);
        if (v10 != -1.0f) {
            sub_143417580(*(uint64_u *)a1, a2->f0x0_64, (uint16_t)f32_to_i32_trunc(v10), a3, a4);
        }
        v11 = *(float_u *)(v7 + 60);
        if (v11 != -1.0f) {
            sub_143417580(*(uint64_u *)a1, a2->f0x0_64, (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v12 = a3->f0x4_32;
        v2 = v12;
    } while (v2 != 0);
    return;
}

void sub_143420130(void *a1, struct s_143420130_1 *a2, struct s_143420130_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    struct s_143420130_32 *v3;
    void *v7;
    float v8, v14;
    uint64_t local_78;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    local_78 = (uint64_t)a3 + 16;
    v2 = v1;
    do {
        v3 = (struct s_143420130_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_143420380(a2, v7);
        v8 = *(float_u *)(v7 + 44);
        v9 = a3->f0x4_32;
        if (v8 != -1.0f) {
            v10 = a3->f0x0_32;
            if (v9 == v10) {
                __trap("bp");
            }
            v11 = a3->f0xc_32;
            *(uint16_u *)((void *)a3 + ((uint64_t)v11 << 1) + 16) = f32_to_i32_trunc(v8);
            v12 = v11 + 1;
            v13 = v9 + 1;
            a3->f0xc_32 = v12 - (v12 < v10 ? 0 : v10);
            a3->f0x4_32 = v13;
            v2 = v13;
        } else {
            v2 = v9;
        }
        v14 = *(float_u *)(v7 + 60);
        if (v14 == -1.0f) continue;
        v15 = a3->f0x0_32;
        if (v2 == v15) {
            __trap("bp");
        }
        v16 = a3->f0xc_32;
        *(uint16_u *)((void *)a3 + ((uint64_t)v16 << 1) + 16) = f32_to_i32_trunc(v14);
        v17 = v16 + 1;
        v18 = v2 + 1;
        a3->f0xc_32 = v17 - (v17 < v15 ? 0 : v15);
        a3->f0x4_32 = v18;
        v2 = v18;
    } while (v2 != 0);
    return;
}

void sub_143420380(struct s_143420380_0 *a1, struct s_143420380_1 *a2)
{
    float v1;
    struct s_143420380_32 *v2, *v8, *v11;
    uint16_t v3;
    uint64_t v4, v5, v6, v7, v9, v10;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_143420380_32 *)a1->f0x10_64;
    v3 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1412a9020(v2->f0x0_32, v2->f0x4_32, v1, a2->f0x1c_32) <= v3) {
        return;
    }
    v4 = v3;
    v5 = (uint64_t)((uint32_t)v3 << 5) * 5;
    for (;;) {
        v6 = *(uint64_u *)a1->f0x18_64 + v5;
        if ((uint8_t)sub_143420450(a1, (uint16_t)v4, 0, v6) == 0) {
            v7 = a1->f0x8_64;
            v8 = (struct s_143420380_32 *)a1->f0x10_64;
            v9 = a1->f0x30_64;
            v10 = a1->f0x20_64;
            *(uint64_u *)local_58 = v6;
            *(uint64_u *)&local_58[8] = v7;
            *(uint64_u *)&local_58[16] = v10;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v9;
            sub_1403d3b30(v8, local_58);
        }
        v11 = (struct s_143420380_32 *)a1->f0x10_64;
        v4 = v4 + 1;
        if (v4 < (uint16_t)sub_1412a9020(v11->f0x0_32, v11->f0x4_32, a2->f0xc_32, a2->f0x1c_32)) {
            v5 = v5 + 160;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_143420450(struct s_143420450_0 *a1, uint16_t a2, uint8_t a3, void *a4)
{
    struct s_143420450_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    uint8_t local_40[42];

    v1 = (struct s_143420450_32 *)a1->f0x28_64;
    v2 = a1->f0x30_64;
    v3 = a1->f0x8_64;
    v4 = a1->f0x20_64;
    *(ptr_u *)local_40 = a4;
    *(uint64_u *)&local_40[8] = v3;
    *(uint64_u *)&local_40[16] = v2;
    *(uint8_t *)&local_40[24] = a3;
    *(uint64_u *)&local_40[32] = v4;
    *(uint16_u *)&local_40[40] = a2;
    ((fn_t)v1->f0x120_64)(local_40);
    v5 = (uint8_t)sub_143bbe5f0(v1, local_40) ^ 1;
    return v5;
}

void sub_1434204a0(struct s_1434204a0_0 *a1, struct s_1434204a0_1 *a2)
{
    float v1;
    struct s_1434204a0_32 *v2, *v8, *v11;
    uint16_t v3;
    uint64_t v4, v5, v7, v9, v10;
    void *v6;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_1434204a0_32 *)a1->f0x10_64;
    v3 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1412a9020(v2->f0x0_32, v2->f0x4_32, v1, a2->f0x1c_32) <= v3) {
        return;
    }
    v4 = v3;
    v5 = (uint64_t)((uint32_t)v3 << 5) * 5;
    for (;;) {
        v6 = (void *)(*(uint64_u *)a1->f0x18_64 + v5);
        if ((uint8_t)sub_143420570(a1, (uint32_t)v4, 0, v6) == 0) {
            v7 = a1->f0x8_64;
            v8 = (struct s_1434204a0_32 *)a1->f0x10_64;
            v9 = a1->f0x30_64;
            v10 = a1->f0x20_64;
            *(ptr_u *)local_58 = v6;
            *(uint64_u *)&local_58[8] = v7;
            *(uint64_u *)&local_58[16] = v10;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v9;
            sub_1403d3b30(v8, local_58);
        }
        v11 = (struct s_1434204a0_32 *)a1->f0x10_64;
        v4 = v4 + 1;
        if (v4 < (uint16_t)sub_1412a9020(v11->f0x0_32, v11->f0x4_32, a2->f0xc_32, a2->f0x1c_32)) {
            v5 = v5 + 160;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_143420570(struct s_143420570_0 *a1, uint16_t a2, uint8_t a3, void *a4)
{
    void *v1;
    uint128_t local_38;

    v1 = (void *)a1->f0x0_64;
    local_38 = *(uint128_u *)(a4 + 56);
    if ((uint8_t)sub_145245cc0(v1, &local_38) == 0) {
        return 1;
    }
    return sub_143420450(a1, a2, a3, a4);
}

void sub_1434205d0(struct s_1434205d0_0 *a1, uint8_t a2, struct s_1434205d0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341fda0(a1, a3);
    }
    sub_143417c90(a1, a3);
    sub_14341c3e0(a3->f0x18_64); return;
}

void sub_143420630(uint64_t a1, uint8_t a2, struct s_143420630_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143420630_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143420630_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_1434207f0(local_80, a2, &local_70);
            v3 = v3 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_1434206e0(uint64_t a1, uint8_t a2, struct s_1434206e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_1434206e0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_1434206e0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143420790(local_80, a2, &local_70);
            v3 = v3 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143420790(struct s_143420790_0 *a1, uint8_t a2, struct s_143420790_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341fda0(a1, a3);
    }
    sub_143417ff0(a1, a3);
    sub_14341c3e0(a3->f0x18_64); return;
}

void sub_1434207f0(struct s_1434207f0_0 *a1, uint8_t a2, struct s_1434207f0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341fda0(a1, a3);
    }
    sub_1434185d0(a1, a3);
    sub_14341c3e0(a3->f0x18_64); return;
}

void sub_143420850(uint64_t a1, uint8_t a2, struct s_143420850_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143420850_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143420850_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143420a10(local_80, a2, &local_70);
            v3 = v3 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143420900(uint64_t a1, uint8_t a2, struct s_143420900_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143420900_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143420900_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_1434209b0(local_80, a2, &local_70);
            v3 = v3 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_1434209b0(struct s_1434209b0_0 *a1, uint8_t a2, struct s_1434209b0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341fda0(a1, a3);
    }
    sub_143418940(a1, a3);
    sub_14341c3e0(a3->f0x18_64); return;
}

void sub_143420a10(struct s_143420a10_0 *a1, uint8_t a2, struct s_143420a10_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341fda0(a1, a3);
    }
    sub_143418f20(a1, a3);
    sub_14341c3e0(a3->f0x18_64); return;
}

void sub_143420a70(uint64_t a1, uint8_t a2, struct s_143420a70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143420a70_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143420a70_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143420c30(local_80, a2, &local_70);
            v3 = v3 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143420b20(uint64_t a1, uint8_t a2, struct s_143420b20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143420b20_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143420b20_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143420bd0(local_80, a2, &local_70);
            v3 = v3 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143420bd0(struct s_143420bd0_0 *a1, uint8_t a2, struct s_143420bd0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341fda0(a1, a3);
    }
    sub_143419290(a1, a3);
    sub_14341c3e0(a3->f0x18_64); return;
}

void sub_143420c30(struct s_143420c30_0 *a1, uint8_t a2, struct s_143420c30_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341fda0(a1, a3);
    }
    sub_1434198f0(a1, a3);
    sub_14341c3e0(a3->f0x18_64); return;
}
