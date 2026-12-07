#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14044b7e0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/script/script_140193290.h"
#include "americas/src/sub_story/game/peds/peds_1402e2ff0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4c6f0.h"
#include "americas/src/sub_story/game/peds/peds_145280e20.h"

int8_t sub_14044b7e0(void)
{
    sub_14044b7f0();
    return 1;
}

void sub_14044b7f0(void)
{
    ((struct class_1462eb0f0 *)((struct class_1462eb0f0 *)&g_14a9d6340))->vf1();
    ((struct class_1462eb110 *)((struct class_1462eb110 *)&g_14a9d7660))->vf1();
    ((struct class_1462eade0 *)((struct class_1462eade0 *)&g_14a9d7b18))->vf1();
    sub_14044bad0(); return;
}

int32_t class_1462eb0f0::vf1()
{
    return ((struct class_1462eae00 *)((struct class_1462eae00 *)this))->vf1();
}

int32_t class_1462eae00::vf1()
{
    uint32_t v1, v2;

    this->f0x8_32 = 1 - this->f0x8_32;
    v1 = this->f0xc_32;
    v2 = v1 + (uint64_t)((v1 + 1) / 3 * 0xfffffffd) + 1;
    this->f0xc_32 = v2;
    return v2;
}

uint64_t class_1462eb110::vf1()
{
    uint64_t v1, v2, v5, v9, v12, v14;
    void *v3;
    struct s_14044b870_32 *v4;
    struct s_14044b9a0_0 *v6;
    uint32_t v7, v8, v10, v11, v13;
    bool v15;

    ((struct class_1462eae00 *)((struct class_1462eae00 *)this))->vf1();
    v1 = (uint64_t)this->f0xc_32 << 4;
    v2 = this->f0x4a8_64 + v1;
    v3 = (void *)(v2 + 8);
    if (*(uint16_u *)v3 == 0) {
        *(uint16_u *)v3 = 0;
        return v1;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478ac030));
    v5 = 0;
    do {
        v6 = ((struct s_14044b9a0_0 *)(*(ptr_u *)(*(uint64_u *)v2 + (v5 << 3))));
        if (v6 == NULL) goto continue_b6;
        sub_14044b9a0(v6);
        v7 = ((uint64_t)v6 - v4->f0x0_64) / v4->f0x8_32;
        v8 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v9 = v4->f0x20_64;
        v10 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
        v11 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        v12 = v10 & 0x1ffff;
        v13 = v10 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v12 << 2)) = ((uint32_t)v9 & 0x1ffff) | v13;
            v14 = atomic_cas64((uint64_t)&v4->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v12) + 0x100000000);
            v15 = v9 == v14;
            if (v9 != v14) {
                v9 = v15 ? v9 : v14;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v6);
        }
    continue_b6:
        v1 = *(uint16_u *)v3;
        v5 = v5 + 1;
    } while (v5 < v1);
    *(uint16_u *)v3 = 0;
    return v1;
}

void sub_14044b9a0(struct s_14044b9a0_0 *a1)
{
    uint16_t v1, v2;

    v1 = a1->f0x162_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_140155dd0(((void *)(a1->f0x158_64)), v1);
    }
    v2 = a1->f0x102_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_140155dd0(((void *)(a1->f0xf8_64)), v2); return;
    }
    return;
}

void *sub_14044b9f0(struct class_1462eade0 *a1, struct s_14044b9f0_1 *a2)
{
    uint32_t v1, v5, v8, v11;
    uint64_t v2, v4, v9;
    struct s_14044b9f0_32 *v3;
    uint8_t v6;
    void *v7;
    struct s_14044b9f0_34 *v10;
    struct s_14044b9f0_35 *v12;

    if (a2->f0x8_8 != 1) {
        return ((void *)(sub_144f4c6f0(((struct s_14005c700_42 *)(a2)))));
    }
    v1 = a1->f0x68_32;
    if (v1 != 0) {
        v2 = a2->f0x0_64;
        v3 = ((struct s_14044b9f0_32 *)(*(ptr_u *)(a1->f0x60_64 + ((v2 % v1) << 3))));
        for (;;) {
            if (v3 == NULL) break;
            if (v2 != v3->f0x0_64) goto continue_14044ba28;
            v4 = *(uint64_u *)&g_149c3e108 + ((uint32_t)*(uint16_u *)(v3->f0x8_64 + 6) << 4);
            v5 = *(uint32_u *)(v4 + 12);
            v6 = *(uint8_t *)(v4 + 14);
            if ((uint8_t)(v6 < (uint8_t)v5 ? (uint32_t)v6 : v5) == 0) break;
            v7 = *(ptr_u *)v4;
            if (v7 == NULL) break;
            return v7;
        continue_14044ba28:
            v3 = (struct s_14044b9f0_32 *)v3->f0x10_64;
        }
    }
    v8 = a1->f0x18_32;
    if (v8 == 0) {
        return ((void *)(sub_144f4c6f0(((struct s_14005c700_42 *)(a2)))));
    }
    v9 = a2->f0x0_64;
    v10 = ((struct s_14044b9f0_34 *)(*(ptr_u *)(a1->f0x10_64 + ((v9 % v8) << 3))));
    for (;;) {
        if (v10 == NULL) break;
        if (v9 != v10->f0x0_64) goto continue_14044ba88;
        v11 = v10->f0x8_32;
        if ((~v11 & 0x3fffff) == 0) break;
        v12 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v11)));
        if (v12 == NULL) break;
        v7 = *(ptr_u *)v12->f0x30_64;
        if (v7 == NULL) break;
        return v7;
    continue_14044ba88:
        v10 = (struct s_14044b9f0_34 *)v10->f0x10_64;
    }
    return ((void *)(sub_144f4c6f0(((struct s_14005c700_42 *)(a2)))));
}

