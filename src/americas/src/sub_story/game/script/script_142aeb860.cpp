#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aeb860.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034460.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/streaming/streaming_1412903b0.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/script/script_1417b23b0.h"
#include "americas/src/sub_story/game/script/script_14186d1b0.h"
#include "americas/src/sub_story/game/script/script_14186d210.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/script/script_1418ce630.h"
#include "americas/src/sub_story/game/network/network_141911090.h"
#include "americas/src/sub_story/game/text/text_142234a40.h"
#include "americas/src/sub_story/game/script/script_142890130.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145767de0.h"
#include "americas/src/sub_story/game/script/script_1457f5870.h"
#include "americas/src/sub_story/game/network/network_145817450.h"
#include "americas/src/sub_story/game/network/network_1458174c0.h"
#include "americas/src/sub_story/game/network/network_1458174f0.h"
#include "americas/src/sub_story/game/network/network_145817510.h"

void sub_142aeb860(uint64_t a1, struct s_142aeb860_1 *a2)
{
    void *v1, *v4, *v6, *v7;
    uint32_t v2;
    uint64_t v3, v5, v9, v10, v11, v13, v14, v15;
    uint16_t v8, v12;
    uint64_t local_48;

    sub_142aeb990(((struct s_142aeb990_0 *)(((char *)((void *)a2)) + 40)));
    v1 = (void *)a2->f0x20_64;
    v2 = a2->f0x18_32;
    if (v2 != 0) {
        local_48 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 528 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b9;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + (v5 << 5);
                v8 = *(uint16_u *)(((char *)(v7)) + 26);
                if (v8 == 0) goto continue_b9;
                v9 = (uint64_t)v8 * 120;
                v10 = *(uint64_u *)(((char *)(v7)) + 16);
                v11 = 0;
                do {
                    sub_142aeba40(((struct s_142aeba40_0 *)(v10 + v11)));
                    v11 = v11 + 120;
                } while (v9 != v11);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b9:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 528;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x20_64;
    }
    a2->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    v12 = a2->f0x12_16;
    if (v12 == 0) {
        return;
    }
    v13 = a2->f0x8_64;
    v14 = (uint64_t)v12 * 0xffffffffffffff60;
    v15 = 8;
    for (;;) {
        sub_142aebac0(((struct s_142aebac0_0 *)(v13 + v15)));
        if (v14 + v15 != -152) {
            v15 = v15 + 160;
        } else {
            break;
        }
    }
    if (v13 != 0) {
        sub_144d9c130(v13); return;
    }
    return;
}

void sub_142aeb990(struct s_142aeb990_0 *a1)
{
    struct s_142aeb990_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8;
    struct s_142aeb990_33 *v4;

    v1 = (struct s_142aeb990_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (v1->f0x0_32 == 0) goto continue_b10;
            v1->f0x0_32 = 0;
            v4 = (struct s_142aeb990_33 *)v1->f0x10_64;
            v5 = v1->f0xc_32;
            if (v5 != 0) {
                v6 = v5;
                do {
                    if (v4->f0x0_32 != 0) {
                        v4->f0x0_32 = 0;
                        sub_140164010(((void *)(v4->f0x10_64)));
                        v7 = v1->f0xc_32 - 1;
                        v1->f0xc_32 = v7;
                        v6 = v7;
                    }
                    v4 = ((struct s_1401a0620_0 *)(((char *)((void *)v4)) + 24));
                } while (v6 != 0);
                v4 = (struct s_142aeb990_33 *)v1->f0x10_64;
            }
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v8 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v8;
            v3 = v8;
        continue_b10:
            v1 = ((struct s_142aeb990_32 *)(((char *)((void *)v1)) + 24));
        } while (v3 != 0);
        v1 = (struct s_142aeb990_32 *)a1->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142aeba40(struct s_142aeba40_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    if (a1->f0x62_16 != 0) {
        v3 = a1->f0x58_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x52_16 != 0) {
        v4 = a1->f0x48_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x32_16 != 0) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

void sub_142aebac0(struct s_142aebac0_0 *a1)
{
    void *v1, *v3, *v7;
    uint16_t v2, v6;
    uint64_t v4, v5, v8, v9;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x42_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x38_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v3)) + v5))));
            v5 = v5 + 24;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v6 = a1->f0x1a_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a1->f0x10_64;
    v8 = (uint32_t)v6 << 5;
    v9 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v7)) + v9))));
        v9 = v9 + 32;
    } while (v8 != v9);
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7))); return;
    }
    return;
}

