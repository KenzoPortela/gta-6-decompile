#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405910e0.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/control/control_140591140.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076cc50.h"
#include "americas/src/sub_story/game/audio/audio_1409315c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/audio/audio_140cdceb0.h"
#include "americas/src/sub_story/game/audio/audio_140fbc760.h"
#include "americas/src/sub_story/game/script/script_141b463f0.h"
#include "americas/src/sub_story/game/network/network_144033d60.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/scene/scene_14530e9a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14076bde0(struct s_14076bde0_0 *a1, uint8_t a2)
{
    if ((a2 & 6) != 0 && (a1->f0x148_32 & 0x20) == 0) {
        sub_14076be40(a1);
    }
    return VCALL(a1, 55)(a1);
}

void class_14619dba0::vf55(uint16_t a2)
{
    if ((a2 >> 9) & 1) {
        sub_140cdceb0(((struct s_14050c330_0 *)(this))); return;
    }
    return;
}

void class_1461a2120::vf55(uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 0x12) != 0), 0)) {
        sub_14076c100(((struct s_14050c330_0 *)(this)), 512); return;
    }
    return;
}

uint64_t sub_14076be40(struct s_14076be50_0 *a1)
{
    return sub_14076be50(a1);
}

uint64_t sub_14076be50(struct s_14076be50_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint64_t local_28;

    v1 = atomic_or32((uint64_t)&a1->f0x148_8, 32);
    if (a1->f0x155_8 == 1) {
        v2 = sub_14076c000(a1);
        ((struct class_146315380 *)((struct class_146315380 *)&local_28))->ctor(a1);
        local_28 = (uint64_t)&g_146316940;
        sub_140591110(a1, ((uint64_t)(&local_28)));
        sub_1405910e0(((struct s_14050c330_0 *)(a1->f0x70_64)));
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            VCALL(a1, 21)(a1);
        }
    }
    v3 = VCALL(a1, 42)(a1);
    a1->f0x148_8 = a1->f0x148_8 & 0xdf;
    return v3;
}

uint64_t sub_14076bee0(struct s_14076bee0_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = ((struct class_14630f060 *)((struct class_14630f060 *)a1))->vf21();
    v2 = a1->f0x16c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x170_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v1 = VCALL(v6, 21)(v6);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return v1;
}

uint64_t class_14630f060::vf21()
{
    struct class_14630f060 *self = this;
    uint32_t v1;
    struct s_14076bf30_32 *v2;

    v1 = atomic_or32((uint64_t)&self->f0x148_32, 64);
    v2 = (struct s_14076bf30_32 *)sub_14076bf70(((struct s_14050c330_0 *)(self)));
    return sub_14076bfc0(v2->f0x12e4_32, ((void *)(v2->f0x12f8_64)), self->f0x130_32, 2);
}

uint64_t sub_14076bf70(struct s_144f21d00_0 *a1)
{
    return sub_14076bf80(a1);
}

uint64_t sub_14076bf80(struct s_144f21d00_0 *a1)
{
    return sub_14076bf90(a1);
}

uint64_t sub_14076bf90(struct s_144f21d00_0 *a1)
{
    struct s_14076bf90_32 *v1;

    v1 = (struct s_14076bf90_32 *)sub_144f21d00(a1);
    return VCALL(v1, 54)(v1);
}

struct class_14630f5d0 *class_146310bd0::vf54()
{
    return (struct class_14630f5d0 *)this->f0x1e8_64;
}

uint64_t sub_14076bfc0(uint32_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t rax;
    uint64_t v1;
    void *v2, *v3;
    uint8_t local_8[8];

    *(uint64_u *)local_8 = rax;
    *(uint8_t *)&local_8[7] = a4;
    if (a3 >= a1) {
        return *(uint64_u *)local_8;
    }
    v1 = a3;
    if (__builtin_expect(!!((*(uint8_t *)&local_8[7] & 1) != 0), 0)) {
        v2 = ((char *)(a2)) + v1;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    }
    if ((*(uint8_t *)&local_8[7] & 2) != 0) {
        v3 = ((char *)(a2)) + v1;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
    }
    return *(uint64_u *)local_8;
}

