#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144544460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240fc00.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_14524fbf0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"

void class_14662ca50::vf2()
{
    uint32_t v1;
    uint8_t local_1c[12];

    if ((uint8_t)sub_144544570(this) == 0) {
        this->f0x68_64 = 0;
        this->f0x70_32 = 0;
        sub_140260fd0(this, 1); return;
    }
    *(uint64_u *)local_1c = 0;
    *(uint32_u *)&local_1c[8] = 0;
    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    sub_144544600(v1, ((struct s_140005a50_0 *)(local_1c)));
    sub_144544710(this, ((struct s_140026270_2 *)(local_1c)));
    sub_144544930(this, ((struct s_140001550_33 *)(local_1c)));
    this->f0x70_32 = *(uint32_u *)&local_1c[8];
    this->f0x68_64 = *(uint64_u *)local_1c;
    return;
}

void *class_14662ca50__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb6109759;
    return a2;
}

uint64_t class_14662ca50__vf8(void)
{
    return 0x4cb3e792;
}

uint64_t class_14662ca50::vf15(int32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_14240fc00(((void *)(v1)), (uint32_t)a2, local_4);
    }
    return v2;
}

int8_t class_14662ca50::vf24()
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((this->f0x6c_32 | this->f0x68_32) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1401a2cc0(this->f0x14_32, ((struct s_140837590_37 *)(this->f0x18_64)));
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int32_t sub_144544570(struct class_14662ca50 *a1)
{
    struct s_144544570_32 *v1;
    uint32_t v2, v5;
    uint128_t v3;
    struct s_144544570_34 *v4;
    struct s_144544570_35 *v6;
    struct s_144544570_36 *v7;

    v1 = (struct s_144544570_32 *)a1->f0x40_64;
    if ((v1->f0x680_8 & 0x10) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_140007d70(v1))), 23) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_140007d70)(a1->f0x40_64, 23)   + 156);
    ((void (*)(FD_ANYARGS))sub_14524fbf0)(v2,   &v3);
    if (as_f32((uint32_t)v3) >= 1.0f) {
        return 0;
    }
    v4 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    v6 = (struct s_144544570_35 *)sub_144da6540(v4->f0x9c_32);
    if (v6 == NULL) {
        return v5;
    }
    v7 = (struct s_144544570_36 *)v6->f0x1080_64;
    if (__builtin_expect(!!(v7 == NULL || v7->f0xc4_32 == 0), 0)) {
        return v5;
    }
    return 0;
}

void sub_144544600(uint32_t a1, struct s_144544600_1 *a2)
{
    struct s_144544600_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v11, v12, v13;
    bool v7;
    uint64_t v8;
    float v9, v14;
    struct s_144544600_33 *v10;

    v1 = (struct s_144544600_32 *)sub_14518cf10(a1);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v1->f0x104_32;
        v6 = v1->f0xf8_32;
        v7 = v5 - 1 < 2;
        v8 = (uint64_t)v6 & 0x1ffff;
        if (v8 == 0x1ffff) {
            v3 = 0;
            v9 = v1->f0x108_f32;
            v2 = !(1000.0f > v9) ? (uint32_t)v7 : (v5 != 0 ? (uint32_t)v7 : (!(v9 > 0.0f) ? (uint32_t)v7 : 2));
            v4 = as_u32(v9);
        } else {
            v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v3 = 0;
            } else {
                v11 = v10->f0x30_32;
                v12 = v1->f0xd8_32;
                v13 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                if (((v10->f0x0_64 == 0) | ((((v6 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v11) ^ v11)) != 0)) != 1) {
                    v3 = v12 == 2 ? v12 : (uint32_t)(v12 == 1);
                } else {
                    v3 = 0;
                }
            }
            v14 = v1->f0x108_f32;
            v2 = !(1000.0f > v14) ? (uint32_t)v7 : (v5 != 0 ? (uint32_t)v7 : (!(v14 > 0.0f) ? (uint32_t)v7 : 2));
            v4 = as_u32(v14);
        }
    }
    a2->f0x0_32 = v2;
    a2->f0x4_32 = v3;
    a2->f0x8_32 = v4;
    return;
}

