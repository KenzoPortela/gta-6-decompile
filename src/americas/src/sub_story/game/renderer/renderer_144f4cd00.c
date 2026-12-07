#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4cd00.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14006adc0.h"
#include "americas/src/sub_story/game/scene/scene_140071dc0.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcd80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd4c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/audio/audio_1409b3700.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/control/control_1453575b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144f4cd00(struct s_144f4cd00_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144f4cd00_32 *v1;
    struct s_144f4cd00_34 *v2;
    uint32_t v3, v5, v7, v9, v13, v18, v19, v23, v25;
    uint64_t v4, v8, v11, v12, v16, v21, v22, v27;
    void *v6, *v10, *v14, *v15, *v17, *v20;
    struct s_144f4cd00_33 *v24, *v26;
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (a1->f0x78_8 != 0) {
        return;
    }
    v1 = (struct s_144f4cd00_32 *)VCALL(a1, 1)(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_144f4cd00_34 *)a1->f0x8_64;
        if (v2 == NULL) {
            return;
        }
        v1 = (struct s_144f4cd00_32 *)v2->f0x28_64;
        if (v1 == NULL) {
            return;
        }
    }
    a1->f0x78_8 = 1;
    v3 = v1->f0x1c_32;
    v4 = (((uint64_t)v3 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(uint32_u *)&local_50[4] = 0;
    *(ptr_u *)&local_50[8] = (void *)local_58 - v4;
    *(uint32_u *)local_50 = v3;
    v5 = (uint32_t)sub_144f4cfc0(a1->f0x18_64, local_50, v3, v1->f0x20_64);
    if ((int32_t)v5 < 1) {
        return;
    }
    if (a1->f0x80_32 < v5) {
        v6 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v7 = a1->f0x84_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v6, a1->f0x88_64, (uint64_t)v7 << 3);
        }
        v8 = a1->f0x88_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        a1->f0x88_64 = (uint64_t)v6;
        a1->f0x80_32 = v5;
    }
    v9 = *(uint32_u *)&local_50[4];
    if (v9 != 0) {
        v10 = *(ptr_u *)&local_50[8];
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        do {
            v13 = a1->f0x84_32;
            v14 = *(ptr_u *)(v10 + v12);
            v15 = (void *)a1->f0x88_64;
            a1->f0x84_32 = v13 + 1;
            *(ptr_u *)(v15 + ((uint64_t)v13 << 3)) = v14;
            sub_1400bcd70(v14);
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    v16 = sub_144f4d190(a1->f0x10_32, a1->f0x14_32, (void *)a1 + 128);
    v17 = (void *)a1 + 40;
    if ((uint8_t)v16 == 0) {
        a1->f0x79_8 = 0;
        v18 = a1->f0x84_32;
        if (v18 == 0) {
            return;
        }
        v19 = a1->f0x2c_32;
        v20 = (void *)a1->f0x88_64;
        v21 = (uint64_t)v18 << 3;
        v22 = 0;
        do {
            sub_1400bd4c0(v17, *(uint64_u *)(v20 + v22));
            v22 = v22 + 8;
        } while (v21 != v22);
        if (a1->f0x2c_32 >= v19) {
            return;
        }
    } else {
        a1->f0x79_8 = 1;
        v23 = a1->f0x2c_32;
        sub_144f4d110(v17);
        v24 = (struct s_144f4cd00_33 *)a1->f0x18_64;
        if (v24 != NULL) {
            sub_1400bcd80(v24);
        }
        if (v23 == 0) {
            return;
        }
    }
    v25 = a1->f0x70_32;
    if ((uint8_t)sub_144eba540(v25) == 0) {
        if (v25 != 1) {
            return;
        }
        sub_1409b3850(v1);
    } else {
        v26 = (struct s_144f4cd00_33 *)a1->f0x18_64;
        if (__builtin_expect(!!(v26 == NULL), 0)) {
            v27 = 0;
        } else {
            v27 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v26->f0x58_64 != 0);
        }
        sub_143b5c0f0(v1, v27);
    }
    return;
}