uint64_t class_14619dba0::vf42()
{
    return sub_14076c2a0(this);
}

int32_t sub_14076c000(struct s_14076c000_0 *a1)
{
    uint64_t v1, v11;
    struct s_14076c000_32 *v2;
    struct s_14076c000_33 *v3;
    uint128_t v4;
    float v5, v6, v7, v9;
    bool v8, v10;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[24];

    *(ptr_u *)local_30 = (void *)&g_146316780;
    *(ptr_u *)&local_30[8] = &local_38;
    local_38 = 0;
    local_40 = 0;
    *(ptr_u *)&local_30[16] = &local_40;
    sub_14530e210(((struct s_140669d40_32 *)(a1->f0x78_64)), local_30);
    v1 = sub_140591010(a1, ((struct class_146316780 *)(local_30)));
    v2 = (struct s_14076c000_32 *)sub_14530ec90(a1);
    v3 = ((struct s_140008a30_3 *)(*(ptr_u *)&local_30[16]));
    v4 = (uint128_t)as_u32(v2->f0x0_f32 + v3->f0x0_f32);
    v5 = v2->f0x4_f32 + v3->f0x4_f32;
    if (__builtin_expect(!!(as_f32((uint32_t)(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.7014117e38f), 0)) {
        v4 = 0x7d4ccccc;
    }
    if (as_f32(as_u32(v5) & 0x7fffffff) > 1.7014117e38f) {
        v6 = 1.7014117e37f;
    } else {
        v6 = v5;
    }
    v7 = a1->f0x118_f32;
    v8 = f32_unordered(v7, as_f32((uint32_t)v4));
    if (!f32_lessgreater(v7, as_f32((uint32_t)v4)) && !v8) {
        v9 = a1->f0x11c_f32;
        v10 = f32_unordered(v9, v6);
        if (__builtin_expect(!!(!f32_lessgreater(v9, v6) && !v10), 0)) {
            v11 = 4;
            sub_14076c100(a1, v11);
            return v1;
        }
    }
    a1->f0x118_32 = v4;
    a1->f0x11c_f32 = v6;
    v11 = 6;
    sub_14076c100(a1, v11);
    return v1;
}

uint64_t sub_14076c100(struct s_14076c100_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14076c100_32 *v3;

    v1 = a1->f0x14c_32;
    if (__builtin_expect(!!((~v1 & a2) == 0), 1)) {
        return sub_14076bde0(a1, (uint8_t)a2);
    }
    a1->f0x14c_32 = v1 | a2;
    v2 = sub_14076bde0(a1, a2);
    if (a1->f0x70_64 == 0) {
        return v2;
    }
    v3 = (struct s_14076c100_32 *)sub_14076bf70(a1);
    if ((int8_t)a2 > -1) {
        v2 = (uint64_t)v3;
    } else {
        v2 = sub_14076bfc0(v3->f0x12e4_32, ((void *)(v3->f0x12f8_64)), a1->f0x130_32, 1);
    }
    if ((a2 & 0xffffff7f) != 0) {
        return sub_14076bfc0(v3->f0x12e4_32, ((void *)(v3->f0x12f8_64)), a1->f0x130_32, 2);
    }
    return v2;
}

void class_146312440::vf42()
{
    uint32_t v1;
    struct s_14076c1b0_32 *v2;
    float v3, v4, v5, v6;

    v1 = this->f0x16c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14076c1b0_32 *)sub_1405c63d0(v1, ((void *)(this->f0x170_64)), 0);
    v3 = v2->f0x108_f32;
    v4 = v2->f0x10c_f32;
    v5 = this->f0x1c0_f32 - v3;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5))), 0)) {
        this->f0x1c0_f32 = v3;
        ((uint64_t (*)(FD_ANYARGS))sub_14076c100)(this, 64, 0);
    }
    v6 = this->f0x1c4_f32 - v4;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6))), 0)) {
        this->f0x1c4_f32 = v4;
        sub_14076c100(((struct s_14050c330_0 *)(this)), 64); return;
    }
    return;
}