struct class_14659e650 *sub_142aebb60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697bab8));
}

struct class_14659e650 *sub_142aebb70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697ba08));
}

void sub_142aebb80(uint64_t a1, struct s_142aebb80_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_64;
    v3 = (uint64_t)v1 * 120;
    v4 = 0;
    do {
        sub_142aeba40(((struct s_142aeba40_0 *)(v2 + v4)));
        v4 = v4 + 120;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_142aebbd0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697b8c0));
}

struct s_14186d1c0_0 *sub_142aebbe0(void)
{
    struct s_14186d1c0_0 *v1;

    v1 = (struct s_14186d1c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        sub_14186d1c0(v1);
    }
    return v1;
}

void sub_142aebc10(uint64_t a1, struct s_142aeba40_0 *a2)
{
    sub_142aeba40(a2); return;
}

struct class_14659e650 *sub_142aebc20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697b5c0));
}

struct class_14659e650 *sub_142aebc30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697b470));
}

struct s_14186d210_0 *sub_142aebc40(void)
{
    struct s_14186d210_0 *v1;

    v1 = (struct s_14186d210_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_14186d210(v1);
    }
    return v1;
}

void sub_142aebc70(uint64_t a1, struct s_14186d210_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14186d210(a2); return;
}

struct class_14659e650 *sub_142aebc80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697b310));
}

struct s_145817460_0 *sub_142aebc90(void)
{
    struct s_145817460_0 *v1;

    v1 = (struct s_145817460_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145817460(v1);
    }
    return v1;
}

void sub_142aebcc0(uint64_t a1, struct s_142aebac0_0 *a2)
{
    sub_142aebac0(a2); return;
}

struct class_14659e650 *sub_142aebcd0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697b000));
}

struct s_1458174c0_0 *sub_142aebce0(void)
{
    struct s_1458174c0_0 *v1;

    v1 = (struct s_1458174c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458174c0(v1);
    }
    return v1;
}

void sub_142aebd10(uint64_t a1, struct s_1458174c0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1458174c0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_142aebd20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697ae48));
}

void *sub_142aebd30(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145767de0(v1);
    }
    return v1;
}

struct class_146320150 *sub_142aebd60(void)
{
    struct class_146320150 *v1;

    v1 = (struct class_146320150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146320150 *)(v1))->ctor();
    }
    return v1;
}

void sub_142aebd90(uint64_t a1, struct class_146320150 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146320150 *)(a2))->ctor(); return;
}

struct class_146320150 *class_146320150::ctor()
{
    this->vt = ((struct class_146320150_vtbl *)((void *)&g_146320150));
    this->f0x8_32 = 0;
    return this;
}

uint64_t sub_142aebdc0(struct s_142aebdc0_0 *a1)
{
    return f32_to_i32_trunc(a1->f0x8_f32 * 3600.0f);
}

struct class_14659e650 *class_146320150__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697adf8));
}

struct class_146320130 *sub_142aebdf0(void)
{
    struct class_146320130 *v1;

    v1 = (struct class_146320130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146320130 *)(v1))->ctor();
    }
    return v1;
}

void sub_142aebe20(uint64_t a1, struct class_146320130 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146320130 *)(a2))->ctor(); return;
}

struct class_146320130 *class_146320130::ctor()
{
    this->vt = ((struct class_146320130_vtbl *)((void *)&g_146320130));
    this->f0x8_64 = 0x41c0000000000000;
    return this;
}

int32_t sub_142aebe50(struct s_142aebe50_0 *a1)
{
    float v1, v2, v3;

    v1 = a1->f0x8_f32;
    v2 = a1->f0xc_f32;
    if (0.0f >= v1) {
        if (0.0f >= v2) {
            return 0;
        }
    }
    v3 = f32_max_x86((float)*(int32_u *)&g_14ab5cdd0, v1);
    return f32_to_i32_trunc((as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v3), (uint128_t)as_u32(v2 + 24.0f), (uint128_t)as_u32(v2))) - v3) * 3600.0f);
}

struct class_14659e650 *class_146320130__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697ada0));
}

void sub_142aebeb0(uint64_t a1, struct class_146320110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146320110 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_142aebec0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697ac80));
}

struct s_1458174f0_0 *sub_142aebed0(void)
{
    struct s_1458174f0_0 *v1;

    v1 = (struct s_1458174f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458174f0(v1);
    }
    return v1;
}

