#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/network/network_1406af110.h"
#include "americas/src/sub_story/game/network/network_1406afb00.h"
#include "americas/src/sub_story/game/network/network_1406afb50.h"
#include "americas/src/sub_story/game/task/ai_1412a8bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145207c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145207d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145207d30.h"
#include "americas/src/sub_story/game/script/script_145207de0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14034efb0(void *a1, struct s_14034efb0_1 *a2)
{
    struct s_14034efb0_33 *v1;
    struct s_14034efb0_34 *v2;
    uint8_t local_58[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        sub_1406af310(a2->f0x30_64, *(uint64_u *)a1, a2->f0x38_64);
        v1 = (struct s_14034efb0_33 *)a2->f0x30_64;
        v2 = (struct s_14034efb0_34 *)a2->f0x38_64;
        if (__builtin_expect(!!((uint8_t)sub_1406af410(v1->f0xa918_64, v2->f0x0_64) != 0), 0)) {
            sub_1406af1c0(v1); return;
        }
        sub_1403d2d80(local_58, a2->f0x10_64, a2->f0x18_64, *(uint64_u *)a1, v1, v2);
        sub_14034f280(a1, local_58, a2);
        sub_14034f060(*(uint64_u *)(*(uint64_u *)a1 + 1744), local_58);
        sub_1406af1c0(a2->f0x30_64);
    }
    return;
}

void sub_14034f060(void *a1, struct s_14034f0b0_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, a1 + 152, a1 + 80);
    sub_14034f0b0(a1 + 168, a2);
    sub_1403d2e10(a2); return;
}

void sub_14034f0b0(struct s_14034f0b0_0 *a1, struct s_14034f0b0_1 *a2)
{
    void *v1, *v2;
    uint128_t v3;
    uint128_t local_1068;
    uint128_t local_1058;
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
        v1 = (void *)a2->f0x0_64;
        v2 = (void *)a1->f0x0_64;
        v3 = *(uint128_t *)v1;
        local_1068 = *(uint128_t *)(v1 + 32);
        local_1058 = v3;
        sub_14034f550(v2, &local_1058, &local_1068, 0, local_830, local_1040);
        sub_14034f3b0(a1, a2, local_830, local_1040);
        sub_14034f170(a1, a2, local_1040);
    }
    return;
}

void sub_14034f170(void *a1, struct s_14034f170_1 *a2, struct s_14034f170_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_14034f170_32 *v3;
    void *v7;
    float v8, v10;
    bool v9, v11;
    uint16_t local_5c;
    uint16_t local_5a;

    v1 = a3->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = (struct s_14034f170_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_14034f710(a2, v7);
        v8 = *(float_u *)(v7 + 44);
        v9 = f32_unordered(v8, -1.0f);
        if (__builtin_expect(!!(f32_lessgreater(v8, -1.0f) || v9), 0)) {
            local_5a = f32_to_i32_trunc(v8);
            sub_1412a8ca0(a3, &local_5a);
        }
        v10 = *(float_u *)(v7 + 60);
        v11 = f32_unordered(v10, -1.0f);
        if (f32_lessgreater(v10, -1.0f) || v11) {
            local_5c = f32_to_i32_trunc(v10);
            sub_1412a8ca0(a3, &local_5c);
        }
        v12 = a3->f0x4_32;
        if (v12 == 0) break;
        v2 = v12;
    }
    return;
}

void sub_14034f280(void *a1, struct s_145207d30_0 *a2, struct s_14034f280_2 *a3)
{
    struct s_14034f280_32 *v1, *v14;
    uint32_t v2, v3, v4, v6, v7;
    struct s_14034f280_33 *v5;
    uint64_t v8, v9, v13, v15, v16, v17;
    struct s_145207d30_0 *v10;
    struct s_14034f280_2 *v11;
    void *v12;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_14034f280_32 *)a3->f0x30_64;
    v2 = v1->f0xa92c_32;
    v3 = v1->f0xa928_32;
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
            if ((uint8_t)sub_1403d3a40(v12) == 0) goto continue_b5;
            if (__builtin_expect(!!((uint8_t)sub_145207d30(a2, ((uint64_t)v10 & 0xffffffffffff0000) | 0xffff, ((uint64_t)v11 & 0xffffffffffffff00) | 1, v12) != 0), 1)) {
                v10 = (struct s_145207d30_0 *)__clobbered_rdx;
                v11 = (struct s_14034f280_2 *)__clobbered_r8;
            } else {
                v13 = *(uint64_u *)a1;
                v14 = (struct s_14034f280_32 *)a3->f0x30_64;
                *(ptr_u *)local_68 = v12;
                v15 = a3->f0x38_64;
                *(uint64_u *)&local_68[8] = v13;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v15;
                sub_1406afb50(v14, local_68);
                v10 = (struct s_145207d30_0 *)__clobbered_rdx;
                v11 = (struct s_14034f280_2 *)__clobbered_r8;
            }
        continue_b5:
            v9 = v9 + 160;
        } while (v8 != v9);
        if (__builtin_expect(!!(*(uint16_u *)&local_88[26] != 0), 0)) {
            v16 = *(uint64_u *)&local_88[16];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        }
    }
    if (__builtin_expect(!!(*(uint16_u *)&local_88[10] != 0), 0)) {
        v17 = *(uint64_u *)local_88;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    return;
}