uint64_t sub_14076c2a0(struct class_14619dba0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v9;
    uint128_t v5, v6, v7, v8, v10;
    uint8_t v11;
    uint8_t local_53[1];
    uint8_t local_52[1];
    uint8_t local_51[1];
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[16];
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t local_20[8];

    sub_140fbc760(((struct s_14007c4d0_32 *)(local_40)), 0.0f, 0.0f, 1.0f, 0x3f800000);
    local_48 = 0;
    local_2c = 0;
    sub_14076c8d0(a1, &local_48, ((struct s_14006aff0_33 *)(&local_2c)), local_20, ((uint64_t)(local_53)));
    v1 = local_2c;
    if (__builtin_expect(!!((uint8_t)sub_14076c410(v1) != 0), 0)) {
        sub_14076cc50(local_50, v1);
        v2 = (uint64_t)local_50;
    } else {
        sub_14076c770(local_50, local_48, v1, local_51, ((uint64_t)(local_52)));
        v2 = (uint64_t)local_50;
    }
    local_28 = *(uint64_u *)v2;
    v3 = sub_14076c4b0(((struct s_14076c4b0_0 *)(a1)), ((struct s_140008a30_3 *)(&local_28)), ((struct s_140303700_1 *)(local_40)));
    v4 = *(uint64_u *)local_40;
    v5 = v_fcmp_oeq32x4((uint128_t)a1->f0x1ac_64, (uint128_t)v4);
    v6 = v_eq32x4(v5, v5);
    if (__builtin_expect(!!((~v_shuffle32x4(v5, v5, 0, 0, 5, 5) & v6 & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v7 = v_fcmp_une32x4((uint128_t)a1->f0x1b4_64, (uint128_t)*(uint64_u *)&local_40[8]), (v_shuffle32x4(v7, v7, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0)), 0)) {
        v8 = v_fcmp_oeq32x4((uint128_t)v4, (uint128_t)*(uint64_u *)&g_1474f7590);
        v9 = *(uint64_u *)&local_40[8];
        if (__builtin_expect(!!((~v_shuffle32x4(v8, v8, 0, 0, 5, 5) & v6 & u128(0x8000000000000000, 0x8000000000000000)) == 0), 0)) {
            v10 = v_fcmp_une32x4((uint128_t)v9, (uint128_t)*(uint64_u *)&g_1474f7598);
            v11 = (v_shuffle32x4(v10, v10, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
        } else {
            v11 = 1;
        }
        a1->f0x1a8_8 = v11;
        a1->f0x1ac_64 = v4;
        a1->f0x1b4_64 = v9;
        v3 = sub_14076c100(((struct s_14050c330_0 *)(a1)), 1024);
    }
    return v3;
}

int8_t sub_14076c410(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    if (*(uint8_t *)&g_1474f75c0 != 1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1474f75b0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1474f75b8;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 3472;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 216) == a1), 0)) {
                    return (v12 | (v6 << 4)) != -1;
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

uint64_t sub_14076c4b0(struct s_14076c4b0_0 *a1, struct s_14076c4b0_1 *a2, struct s_14076c6a0_0 *a3)
{
    float v1, v2, v4, v5, v10, v11;
    uint32_t v3, v7, v8;
    uint64_t v6;
    struct s_140fbc760_0 *v9;
    bool v12;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_70[8];
    uint8_t local_68[24];

    sub_14076c640(((struct s_14050c330_0 *)(a1)), local_90);
    v2 = a2->f0x0_f32;
    v1 = *(float_u *)local_90;
    if (!(v1 > 0.0f)) {
        v3 = as_u32(v2);
    } else {
        v4 = *(float_u *)&local_90[4];
        if (!(v4 > 0.0f)) {
            v3 = as_u32(v2);
        } else if (!(v2 > 0.0f)) {
            v3 = as_u32(v2);
        } else {
            v5 = a2->f0x4_f32;
            if (!(v5 > 0.0f)) {
                v3 = as_u32(v2);
            } else {
                *(float_u *)local_70 = v2;
                *(float_u *)&local_70[4] = v5;
                sub_14076c710(((struct s_1401514d0_33 *)(a1)), ((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(local_70)));
                v6 = sub_14530ecb0(((struct s_14050c330_0 *)(a1)));
                v7 = (uint32_t)sub_14530ed40(((struct s_14050c330_0 *)(a1)));
                sub_14076cb20(((struct class_146196d80 *)(local_68)), *(uint32_u *)local_88, *(uint32_u *)&local_88[4], v1, v4, v7, (uint32_t)v6);
                *(uint128_u *)a3 = *(uint128_t *)local_68;
                v3 = a2->f0x0_32;
            }
        }
    }
    v8 = a2->f0x4_32;
    *(ptr_u *)local_68 = (void *)&g_146316a80;
    *(ptr_u *)&local_68[8] = a3;
    *(uint32_u *)&local_68[16] = v3;
    *(uint32_u *)&local_68[20] = v8;
    sub_14076c620(((struct s_140040120_33 *)(a1->f0x78_64)), ((struct class_146316a80 *)(local_68)));
    v9 = (struct s_140fbc760_0 *)sub_14076c6a0(a3);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v9 != 0), 1)) {
        return (uint64_t)v9;
    }
    v10 = a2->f0x0_f32;
    v11 = a2->f0x4_f32;
    v12 = f32_unordered(v10, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v10, 0.0f) || v12 || v11 != 0.0f), 1)) {
        v9 = (struct s_140fbc760_0 *)sub_14076ca90(((struct s_14007c4d0_32 *)(local_88)), a3, v10, v11);
        *(uint128_u *)a3 = *(uint128_t *)local_88;
    }
    return (uint64_t)v9;
}