void sub_142aebf00(uint64_t a1, struct s_1458174f0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1458174f0(a2); return;
    }
    return;
}

void sub_142aebf10(uint64_t a1, struct s_142aebf10_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (uint64_t)v1 * 24;
    v4 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v4))));
        v4 = v4 + 24;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_142aebf60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697ab18));
}

struct s_1457f5880_0 *sub_142aebf70(void)
{
    struct s_1457f5880_0 *v1;

    v1 = (struct s_1457f5880_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457f5880(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142aebfa0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697a9b0));
}

struct s_145817510_0 *sub_142aebfb0(void)
{
    struct s_145817510_0 *v1;

    v1 = (struct s_145817510_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145817510(v1);
    }
    return v1;
}

void sub_142aebfe0(uint64_t a1, struct s_145817510_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145817510(a2); return;
    }
    return;
}

void sub_142aebff0(uint64_t a1, struct s_142aebff0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (uint32_t)v1 << 5;
    v4 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v4))));
        v4 = v4 + 32;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_142aec040(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697a7e8));
}

struct s_1418ce640_0 *sub_142aec050(void)
{
    struct s_1418ce640_0 *v1;

    v1 = (struct s_1418ce640_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1418ce640(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142aec080(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697a618));
}

void sub_142aec090(uint64_t a1, struct s_142aec090_1 *a2)
{
    uint64_t v1;

    sub_142890130(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_142aec0c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697a528));
}

void sub_142aec0d0(uint64_t a1, struct s_142aec0d0_1 *a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 160;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 140) = 0;
            v6 = ((char *)(v5)) + 144;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 136) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 160;
        } while (v3 != v4);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_142aec160(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697a438));
}

struct s_142aec1f0_0 *sub_142aec170(void)
{
    struct s_142aec1f0_0 *v1;

    v1 = (struct s_142aec1f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        sub_142aec1f0(v1);
    }
    return v1;
}

void sub_142aec1a0(uint64_t a1, struct s_142aec1f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142aec1f0(a2); return;
}

void sub_142aec1b0(uint64_t a1, struct s_142aec1b0_1 *a2)
{
    uint64_t v1;

    a2->f0x8c_32 = 0;
    v1 = a2->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x88_32 = 0;
    a2->f0x90_64 = 0;
    return;
}

struct s_142aec1f0_0 *sub_142aec1f0(struct s_142aec1f0_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_142aec240(((char *)((void *)a1)) + 4);
    sub_1409927b0(((char *)((void *)a1)) + 56);
    a1->f0x68_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x80_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    a1->f0x98_8 = 0;
    return a1;
}

void *sub_142aec240(void *a1)
{
    *(uint16_u *)a1 = 0;
    *(v256_u *)(((char *)(a1)) + 4) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 20) = v256(0, 0, 0, 0);
    return a1;
}

struct class_14659e650 *sub_142aec260(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697a140));
}

struct class_14659e650 *sub_142aec270(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146979fe8));
}

void *sub_142aec280(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(52, 4);
    if (v1 != NULL) {
        sub_142aec240(v1);
    }
    return v1;
}

void sub_142aec2b0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142aec240(a2); return;
}

void sub_142aec2c0(uint64_t a1, struct s_142aec2d0_0 *a2)
{
    sub_142aec2d0(a2); return;
}

void sub_142aec2d0(struct s_142aec2d0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    struct s_142aec340_0 *v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        if (a1->f0xa_16 != 0) {
            v2 = a1->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_142aec340_0 *)(*(ptr_u *)(a1->f0x0_64 + (v3 << 3))));
        if (v5 != NULL) {
            sub_142aec340(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 128);
            v4 = a1->f0x8_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_142aec340(struct s_142aec340_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(a1->f0x10_64 + v3 + 8);
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 4);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    if (a1->f0x4a_16 != 0) {
        v5 = a1->f0x40_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x32_16 != 0) {
        v6 = a1->f0x28_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v7 = a1->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142aec3d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146979c78));
}

void sub_142aec3e0(uint64_t a1, struct s_1417b23e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1417b23e0(a2); return;
}

void sub_142aec3f0(uint64_t a1, struct s_142aec340_0 *a2)
{
    sub_142aec340(a2); return;
}

struct class_14659e650 *sub_142aec400(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469797d8));
}