int32_t sub_144f4cfc0(void *a1, struct s_144f4cfc0_1 *a2, uint32_t a3, void *a4)
{
    struct s_144f4cfc0_32 *v1;
    float v2;
    void *v3, *v6, *v9, *v11;
    struct s_144f4cfc0_36 *v4;
    uint32_t v5, v10;
    uint64_t v7, v8;

    if (a1 == NULL) {
        return a2->f0x4_32;
    }
    if (a3 == 0) {
        return a2->f0x4_32;
    }
    v1 = *(ptr_u *)a1;
    v2 = *(float_u *)(*(uint64_u *)(*(uint64_u *)v1->f0x8_64 + 16) + 24);
    v3 = a4 + ((uint64_t)a3 << 3);
    do {
        v4 = *(ptr_u *)a4;
        if (v4 == NULL || !(v2 > v4->f0x18_f32)) goto continue_b9;
        v5 = v4->f0x44_32;
        if (v5 == 0) goto continue_b9;
        v6 = (void *)v4->f0x48_64;
        v7 = (uint64_t)v5 * 104;
        v8 = 0;
        do {
            v9 = v6 + v8;
            if ((uint8_t)sub_144f4d090(*(uint64_u *)(v9 + 16), *(uint64_u *)(v9 + 72), v1->f0x8_64, v1->f0x10_64)   != 0) {
                v11 = (void *)a2->f0x8_64;
                v10 = a2->f0x4_32;
                a2->f0x4_32 = v10 + 1;
                *(ptr_u *)(v11 + ((uint64_t)v10 << 3)) = v4;
                break;
            }
            v8 = v8 + 104;
        } while (v7 != v8);
    continue_b9:
        a4 = a4 + 8;
    } while (a4 != v3);
    return a2->f0x4_32;
}

int8_t sub_144f4d090(uint64_t a1, struct s_144f4d090_1 *a2, struct s_144f4d090_2 *a3, uint64_t a4)
{
    struct s_144f4d090_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144f4d090_32 *)a3->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((a3->f0x48_8 == 0 && a2->f0x58_32 != v1->f0x58_32) || a3->f0x18_64 != a1) {
        return 0;
    }
    v2 = a2->f0x34_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a2->f0x38_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL) {
            v7 = VCALL(v6, 9)(v6, a4);
            if (__builtin_expect(!!((uint8_t)v7 != 0), 1)) {
                return 1;
            }
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return 0;
}

uint64_t sub_144f4d110(struct s_144f4d110_0 *a1)
{
    uint32_t v1;
    struct s_1400bd3c0_0 *v2;
    void *v3, *v4, *v5, *v7;
    uint64_t v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = (struct s_1400bd3c0_0 *)(uint64_t)v1;
        a1->f0x4_32 = 0;
        return (uint64_t)v2;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = v3 + ((uint64_t)v1 << 3);
    v5 = v4 - 8;
    for (;;) {
        v4 = v4 - 8;
        v2 = *(ptr_u *)v4;
        if (v2 != NULL) {
            v6 = a1->f0x4_32 - 1;
            v7 = v3 + (v6 << 3);
            if (v7 != v5) {
                v6 = a1->f0x4_32 - 1;
                *(uint64_u *)v5 = *(uint64_u *)v7;
            }
            a1->f0x4_32 = v6;
            v2 = (struct s_1400bd3c0_0 *)sub_1400bd3c0(v2);
            v3 = (void *)a1->f0x8_64;
        }
        v5 = v5 - 8;
        if (v4 == v3) break;
    }
    a1->f0x4_32 = 0;
    return (uint64_t)v2;
}

int32_t sub_144f4d190(uint32_t a1, uint32_t a2, struct s_144f4d190_2 *a3)
{
    uint64_t v1, v4, v5, v9, v10, v13, v14;
    uint128_t v2, v7;
    uint32_t v3, v6;
    void *v8;
    struct s_144f4d190_32 *v11;
    struct class_146324a90 *v12;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint8_t local_b8[8];

    v1 = a2;
    v2 = sub_14006adc0();
    *(uint64_u *)local_b8 = 0x400000004;
    sub_1453575b0(a1, a2, local_b8);
    v3 = *(uint32_u *)&local_b8[4];
    if (v3 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v4 = (uint64_t)local_e8 + ((uint64_t)v3 << 4) + 48;
        v5 = (uint64_t)local_b8;
        do {
            v6 = a3->f0x4_32;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v6 != 0);
            if (__builtin_expect(!!(v6 == 0), 1)) {
                return v1;
            }
            v5 = v5 + 16;
            v7 = *(uint128_t *)v5;
            v8 = (void *)a3->f0x8_64;
            v9 = (uint64_t)v6 << 3;
            v10 = 0;
            for (;;) {
                v11 = *(ptr_u *)(v8 + v10);
                if (v11 == NULL) goto continue_b9;
                local_c8 = v_shuffle32x4(v_shuffle32x4(v7, v2, 0, 1, 4, 3), v7, 0, 1, 2, 4);
                v12 = (struct class_146324a90 *)v11->f0x10_64;
                if (v12 == NULL) goto continue_b9;
                v13 = (uint64_t)v12->vt->vf8;
                if (__builtin_expect(!!(v13 != (uint64_t)class_146324a90__vf8), 1)) {
                    v14 = ((fn_t)v13)(v12, &local_c8);
                } else {
                    v14 = class_146324a90__vf8(v12, &local_c8);
                }
                if ((uint8_t)v14 != 0) break;
            continue_b9:
                v10 = v10 + 8;
                if (v9 == v10) {
                    return 0;
                }
            }
        } while (v5 != v4);
    }
    return v1;
}