void sub_14076c620(struct s_14076c620_0 *a1, struct class_146316a80 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_140591140(((void *)(a1->f0x0_64)), a1->f0x8_16, ((uint64_t)(a2))); return;
}

struct s_144f21c60_0 *sub_14076c640(struct s_14076c640_0 *a1, void *a2)
{
    struct s_144f21c60_0 *v1;
    struct s_14530e230_0 *v2;
    uint64_t local_40;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144f21c60_0 *)sub_140591260(a1, ((struct s_140007b80_0 *)(local_28)));
    v2 = (struct s_14530e230_0 *)a1->f0x70_64;
    local_38 = a1->f0x108_64;
    sub_14530e230(v2, &local_38, &local_40);
    *(uint64_u *)a2 = v_fdiv32x4((uint128_t)*(uint64_u *)&local_28[8], (uint128_t)local_40);
    return v1;
}

int32_t sub_14076c6a0(struct s_14076c6a0_0 *a1)
{
    float v1, v3;
    bool v2;

    if (!(1.1754944e-38f >= as_f32(a1->f0x0_32 & 0x7fffffff))) {
        return 0;
    }
    if (!(1.1754944e-38f >= as_f32((uint32_t)((uint128_t)a1->f0x4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return 0;
    }
    v1 = a1->f0x8_f32;
    v2 = f32_unordered(v1, 1.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 1.0f) || v2), 0)) {
        return 0;
    }
    v3 = a1->f0xc_f32;
    if (v3 >= 1.0f) {
        return (uint32_t)(1.0f >= v3);
    }
    return 0;
}

uint64_t sub_14076c710(struct s_14076c710_0 *a1, struct s_14076c710_1 *a2, struct s_140b45e30_2 *a3)
{
    uint64_t v1, v2;
    uint64_t local_28;

    sub_14076c640(((struct s_14050c330_0 *)(a1)), &local_28);
    v1 = sub_140b45d00(((void *)(a1->f0xe8_64)));
    ((void (*)(FD_ANYARGS))sub_140b45e30)(a2, &local_28, a3, (uint32_t)v1,   &v2);
    a2->f0x0_64 = v_fmax_x86_32x4((uint128_t)a2->f0x0_64, (uint128_t)local_28);
    return v2;
}