void class_14631fd48::dtor()
{
    void *v1, *v3, *v6, *v8, *v12, *v15, *v17, *v18, *v28, *v30, *v34, *v36, *v39, *v41;
    uint32_t v2, v4, v5, v7, v9, v10, v13, v27, v29, v32, v35, v37, v38, v40, v42, v43;
    uint64_t v11, v14, v16, v20, v21, v22, v24, v25, v26, v31, v33;
    uint16_t v19, v23;
    uint64_t local_48;

    this->vt = ((struct class_14631fd48_vtbl *)((void *)&g_14631fd48));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            this->f0xc_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (this->f0x8_32 != 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        this->f0x10_64 = 0;
        this->f0x8_32 = 0;
    }
    v6 = (void *)this->f0x30_64;
    v7 = this->f0x2c_32;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint32_u *)v8 = 0;
            this->f0x2c_32 = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 8;
    }
    if (this->f0x28_32 != 0) {
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        this->f0x30_64 = 0;
        this->f0x28_32 = 0;
    }
    sub_142890130(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 128)));
    v11 = this->f0x88_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x88_64 = 0;
    sub_142aeb990(((struct s_142aeb990_0 *)(((char *)((void *)this)) + 112)));
    v12 = (void *)this->f0x68_64;
    v13 = this->f0x60_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 528 + (uint64_t)v12;
        local_48 = v14;
        do {
            v15 = ((char *)(v12)) + 16;
            v16 = 0;
            do {
                v17 = ((char *)(v12)) + v16;
                if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b29;
                *(uint8_t *)v17 = 128;
                v18 = ((char *)(v15)) + (v16 << 5);
                v19 = *(uint16_u *)(((char *)(v18)) + 26);
                if (v19 == 0) goto continue_b29;
                v20 = (uint64_t)v19 * 120;
                v21 = *(uint64_u *)(((char *)(v18)) + 16);
                v22 = 0;
                do {
                    sub_142aeba40(((struct s_142aeba40_0 *)(v21 + v22)));
                    v22 = v22 + 120;
                } while (v20 != v22);
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            continue_b29:
                v16 = v16 + 1;
            } while (v16 != 16);
            v12 = ((char *)(v12)) + 528;
        } while ((uint64_t)v12 != v14);
        v12 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    v23 = this->f0x5a_16;
    if (v23 != 0) {
        v24 = this->f0x50_64;
        v25 = (uint64_t)((uint32_t)v23 << 5) * 0xfffffffffffffffb;
        v26 = 8;
        for (;;) {
            sub_142aebac0(((struct s_142aebac0_0 *)(v24 + v26)));
            if (v25 + v26 != -152) {
                v26 = v26 + 160;
            } else {
                break;
            }
        }
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    v27 = this->f0x3c_32;
    v28 = (void *)(this->f0x40_64 + 16);
    v29 = v27;
    while (v29 != 0) {
        v30 = ((char *)(v28)) - 16;
        if (*(uint32_u *)v30 == 0) goto continue_b45;
        *(uint32_u *)v30 = 0;
        *(uint32_u *)(((char *)(v28)) - 4) = 0;
        v31 = *(uint64_u *)v28;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        *(uint32_u *)(((char *)(v28)) - 8) = 0;
        *(uint64_u *)v28 = 0;
        v32 = this->f0x3c_32 - 1;
        this->f0x3c_32 = v32;
        v29 = v32;
    continue_b45:
        v28 = ((char *)(v28)) + 24;
    }
    v33 = this->f0x40_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v34 = (void *)this->f0x30_64;
    v35 = this->f0x2c_32;
    v36 = v34;
    v37 = v35;
    while (v37 != 0) {
        if (*(uint32_u *)v36 != 0) {
            v38 = v37 - 1;
            *(uint32_u *)v36 = 0;
            this->f0x2c_32 = v38;
            v37 = v38;
        }
        v36 = ((char *)(v36)) + 8;
    }
    if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    sub_142aec2d0(((struct s_140123730_33 *)(((char *)((void *)this)) + 24)));
    v39 = (void *)this->f0x10_64;
    v40 = this->f0xc_32;
    v41 = v39;
    v42 = v40;
    while (v42 != 0) {
        if (*(uint32_u *)v41 != 0) {
            v43 = v42 - 1;
            *(uint32_u *)v41 = 0;
            this->f0xc_32 = v43;
            v42 = v43;
        }
        v41 = ((char *)(v41)) + 16;
    }
    if (v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

struct class_14631fd48 *class_14631fd48::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}