void sub_14044bad0(void)
{
    uint64_t v1, v9, v10;
    struct s_14044bad0_32 *v2;
    uint32_t v3, v5, v6, v16;
    struct s_14044bad0_33 *v4;
    void *v7, *v8;
    struct s_14044bad0_36 *v11;
    float v12, v13, v14;
    struct s_14044bad0_37 *v15;
    struct s_14044bad0_38 *v17;
    uint8_t local_88[61];

    v1 = (int64_t)*(int32_u *)&g_14a210d10 * 56;
    if (*(uint64_u *)(g_14a9d60f0 + v1) == 0) {
        return;
    }
    v2 = ((struct s_14044bad0_32 *)(*(ptr_u *)&g_14a9d6160));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        *(uint128_u *)&local_88[12] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint128_t *)&local_88[32] = 0;
        *(uint128_u *)&local_88[44] = 0;
        *(uint8_t *)&local_88[60] = 1;
        if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v2)), ((struct s_140b96f50_2 *)(local_88))) == 0) {
            v3 = 0;
        } else {
            v4 = (struct s_14044bad0_33 *)v2->f0x0_64;
            v5 = *(uint32_u *)&g_14a9d6174;
            v6 = ((uint32_t)v4->f0xc_16 & 0xfff) * v4->f0x8_32;
            *(uint32_u *)&local_88[12] = v6;
            *(uint32_u *)&local_88[8] = v6;
            if (v5 != 0) {
                v7 = *(ptr_u *)local_88;
                v8 = *(ptr_u *)&g_14a9d6178;
                v9 = *(uint64_u *)&g_14a943aa8;
                v10 = 0;
                do {
                    *(uint32_u *)(((char *)(v7)) + (v10 << 2)) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v8)) + (v10 << 3)) + 40) + 24) - v9) >> 5);
                    v10 = v10 + 1;
                } while (v5 != v10);
            }
            sub_144e8abd0(((struct s_140b96f50_2 *)(local_88)));
            v3 = v5;
        }
    }
    v11 = ((struct s_14044bad0_36 *)(*(ptr_u *)&g_14a9d6168));
    if (v11 != NULL) {
        v12 = (float)*(int32_u *)(g_14a9d6118 + v1) * 0.001f;
        v13 = v12 * *(float_u *)&g_14a9e7bf8;
        v14 = v12 * *(float_u *)&g_14a9e7bfc;
        *(uint128_u *)&local_88[12] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint128_t *)&local_88[32] = 0;
        *(uint128_u *)&local_88[44] = 0;
        *(uint8_t *)&local_88[60] = 1;
        if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v11)), ((struct s_140b96f50_2 *)(local_88))) != 0) {
            v15 = (struct s_14044bad0_37 *)v11->f0x0_64;
            v16 = ((uint32_t)v15->f0xc_16 & 0xfff) * v15->f0x8_32;
            *(uint32_u *)&local_88[12] = v16;
            *(uint32_u *)&local_88[8] = v16;
            v17 = ((struct s_14044bad0_38 *)(*(ptr_u *)local_88));
            v17->f0x0_32 = v3;
            v17->f0x4_64 = 0x3b80000000000100;
            v17->f0xc_f32 = v13;
            v17->f0x10_64 = 0;
            v17->f0x18_32 = 0;
            v17->f0x1c_f32 = v14;
            sub_144e8abd0(((struct s_140b96f50_2 *)(local_88)));
        }
    }
    *(uint32_u *)&g_14a9d6174 = 0;
    return;
}