void sub_144544710(struct class_14662ca50 *a1, struct s_144544710_1 *a2)
{
    uint32_t v1, v8;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    uint64_t v4;
    struct s_1404a7310_2 *v5;
    struct s_1409519a0_0 *v6;
    struct s_1409519a0_0 *v7;
    struct s_1409519a0_0 *v9;
    struct s_1409519a0_0 *v10;
    void *v11, *v12;
    uint64_t local_3c0;
    uint8_t local_3b8[890];
    uint8_t local_3e[29];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
    *(uint8_t *)&local_3e[22] = 0;
    *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 0x80;
    v1 = a2->f0x0_32;
    if (v1 != a1->f0x68_32) {
        if (v1 == 2) {
            local_3c0 = a1->f0x84_64;
            v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3c0)));
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                sub_1409519a0(v2, 1, 0x7585d45d);
            }
            local_3c0 = a1->f0x74_64;
            v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3c0)));
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_1409519a0(v3, 1, 0x7585d45d);
            }
            v4 = 20;
            v5 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 124));
        } else if (v1 != 1) {
            local_3c0 = a1->f0x7c_64;
            v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3c0)));
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_1409519a0(v6, 1, 0x7585d45d);
            }
            local_3c0 = a1->f0x74_64;
            v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3c0)));
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                sub_1409519a0(v7, 1, 0x7585d45d);
            }
            v8 = *(uint32_u *)&g_14abbef40;
            if (v8 - (uint32_t)sub_144544a80(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)))))) < 251) goto L_b15;
            v4 = 28;
            v5 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 132));
        } else {
            local_3c0 = a1->f0x84_64;
            v9 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3c0)));
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                sub_1409519a0(v9, 1, 0x7585d45d);
            }
            local_3c0 = a1->f0x7c_64;
            v10 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3c0)));
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                sub_1409519a0(v10, 1, 0x7585d45d);
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 116))) != 0) goto L_b15;
            v4 = 12;
            v5 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 116));
        }
        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + v4), v5, local_3b8, 1);
    }
L_b15:
    v11 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 124)));
    if (v11 != NULL) {
        v12 = *(ptr_u *)v11;
        VTCALL(v12, 3)(v11, 0xd6ff9582, v12);
    }
    sub_144de1380(local_3e);
    return;
}

void sub_144544930(struct class_14662ca50 *a1, struct s_144544930_1 *a2)
{
    uint32_t v1;
    struct s_1409519a0_0 *v2;
    uint64_t v3;
    struct s_1404a7310_2 *v4;
    struct s_1409519a0_0 *v5;
    struct s_1409519a0_0 *v6;
    struct s_1409519a0_0 *v7;
    uint64_t local_3c0;
    uint8_t local_3b8[890];
    uint8_t local_3e[29];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
    *(uint8_t *)&local_3e[22] = 0;
    *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 0x80;
    v1 = a2->f0x4_32;
    if (v1 == a1->f0x6c_32) {
        sub_144de1380(local_3e);
        return;
    }
    if (v1 == 2) {
        local_3c0 = a1->f0x8c_64;
        v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3c0)));
        if (v2 != NULL) {
            sub_1409519a0(v2, 1, 0x7585d45d);
        }
        v3 = *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 44);
        v4 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 148));
    } else {
        if (v1 != 1) {
            local_3c0 = a1->f0x94_64;
            v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3c0)));
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                sub_1409519a0(v5, 1, 0x7585d45d);
            }
            local_3c0 = a1->f0x8c_64;
            v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3c0)));
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_1409519a0(v6, 1, 0x7585d45d);
            }
            sub_144de1380(local_3e);
            return;
        }
        local_3c0 = a1->f0x94_64;
        v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3c0)));
        if (v7 != NULL) {
            sub_1409519a0(v7, 1, 0x7585d45d);
        }
        v3 = *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 36);
        v4 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 140));
    }
    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v3, v4, local_3b8, 1);
    sub_144de1380(local_3e);
    return;
}

int32_t sub_144544a80(struct s_144ec3460_0 *a1)
{
    return sub_144ec3460(a1, 19);
}