void sub_14076c770(void *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v8;
    struct s_14076c770_34 *v2;
    uint8_t v3;
    uint32_t v4, v11, v12;
    struct s_14076c770_35 *v5;
    bool v6, v13;
    uint16_t v7;
    uint64_t v9, v10;
    int32_t v14, v15;
    struct s_14076c770_36 *v16;
    uint32_t local_34;

    v1 = (void *)a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_14001a000_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint64_u *)a1 = 0;
    v3 = v2->f0x12d8_32;
    if (__builtin_expect(!!(((a3 != 0) & (a2 != 0)) != 1), 0)) {
        return;
    }
    sub_144033d60(&local_34, a2);
    v4 = local_34;
    if ((~v4 & 0x3fffff) == 0) {
        return;
    }
    *(uint8_t *)a4 = 1;
    v5 = ((struct s_14011ab90_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v4)));
    if (v5 == NULL) {
        return;
    }
    *(uint8_t *)v1 = 1;
    v6 = (v3 & 1) == 0;
    if (!v6) {
        sub_14528d8a0(*(uint32_u *)&g_14ab42e90, v4, 2);
    }
    v7 = v5->f0x28_16;
    if (v7 != 0) {
        v8 = (void *)v5->f0x20_64;
        v9 = 0;
        v10 = (uint32_t)v7 - 1;
        for (;;) {
            v11 = (uint32_t)(v9 + v10) >> 1;
            v12 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v11 << 2));
            if (v12 == a3) break;
            v13 = v12 < a3;
            v14 = v13 ? (uint32_t)v10 : v11 - 1;
            v15 = v13 ? v11 + 1 : (uint32_t)v9;
            if (v15 > v14) goto L_b14;
            v9 = (uint32_t)v15;
            v10 = (uint32_t)v14;
        }
        v16 = ((struct s_140060340_1 *)(*(ptr_u *)(v5->f0x30_64 + ((uint64_t)v11 << 3))));
        if (v16 != NULL) {
            *(uint64_u *)a1 = v_sitof32x4(v_zext16to32x4((uint64_t)v16->f0x38_32));
        }
    }
L_b14:
    if (!v6) {
        sub_14528d980(*(uint32_u *)&g_14ab42e90, v4, 2);
    }
    return;
}