void sub_14034f3b0(void *a1, struct s_14034f3b0_1 *a2, struct s_14034f3b0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v19;
    struct s_14034f3b0_32 *v3;
    void *v7, *v8, *v12, *v13, *v16, *v17;
    uint128_t v9, v10, v14, v18;
    float v11, v15;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_14034f3b0_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = (void *)a2->f0x0_64;
        v9 = *(uint128_u *)v7;
        v10 = *(uint128_t *)v8;
        local_78 = *(uint128_t *)(v8 + 32);
        local_68 = v10;
        local_88 = v_shuffle32x4(v9, v9, 0, 1, 2, 0);
        if (__builtin_expect(!!((uint8_t)sub_145207de0(&local_68, &local_78, &local_88) != 0), 0)) {
            sub_14034f710(a2, v7);
        } else {
            sub_145207c20(a2, v7);
        }
        v11 = *(float_u *)(v7 + 44);
        if (v11 != -1.0f) {
            v12 = (void *)a2->f0x0_64;
            v13 = *(ptr_u *)a1;
            v14 = *(uint128_t *)v12;
            local_a8 = *(uint128_t *)(v12 + 32);
            local_98 = v14;
            sub_14034f550(v13, &local_98, &local_a8, (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v15 = *(float_u *)(v7 + 60);
        if (v15 != -1.0f) {
            v16 = (void *)a2->f0x0_64;
            v17 = *(ptr_u *)a1;
            v18 = *(uint128_t *)v16;
            local_c8 = *(uint128_t *)(v16 + 32);
            local_b8 = v18;
            sub_14034f550(v17, &local_b8, &local_c8, (uint16_t)f32_to_i32_trunc(v15), a3, a4);
        }
        v19 = a3->f0x4_32;
        v2 = v19;
    } while (v2 != 0);
    return;
}

void sub_14034f550(void *a1, void *a2, void *a3, uint16_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    void *v3;
    struct s_14034f550_32 *v8;
    uint32_t v9, v10, v11, v12;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = a1 + ((uint32_t)a4 << 6);
    v4 = *(uint128_u *)(v3 + 48);
    v5 = v_shuffle32x4(v4, v4, 0, 1, 2, 0);
    v6 = *(uint128_u *)(v3 + 32);
    v7 = v_shuffle32x4(v6, v6, 0, 1, 2, 0);
    local_78 = v2;
    local_68 = v1;
    local_88 = v7;
    local_98 = v5;
    if ((uint8_t)sub_14034f6c0(&local_68, &local_78, &local_88, &local_98) == 0) {
        return;
    }
    local_b8 = v2;
    local_a8 = v1;
    local_c8 = v7;
    if (__builtin_expect(!!((uint8_t)sub_145207de0(&local_a8, &local_b8, &local_c8) != 0), 0)) {
        local_e8 = v2;
        local_d8 = v1;
        local_f8 = v5;
        if ((uint8_t)sub_145207de0(&local_d8, &local_e8, &local_f8) == 0) {
            v8 = (struct s_14034f550_32 *)a5;
        } else {
            v8 = (struct s_14034f550_32 *)a6;
        }
    } else {
        v8 = (struct s_14034f550_32 *)a5;
    }
    v9 = v8->f0x0_32;
    v10 = v8->f0x4_32;
    if (v10 == v9) {
        __trap("bp");
    }
    v11 = v8->f0xc_32;
    *(uint16_u *)((void *)v8 + ((uint64_t)v11 << 1) + 16) = a4;
    v12 = v11 + 1;
    v8->f0xc_32 = v12 - (v12 >= v9 ? v9 : 0);
    v8->f0x4_32 = v10 + 1;
    return;
}

int8_t sub_14034f6c0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5;

    v2 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    v3 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v1, *(uint128_u *)a4), v_fsub32x4(*(uint128_t *)a3, v1)), 0);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fmul32x4(v2, v2), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

void sub_14034f710(struct s_14034f710_0 *a1, struct s_14034f710_1 *a2)
{
    float v1;
    struct s_14034f710_32 *v2, *v8, *v11;
    int16_t v3;
    uint64_t v4, v5, v6, v7, v9, v10;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_14034f710_32 *)a1->f0x10_64;
    v3 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_145207d00(v2->f0xa928_32, v2->f0xa92c_32, v1, a2->f0x1c_32) <= v3) {
        return;
    }
    v4 = v3;
    v5 = (uint64_t)((uint32_t)v3 << 5) * 5;
    for (;;) {
        v6 = *(uint64_u *)a1->f0x18_64 + v5;
        if ((uint8_t)sub_1406afb00(a1, (uint16_t)v4, 0, v6) == 0) {
            v7 = a1->f0x8_64;
            v9 = a1->f0x30_64;
            v8 = (struct s_14034f710_32 *)a1->f0x10_64;
            v10 = a1->f0x20_64;
            *(uint64_u *)local_58 = v6;
            *(uint64_u *)&local_58[8] = v7;
            *(uint64_u *)&local_58[16] = v10;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v9;
            sub_1406afb50(v8, local_58);
        }
        v11 = (struct s_14034f710_32 *)a1->f0x10_64;
        v4 = v4 + 1;
        if (v4 < (uint16_t)sub_145207d00(v11->f0xa928_32, v11->f0xa92c_32, a2->f0xc_32, a2->f0x1c_32)) {
            v5 = v5 + 160;
        } else {
            break;
        }
    }
    return;
}
