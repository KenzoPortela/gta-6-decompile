#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142457290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140a31da0.h"
#include "americas/src/sub_story/game/network/network_140d02ad0.h"
#include "americas/src/sub_story/game/audio/audio_140d02b10.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/system/system_140f29f90.h"
#include "americas/src/sub_story/game/audio/audio_1412eb7f0.h"
#include "americas/src/sub_story/game/audio/audio_141d05450.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t class_1461d85c0::vf7()
{
    return sub_1424572b0(this);
}

void class_1461d85c0::vf8()
{
    sub_140d02b10(this); return;
}

int32_t sub_1424572b0(struct class_1461d85c0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v3, v4;
    uint8_t v2, v6;
    uint32_t v5;
    struct class_1461d85c0 *v7;

    if (!(a1->f0x30_f32 > 0.0f)) {
        v1 = sub_140f29f90(((struct s_140f29f90_0 *)(a1->f0x40_64)));
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    v3 = sub_1412eb9e0(a1->f0x38_32);
    v4 = sub_142457370(a1);
    v5 = (rbx & 0xffffffffffffff00) | 1;
    v6 = (uint8_t)v4 ^ 1;
    if (__builtin_expect(!!(v2 != 0 || (uint8_t)v3 == 0 || (uint8_t)v4 == 0), 0)) {
        v7 = (struct class_1461d85c0 *)__clobbered_rcx;
    } else {
        if (a1->f0x48_8 == 0) {
            v5 = (uint32_t)sub_1424573c0(a1);
        }
        sub_1424575a0(a1);
        v7 = a1;
    }
    if ((v2 | v6) != 1) {
        return v5;
    }
    if ((uint8_t)sub_140005970(((uint64_t)v7 & 0xffffffffffffff00) | a1->f0x4a_8) == 0) {
        sub_1424575b0(a1);
    } else if ((uint8_t)sub_1412eb9e0(a1->f0x3c_32) != 0) {
        sub_140d02b10(a1);
        sub_1424575a0(a1);
    }
    return v5;
}

int8_t sub_142457370(struct class_1461d85c0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_142457370_33 *v3;
    struct s_142457370_34 *v4;

    v1 = sub_140f29f90(((struct s_140f29f90_0 *)(a1->f0x40_64)));
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (a1->f0x49_8 == 1) {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x8_64 + 176)));
        if (v3 == NULL) {
            return v2;
        }
        v4 = (struct s_142457370_34 *)sub_140a31fe0(v3->f0x9c_32);
        if (v4 != NULL) {
            return v4->f0x10_8 & 1;
        }
    }
    return 0;
}

int32_t sub_1424573c0(struct class_1461d85c0 *a1)
{
    uint64_t rdi;
    uint128_t xmm0;
    struct s_1424573c0_32 *v1;
    struct s_145224ba0_1 *v2;
    uint128_t v3;
    uint32_t v4;
    int8_t v5;
    uint64_t v6, v7, v8, v9, v10, v11;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[96];

    v1 = (struct s_1424573c0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x8_64 + 176)));
        v3 = 0x3f800000;
        v4 = 0;
    } else {
        v5 = v1->f0xd_8;
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x8_64 + 176)));
        if (__builtin_expect(!!(v5 > 1), 0)) {
            v4 = (rdi & 0xffffffffffffff00) | 1;
            if (v5 != 2) {
                return v4;
            }
            if (v2 == NULL) {
                local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_d8)), &local_f8);
                v6 = sub_1424575e0(((struct s_140d8cef0_41 *)(v1)));
                sub_141d05450(((struct s_141d05450_0 *)(local_98)), ((struct s_1404e9720_34 *)(local_d8)), (uint32_t)v6, -1.0f, 1, 0);
                v7 = (uint64_t)local_98;
            } else {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_d8)), v2);
                v8 = sub_1424575e0(((struct s_140d8cef0_41 *)(a1->f0x40_64)));
                sub_141d05450(((struct s_141d05450_0 *)(local_98)), ((struct s_1404e9720_34 *)(local_d8)), (uint32_t)v8, -1.0f, 1, 0);
                v7 = (uint64_t)local_98;
            }
            a1->f0x4c_32 = (uint32_t)sub_141d05500(((struct s_1404e9720_34 *)(v7)));
            a1->f0x48_8 = 1;
            return v4;
        }
        v3 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v1->f0x1b_32 * 0.001f), 0, 32);
        v4 = (rdi & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
    }
    if (v2 == NULL) {
        local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_d8)), &local_e8);
        v9 = sub_1424575e0(((struct s_140d8cef0_41 *)(v1)));
        sub_141d05450(((struct s_141d05450_0 *)(local_98)), ((struct s_1404e9720_34 *)(local_d8)), (uint32_t)v9, v3, 1, 0);
        v10 = (uint64_t)local_98;
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_d8)), v2);
        v11 = sub_1424575e0(((struct s_140d8cef0_41 *)(a1->f0x40_64)));
        sub_141d05450(((struct s_141d05450_0 *)(local_98)), ((struct s_1404e9720_34 *)(local_d8)), (uint32_t)v11, v3, 1, 0);
        v10 = (uint64_t)local_98;
    }
    a1->f0x4c_32 = (uint32_t)sub_141d05500(((struct s_1404e9720_34 *)(v10)));
    sub_142457640(a1);
    return v4;
}

void sub_1424575a0(struct class_1461d85c0 *a1)
{
    a1->f0x4a_8 = 0;
    return;
}

void sub_1424575b0(struct class_1461d85c0 *a1)
{
    uint32_t v1, v3;
    struct s_1424575b0_32 *v2;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_1424575b0_32 *)a1->f0x40_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v2->f0x12_32);
    }
    a1->f0x3c_32 = v3 + v1;
    a1->f0x4a_8 = 1;
    return;
}

int32_t sub_1424575e0(struct s_1424575e0_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 2;
    }
    v1 = a1->f0x5_32;
    if (__builtin_expect(!!(v1 < -626862612), 0)) {
        if (v1 == -1656488216) {
            return 1;
        }
        if (v1 == -1099115734) {
            return 0;
        }
    } else {
        if (v1 == -626862612) {
            return 3;
        }
        if (v1 == 293416370) {
            return 4;
        }
    }
    return 2;
}

void sub_142457640(struct class_1461d85c0 *a1)
{
    uint32_t v1, v3;
    struct s_142457640_32 *v2;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_142457640_32 *)a1->f0x40_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v2->f0xe_32);
    }
    a1->f0x38_32 = v3 + v1;
    return;
}