void sub_14076c8d0(struct class_14619dba0 *a1, void *a2, struct s_14076c8d0_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v5, v7, v8, v9, v10, v12;
    struct s_14076c8d0_2 *v3, *v6, *v11;
    struct s_14076c8d0_32 *v4;
    uint8_t local_3c[4];

    v1 = (void *)a5;
    *(uint64_u *)a2 = a1->f0x188_64;
    a3->f0x0_32 = a1->f0x190_32;
    v2 = a1->f0x198_64;
    *(uint64_u *)a4 = v2;
    *(uint8_t *)v1 = a1->f0x1a0_8;
    if (a1->f0x188_64 == 0) {
        v3 = (struct s_14076c8d0_2 *)a1->f0x88_64;
        if (__builtin_expect(!!((uint8_t)sub_140299090(v3) != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_14066b470)(local_3c, 0);
            v4 = (struct s_14076c8d0_32 *)sub_14066b190(((struct s_140040120_33 *)(v3)), local_3c);
            if (__builtin_expect(!!(v4 == NULL), 1)) {
                v5 = 0;
                v4 = NULL;
            } else {
                v5 = v4->f0x8_64;
            }
        } else {
            v5 = 0;
            v4 = NULL;
        }
        *(uint64_u *)a2 = v5;
        if (a1->f0x190_32 != 0) goto L_b14;
        if (v4 != NULL) {
            a3->f0x0_32 = v4->f0x10_32;
            goto L_b14;
        }
    } else if (a1->f0x190_32 != 0) {
        if (v2 != 0) {
            v4 = NULL;
            goto L_b20;
        }
        goto L_b16;
    }
    v6 = (struct s_14076c8d0_2 *)a1->f0x88_64;
    if ((uint8_t)sub_140299090(v6) != 0) {
        sub_14066b470(local_3c);
        v4 = (struct s_14076c8d0_32 *)sub_14066b190(((struct s_140040120_33 *)(v6)), local_3c);
        if (v4 != NULL) {
            a3->f0x0_32 = v4->f0x10_32;
            goto L_b14;
        }
    }
    a3->f0x0_32 = 0;
    if (__builtin_expect(!!(a1->f0x198_64 != 0), 1)) {
        v4 = NULL;
        goto L_b20;
    L_b14:
        if (a1->f0x198_64 != 0) goto L_b20;
        if (v4 != NULL) {
            v7 = v4->f0x18_64;
            *(uint64_u *)a4 = v7;
            goto L_b20;
        }
    }
L_b16:
    a3 = (struct s_14076c8d0_2 *)a1->f0x88_64;
    if (__builtin_expect(!!((uint8_t)sub_140299090(a3) == 0), 0)) {
        v8 = 0;
        v4 = NULL;
        *(uint64_u *)a4 = v8;
    } else {
        ((void (*)(FD_ANYARGS))sub_14066b470)(local_3c, 0);
        v4 = (struct s_14076c8d0_32 *)sub_14066b190(((struct s_140040120_33 *)(a3)), local_3c);
        if (v4 == NULL) {
            v9 = 0;
            v4 = NULL;
            *(uint64_u *)a4 = v9;
        } else {
            v10 = v4->f0x18_64;
            *(uint64_u *)a4 = v10;
        }
    }
L_b20:
    if (a1->f0x1a0_8 != 0) {
        return;
    }
    if (v4 == NULL) {
        v11 = (struct s_14076c8d0_2 *)a1->f0x88_64;
        v12 = sub_140299090(v11);
        a3 = (struct s_14076c8d0_2 *)(((uint64_t)a3 & 0xffffffffffffff00) | 1);
        if (__builtin_expect(!!((uint8_t)v12 == 0), 1)) {
            *(uint8_t *)v1 = (uint8_t)(uint64_t)a3;
            return;
        }
        sub_14066b470(local_3c);
        v4 = (struct s_14076c8d0_32 *)sub_14066b190(((struct s_140040120_33 *)(v11)), local_3c);
        if (v4 == NULL) {
            *(uint8_t *)v1 = (uint8_t)(uint64_t)a3;
            return;
        }
    }
    a3 = (struct s_14076c8d0_2 *)(((uint64_t)a3 & 0xffffffffffffff00) | v4->f0x20_8);
    *(uint8_t *)v1 = (uint8_t)(uint64_t)a3;
    return;
}

struct s_140fbc760_0 *sub_14076ca90(struct s_140fbc760_0 *a1, struct s_14076ca90_1 *a2, float a3, float a4)
{
    float v1, v2;

    if (!(a3 > 0.0f)) {
        return ((struct s_14007c4d0_32 *)(sub_140438820(a1)));
    }
    if (a4 > 0.0f) {
        v1 = a2->f0x8_f32;
        if (v1 > 0.0f) {
            v2 = a2->f0xc_f32;
            if (v2 > 0.0f) {
                return (struct s_140fbc760_0 *)sub_140fbc760(a1, f32_fma(a2->f0x0_f32, a3, 0.5f), f32_fma(a2->f0x4_f32, a4, 0.5f), f32_fma(a3, v1, 0.5f), f32_fma(a4, v2, 0.5f));
            }
        }
    }
    return ((struct s_14007c4d0_32 *)(sub_140438820(a1)));
}

void sub_14076cb20(struct class_146196d80 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    float v3;

    v2 = a7;
    v1 = a6;
    v3 = as_f32(a5);
    if (a2 + 0.5f >= a4) {
        if (a3 + 0.5f >= v3) {
            sub_140438820(a1);
            ((struct class_146196d80 *)(a1))->vf7(a4 / a2);
            ((struct class_1465468e0 *)((struct class_1465468e0 *)a1))->vf3(v3 / a3);
            *(uint32_u *)a1 = (uint32_t)sub_14076cc20(insert128(0x3f800000, as_u32(1.0f - a1->f0x8_f32), 0, 32), v1);
            *(uint32_u *)(((char *)((void *)a1)) + 4) = (uint32_t)sub_14076cc20(insert128(0x3f800000, as_u32(1.0f - a1->f0xc_f32), 0, 32), v2);
            return;
        }
    }
    sub_140fbc760(((struct s_14007c4d0_32 *)(a1)), 0.0f, 0.0f, 1.0f, 0x3f800000);
    return;
}

uint128_t sub_14076cc20(uint128_t a1, uint32_t a2)
{
    if (a2 != 2) {
        if (a2 == 1) {
            a1 = insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.5f), 0, 32);
        } else {
            a1 = 0;
        }
    }
    return a1;
}
