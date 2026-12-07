#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140009010.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1411fc3c0.h"
#include "americas/src/sub_story/game/camera/camera_1414f3840.h"
#include "americas/src/sub_story/game/network/network_1441c2690.h"
#include "americas/src/sub_story/game/network/network_1441c26d0.h"
#include "americas/src/sub_story/game/network/network_1441c3540.h"
#include "americas/src/sub_story/game/network/network_1441c38b0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145091ff0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/task/ai_1452467c0.h"
#include "americas/src/sub_story/game/scene/scene_1452b36c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145721630.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"

int32_t sub_140ee8a40(struct s_140ee8a40_0 *a1, uint64_t a2, uint8_t a3)
{
    bool v1, v6;
    uint32_t v2, v5;
    uint8_t v3;
    uint64_t v4;

    v1 = a1->f0x1c_32 - 7 < 0xfffffffe;
    sub_140ee8ab0(a1, a2);
    v2 = a1->f0x1c_32;
    v3 = v2 - 5 < 2;
    if (__builtin_expect(!!((v1 & v3) != 0), 1)) {
        v4 = 0;
        v5 = 0;
    } else {
        if (__builtin_expect(!!((v3 | a3 | v1) != 0), 0)) {
            return 0;
        }
        v6 = v2 == 7;
        v4 = 2 - (uint32_t)v6;
        v5 = v6;
    }
    sub_1441cc180(a1, v4);
    return v5;
}

void sub_140ee8ab0(struct s_140ee8ab0_0 *a1, uint32_t a2)
{
    int32_t v1;
    struct s_140ee8ab0_32 *v2;

    if (a1->f0x41_8 != 1) {
        return;
    }
    sub_140ee8e30(a1);
    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 - 7 < 2), 0)) {
        sub_140ee8de0(a1);
    } else if (v1 == 3) {
        v2 = (struct s_140ee8ab0_32 *)a1->f0x10_64;
        if ((uint8_t)sub_140eeaae0(v2->f0x4_32, ((void *)(v2->f0x8_64))) != 0) {
            sub_1401d69c0(a1);
        }
    } else if (v1 == 2) {
        sub_1401d69c0(a1);
    } else if (v1 == 1) {
        sub_145721630(a1);
    }
    if (a1->f0x1c_32 - 4 <= 2) {
        VCALL(a1, 4)(a1, &g_14ab77e80, a2);
    }
    a1->f0x20_32 = a2;
    return;
}

void sub_140ee8b40(struct s_140ee8b40_0 *a1, uint64_t a2)
{
    struct s_140ee8b40_32 *v1;
    uint32_t v2, v3, v4;
    uint8_t local_30[17];
    uint64_t local_18;

    if (__builtin_expect(!!(a1->f0x40_8 != 0 || a1->f0x1c_32 == 7), 0)) {
        sub_1441cbf80(a1, (a2 & 0xffffffffffffff00) | 1);
    }
    v1 = (struct s_140ee8b40_32 *)a1->f0x8_64;
    if (v1->f0x8_8 != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   != 0) {
        return;
    }
    v2 = a1->f0x1c_32;
    if (v2 > 6 || !(((uint32_t)70 >> (v2 & 0x1f)) & 1)) {
        if (__builtin_expect(!!(v2 - 7 >= 2), 0)) {
            return;
        }
    }
    v3 = *(uint32_u *)&g_14ab7a314;
    local_18 = (uint64_t)a1;
    sub_1411fc3c0(((struct s_1400056a0_0 *)((uint64_t)(~v3 & 1) * 1184 + 0x14ab77eb0)), ((struct s_1400155c0_1 *)(local_30)), &local_18);
    if (*(uint8_t *)&local_30[16] == 1) {
        v4 = *(uint32_u *)&local_30[12];
        *(ptr_u *)((uint64_t)(v4 >> 4) * 144 + *(uint64_u *)local_30 + ((uint64_t)(v4 & 0xf) << 3) + 16) = a1;
    }
    return;
}

void class_1465b4c80::vf4(struct s_1400262f0_0 *a2)
{
    struct class_1465b4c80 *self = this;
    struct s_140ee8c00_33 *v1;
    uint64_t v2, v3, v5, v8, v12;
    int8_t v4, v9;
    void *v6, *v7;
    struct s_140ee8c00_36 *v10;
    uint32_t v11;
    uint8_t local_a0[24];
    uint8_t local_88[9];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_140ee8c00_33 *)self->f0x10_64;
    if (v1->f0x4_32 != 0) {
        *(ptr_u *)&local_a0[16] = self;
        v2 = 8;
        v3 = 0;
        v4 = 4;
        v5 = 0;
        for (;;) {
            v6 = (void *)v1->f0x8_64;
            v7 = ((char *)(v6)) + v2;
            v8 = *(uint64_u *)(((char *)(v7)) - 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint8_t *)v7;
                v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)local_a0 = v8;
                if (v10->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v9 = *(uint8_t *)v7;
                *(uint64_u *)local_a0 = v8;
            }
            *(uint8_t *)&local_a0[8] = v9;
            sub_140ee8f10(a2, ((struct s_14007c4d0_32 *)(local_78)), ((struct s_1400601e0_33 *)(local_a0)));
            *(uint64_u *)local_88 = v8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)&local_88[8] = v9;
            sub_140ee9160(a2, ((struct s_14007c4d0_32 *)(local_68)), ((struct s_1400601e0_33 *)(local_88)));
            self = ((struct class_1465b4c80 *)(*(ptr_u *)&local_a0[16]));
            v11 = *(uint32_u *)&local_78[12];
            ((uint128_t (*)(FD_ANYARGS))sub_140ee9340)(self->f0x50_64 + v3, v11, *(uint32_u *)&local_68[12],   &v12);
            v4 = (uint8_t)sub_140ee8e80(v4, (uint8_t)v12);
            if (__builtin_expect(!!((uint8_t)v12 == 1), 1)) {
                ((struct class_1465b4cb0 *)(self))->sub_1441c2690((uint32_t)v5, *(uint32_u *)local_78, v11);
            }
            v5 = v5 + 1;
            if (__builtin_expect(!!(v5 >= v1->f0x4_32), 0)) {
                sub_140ee8da0(self, v4); return;
            }
            v2 = v2 + 12;
            v3 = v3 + 8;
        }
    }
    v4 = 4;
    sub_140ee8da0(self, v4); return;
}

void sub_140ee8da0(struct class_1465b4c80 *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == 1), 0)) {
        v1 = *(uint32_u *)a1->f0x50_64;
        if (v1 <= 12 && ((uint32_t)4368 >> (v1 & 0x1f)) & 1) {
            a1->f0x1c_32 = 6;
            return;
        }
    } else if (a1->f0x1c_32 == 4) {
        sub_140ee8de0(((struct class_1465b47c0 *)(a1))); return;
    }
    a1->f0x1c_32 = 7;
    return;
}

uint64_t sub_140ee8de0(struct s_140ee8de0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x41_8 != 1), 0)) {
        sub_1414f3840(a1, 0);
    } else {
        sub_140ee8e30(a1);
        if (a1->f0x1c_32 != 3) {
            a1->f0x1c_32 = 4;
        }
    }
    a1->f0x20_32 = 0;
    return VCALL(a1, 5)(a1);
}

void sub_140ee8e30(struct s_140ee8e30_0 *a1)
{
    uint32_t v1;
    struct s_140ee8e70_0 *v2;
    uint64_t v3;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (struct s_140ee8e70_0 *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        do {
            sub_140ee8e70(v2);
            v2 = ((struct s_140005030_32 *)(((char *)((void *)v2)) + 8));
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    a1->f0x40_8 = 0;
    return;
}

void sub_140ee8e70(struct s_140ee8e70_0 *a1)
{
    a1->f0x0_32 = *(uint32_u *)&g_149ab14c0;
    a1->f0x4_32 = 0;
    return;
}

int32_t sub_140ee8e80(uint8_t a1, uint8_t a2)
{
    uint8_t v1, v2;
    uint8_t local_12;
    uint8_t local_11;

    local_11 = a2;
    local_12 = a1;
    sub_140ee8ed0(&local_12, &local_11);
    v1 = local_11;
    v2 = local_12;
    return v2 == 1 ? 1 : (v1 == 1 ? 1 : (v2 < v1 ? (uint32_t)v2 : (uint32_t)v1));
}

void sub_140ee8ed0(void *a1, void *a2)
{
    uint8_t v1, v2, v3;

    v1 = *(uint8_t *)a1;
    v2 = *(uint8_t *)a2;
    *(uint8_t *)a1 = v1 < v2 ? (uint32_t)v1 : (uint32_t)v2;
    v3 = *(uint8_t *)a2;
    *(uint8_t *)a2 = v1 > v3 ? (uint32_t)v1 : (uint32_t)v3;
    return;
}

int32_t class_1465b4e00::vf5()
{
    uint64_t v1;

    v1 = sub_140ee9690(((struct s_140ee9690_0 *)(((char *)((void *)this)) + 72)));
    this->f0x70_8 = 0;
    return v1;
}

void sub_140ee8f10(struct s_140ee8f10_0 *a1, struct s_140ee8f10_1 *a2, struct s_140ee8f10_2 *a3)
{
    uint32_t v1, v2, v3, v5;
    uint128_t v4;
    uint8_t v6;
    uint8_t local_58[16];
    uint8_t local_48[16];

    sub_140ee90a0(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_140070be0_0 *)(local_58)), a3->f0x0_32);
    v1 = a3->f0x4_32;
    if (__builtin_expect(!!(v1 != 0xf000), 0)) {
        sub_140ee90a0(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_140070be0_0 *)(local_48)), v1);
        v2 = a3->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1441c26d0(a2, v2, a3->f0x8_8, ((struct s_14007c4d0_32 *)(local_58)), ((uint64_t)(local_48)));
    } else {
        v3 = *(uint32_u *)&local_58[8];
        v4 = sub_140ee9030(0xf000, a3->f0x8_8, *(uint32_u *)&local_58[12]);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v5 = *(uint32_u *)&local_58[4];
            v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a2->f0x0_32 = *(uint32_u *)local_58;
            if (v6 == 0) {
                sub_1455db994();
            }
        } else {
            v5 = *(uint32_u *)&local_58[4];
            a2->f0x0_32 = *(uint32_u *)local_58;
        }
        a2->f0x4_32 = v5;
        a2->f0x8_32 = v3;
        a2->f0xc_32 = v4;
    }
    return;
}

uint128_t sub_140ee9030(uint32_t a1, uint8_t a2, uint128_t a3)
{
    uint128_t v1, v2;

    if (__builtin_expect(!!((a2 & 2) != 0 || a1 != 0xf000), 0)) {
        if (a1 != 0xf000) {
            v1 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            a3 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)v1)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), v1);
        }
        if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
            return a3 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else {
        if ((a2 & 1) == 0) {
            return (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)a3)));
        }
        v2 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
        a3 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < as_f32((uint32_t)a3)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), v2);
    }
    return a3;
}

void sub_140ee90a0(uint32_t a1, void *a2, struct s_140ee90a0_2 *a3, uint32_t a4)
{
    struct s_140ee90a0_33 *v1;

    if (a4 != 0xf000) {
        v1 = (struct s_140ee90a0_33 *)sub_1401d6bf0(a1, a2, a4);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            a3->f0x0_32 = v1->f0x28_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            a3->f0x4_32 = v1->f0x2c_32;
            a3->f0x8_64 = v1->f0x30_64;
            return;
        }
    }
    a3->f0x0_32 = *(uint32_u *)&g_149ab14c0;
    a3->f0x4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 0)) {
        a3->f0x4_32 = 0;
    }
    a3->f0x8_64 = 9;
    return;
}

void sub_140ee9160(struct s_140ee9160_0 *a1, struct s_140ee9160_1 *a2, struct s_140ee9160_2 *a3)
{
    uint32_t v1, v2, v3, v5;
    uint128_t v4;
    uint8_t v6;
    uint8_t local_58[16];
    uint8_t local_48[16];

    sub_140ee9280(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_140070be0_0 *)(local_58)), a3->f0x0_32);
    v1 = a3->f0x4_32;
    if (__builtin_expect(!!(v1 != 0xf000), 0)) {
        sub_140ee9280(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_140070be0_0 *)(local_48)), v1);
        v2 = a3->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1441c26d0(a2, v2, a3->f0x8_8, ((struct s_14007c4d0_32 *)(local_58)), ((uint64_t)(local_48)));
    } else {
        v3 = *(uint32_u *)&local_58[8];
        v4 = sub_140ee9030(0xf000, a3->f0x8_8, *(uint32_u *)&local_58[12]);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v5 = *(uint32_u *)&local_58[4];
            v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a2->f0x0_32 = *(uint32_u *)local_58;
            if (v6 == 0) {
                sub_1455db994();
            }
        } else {
            v5 = *(uint32_u *)&local_58[4];
            a2->f0x0_32 = *(uint32_u *)local_58;
        }
        a2->f0x4_32 = v5;
        a2->f0x8_32 = v3;
        a2->f0xc_32 = v4;
    }
    return;
}

void sub_140ee9280(uint32_t a1, void *a2, struct s_140ee9280_2 *a3, uint32_t a4)
{
    struct s_140ee9280_33 *v1;

    if (a4 != 0xf000) {
        v1 = (struct s_140ee9280_33 *)sub_1401d6bf0(a1, a2, a4);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            a3->f0x0_32 = v1->f0x38_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            a3->f0x4_32 = v1->f0x3c_32;
            a3->f0x8_64 = v1->f0x40_64;
            return;
        }
    }
    a3->f0x0_32 = *(uint32_u *)&g_149ab14c0;
    a3->f0x4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 0)) {
        a3->f0x4_32 = 0;
    }
    a3->f0x8_64 = 9;
    return;
}

uint128_t sub_140ee9340(struct s_140ee9340_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t xmm0;
    int32_t v1, v2;
    uint128_t v3, v4, v5, v6, v8, v9, v11, v12, v13, v14, v15, v16, v19, v20, v21;
    uint64_t v7;
    float v10;
    struct s_140ee9340_0 *v17, *v18, *v22;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 6), 0)) {
        v2 = v1 - 1;
        if (v2 > 14) {
            a1->f0x4_8 = 3;
            a2 = xmm0;
            return a2;
        }
        switch ((uint64_t)v2) {
        case 3:
            if (__builtin_expect(!!(a1->f0x4_8 != 1), 0)) {
                v3 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
                v4 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
                v5 = insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), as_f32((uint32_t)a3))), 0, 32);
                v6 = insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)a2))), 0, 32);
                v7 = ((int8_t (*)(FD_ANYARGS))sub_140ee9500)(v6, v5,   &a2);
                a1->f0x4_8 = v7;
                return a2;
            }
        case 0:
            v8 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            a2 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)a2))), 0, 32);
            goto L_b12;
        case 1:
            v9 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)a2));
            a2 = insert128(v9, as_u32(v10), 0, 32);
            v7 = sub_1441c38b0(v10);
            a1->f0x4_8 = v7;
            return a2;
        case 2:
            if (a1->f0x4_8 == 1) {
                a2 = xmm0;
                return a2;
            }
            v11 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v13 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)a3))), 0, 32);
            v14 = insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), as_f32((uint32_t)a2))), 0, 32);
            v7 = ((int8_t (*)(FD_ANYARGS))sub_140ee9500)(v14, v13,   &a2);
            a1->f0x4_8 = v7;
            return a2;
        case 4:
            if (__builtin_expect(!!(a1->f0x4_8 == 1), 1)) {
                a2 = xmm0;
                return a2;
            }
            v15 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v16 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            a3 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)a3))), 0, 32);
            a2 = insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), as_f32((uint32_t)a2))), 0, 32);
            break;
        case 5:
            a1->f0x4_8 = 3;
            a2 = xmm0;
            return a2;
        case 6:
            v17 = (struct s_140ee9340_0 *)g_1467651cc;
            v7 = sub_140ee94e0(((uint64_t)(v17)));
            a1->f0x4_8 = v7;
            return a2;
        case 7:
            goto L_b12;
        case 8:
            if (a1->f0x4_8 == 1) {
                a2 = xmm0;
                return a2;
            }
            v7 = ((int8_t (*)(FD_ANYARGS))sub_140ee9500)(a2, a3,   &a2);
            a1->f0x4_8 = v7;
            return a2;
        case 9:
            if (a1->f0x4_8 == 1) {
                a2 = xmm0;
                return a2;
            }
            break;
        case 10:
            v18 = (struct s_140ee9340_0 *)g_1467651cc;
            a2 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v7 = sub_140ee94e0(((uint64_t)(v18)));
            a1->f0x4_8 = v7;
            return a2;
        case 11:
            a2 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b12;
        case 12:
            if (a1->f0x4_8 != 1) {
                a2 = xmm0;
                return a2;
            }
            v19 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v20 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v7 = ((int8_t (*)(FD_ANYARGS))sub_140ee9500)(v20, v19,   &a2);
            a1->f0x4_8 = v7;
            return a2;
        case 13:
            if (a1->f0x4_8 != 1) {
                a2 = xmm0;
                return a2;
            }
            a3 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            a2 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            break;
        case 14:
            a1->f0x4_8 = 1;
            a2 = xmm0;
            return a2;
        default:
            __unreachable();
        }
        v7 = ((int8_t (*)(FD_ANYARGS))sub_140eeb280)(a2, a3,   &a2);
        a1->f0x4_8 = v7;
        return a2;
    }
    v21 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = a1;
    a2 = insert128(v21, as_u32(f32_max_x86(as_f32((uint32_t)v21), as_f32((uint32_t)a2))), 0, 32);
    v7 = sub_140ee94e0(((uint64_t)(v22)));
    a1->f0x4_8 = v7;
    return a2;
L_b12:
    v7 = sub_140eea0c0(a2);
    a1->f0x4_8 = v7;
    return a2;
}

uint64_t sub_140ee94e0(uint64_t a1)
{
    uint128_t xmm0;

    return sub_140ee94f0((a1 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)xmm0) > 0.0f));
}

uint64_t sub_140ee94f0(uint64_t a1)
{
    uint32_t v1;

    v1 = ((a1 & 0xffffffffffffff00) | ((uint8_t)a1 ^ 1)) << 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 + 1);
}

int8_t sub_140ee9500(uint128_t a1, uint128_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140ee9540(a1) != 0), 0)) {
        v1 = sub_140ee9540(a2);
        v2 = 1;
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_140ee9540(float a1)
{
    return a1 >= 0.5f;
}

int8_t class_1465b4e00::vf4(struct s_1400262f0_0 *a2, uint32_t a3)
{
    struct class_1465b5060 *v1;
    uint64_t v2, v6;
    uint16_t v3, v5;
    void *v4;
    uint8_t local_31[1];

    v1 = (struct class_1465b5060 *)this->f0x8_64;
    v2 = a3;
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf1)(v1, 0xe6e5085b)   == 0) {
        this->f0x1c_32 = 8;
    } else {
        v3 = this->f0x68_16;
        v4 = ((char *)((void *)this)) + 72;
        if (((v3 != 0) | (this->f0x60_32 != 0)) != 1) {
            sub_140ee9660(((struct s_140ee9690_0 *)(v4)), ((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 16)), v2);
            v5 = this->f0x68_16;
        } else if ((uint8_t)sub_140ee9650(this->f0x1c_32, v3) == 0) {
            v5 = v3;
        } else {
            sub_140ee9660(((struct s_140ee9690_0 *)(v4)), ((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 16)), v2);
            v5 = this->f0x68_16;
        }
        if (v1->f0x14_32 <= v5) {
            this->f0x1c_32 = 8;
        } else {
            sub_140eea280(((struct s_140eea0e0_0 *)(v4)), local_31, ((struct s_1400095e0_32 *)(((uint32_t)((uint64_t)v5 * 3) << 4) + v1->f0x18_64)), ((struct s_1400095e0_32 *)(this->f0x10_64)), ((uint64_t)(a2)), a3);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            sub_140ee9740(this, local_31, v1, a2, a3);
        }
    }
    v6 = sub_140ee96d0(this->f0x2c_32, ((void *)(this->f0x30_64)));
    this->f0x70_8 = v6;
    return v6;
}

int8_t sub_140ee9650(uint32_t a1, uint16_t a2)
{
    return (a1 == 4) & (a2 == 0);
}

void sub_140ee9660(struct s_140ee9690_0 *a1, struct s_140eea0e0_1 *a2, uint32_t a3)
{
    sub_140ee9690(a1);
    sub_140eea0e0(((struct s_140eea0e0_0 *)(a1)), a2, a3); return;
}

int32_t sub_140ee9690(struct s_140ee9690_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_140ee9690(((struct s_140ee9690_0 *)(v1)));
    }
    a1->f0xc_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x1d_64 = 0;
    return 0;
}

int8_t sub_140ee96d0(uint32_t a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    float v4;
    uint8_t v5;

    if (a1 != 0) {
        v1 = ((char *)(a2)) + ((uint64_t)a1 << 3);
        for (;;) {
            v2 = *(uint32_u *)a2;
            v3 = sub_1452b36c0(v2);
            v4 = *(float_u *)(((char *)(a2)) + 4);
            a2 = ((char *)(a2)) + 8;
            v5 = (f32_lessgreater(v4, 0.0f) | f32_unordered(v4, 0.0f)) & (((~v2 & 0xf00000) != 0) & (uint8_t)v3);
            if (((a2 == v1) | v5) == 1) {
                return v5;
            }
        }
    }
    return 0;
}

void sub_140ee9740(struct class_1465b4e00 *a1, void *a2, struct class_1465b5060 *a3, struct s_140ee8f10_0 *a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t v2, v3, v4;

    v1 = a5;
    v2 = *(uint8_t *)a2;
    v3 = v2;
    if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
        sub_140ee9850(a1, v1); return;
    }
    if ((uint8_t)sub_140eeaaa0(a1) != 0) {
        sub_140ee9850(a1, v1); return;
    }
    if ((v2 & 0x10) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint8_t *)a2;
        }
        sub_1441c3540(a1, v3, a3, a4, a5); return;
    }
    v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((v2 & 8) != 0) {
        if (v4 == 0) {
            sub_1455db994();
            v3 = *(uint8_t *)a2;
        }
        sub_1441c35c0(a1, v3, a3, a4, v1);
        return;
    }
    if (v4 == 0) {
        sub_1455db994();
        v3 = *(uint8_t *)a2;
    }
    sub_1441c3600(a1, v3, a3, a4); return;
}

void sub_140ee9850(struct class_1465b4e00 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1->f0x68_16 == 0) {
        if (a1->f0x60_32 == a2) {
            v1 = 4;
            a1->f0x1c_32 = v1;
            return;
        }
    }
    v1 = 8;
    a1->f0x1c_32 = v1;
    return;
}

void class_1465b4c80::vf5()
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    uint32_t v1;
    void *v2;
    uint128_t v3, v12, v19, v24, v27, v29, v32, v40, v41, v45, v54, v73, v78, v82, v85, v93, v97, v106;
    v256_t v4, v5, v9, v11, v13, v17, v18, v23, v26, v28, v30, v31, v33, v34, v37, v42, v43, v44, v47,
        v48, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v72, v77,
        v80, v81, v83, v84, v86, v87, v90, v94, v95, v96, v99, v100, v103, v104, v105, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119;
    uint64_t v6, v7, v8, v10, v14, v15, v16, v20, v21, v22, v25, v35, v36, v38, v39, v46, v49, v50, v55,
        v69, v70, v71, v74, v75, v76, v79, v88, v89, v91, v92, v98, v101, v102, v107;

    v1 = this->f0x4c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x50_64;
    v3 = v_eq32x4(xmm10, xmm10);
    v4 = concat256_128(ymm12h, xmm12);
    v5 = v_eq32x8(v4, v4);
    v6 = (uint64_t)v1 + 0x1fffffffffffffff;
    v7 = v6 & 0x1fffffffffffffff;
    v8 = v7 - ((uint32_t)v6 & 0x1f) + 32;
    v9 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v12 = trunc128_256(v9) | u128(0x8000000000000000, 0x8000000000000000);
        v13 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v15 = v_truncsats32to16x4(v3 ^ (((uint128_t)v14 << 64) | v14));
        v16 = v_truncsats16to8x8(((uint128_t)v15 << 64) | v15);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 4) = 0;
        }
        if (((uint8_t)(v16 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 12) = 0;
        }
        v17 = or256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v19 = extract32_256(v_shuffle16x16(v18, v18, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v20 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v19, v19, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v20 << 64) | v20) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 20) = 0;
        }
        v21 = v_truncsats32to16x4(extract128_256(v18, 128));
        v22 = v_truncsats32to16x4(v3 ^ (((uint128_t)v21 << 64) | v21));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 28) = 0;
        }
        v23 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v24 = v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v25 = v_truncsats32to16x4(v24);
        v26 = zext256_128(v3 ^ (((uint128_t)v25 << 64) | v25));
        v27 = v_truncsats32to16x8(v9);
        v28 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v26, v26, 1, 1, 1, 1)));
        v29 = extract16_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 36) = 0;
        }
        v30 = zext256_128(v3 ^ v_shuffle16x8(v24, v24, 0, 1, 2, 3, 4, 5, 4, 6));
        v31 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
        v32 = extract32_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 44) = 0;
        }
        v33 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v34 = concat256_128(v_truncsats32to16x8(v33), v27);
        v35 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 52) = 0;
        }
        v36 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v36 << 64) | v36) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 60) = 0;
        }
        v37 = or256(v11, v256(0xb, 0xa, 0x9, 0x8));
        v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v39 = v_truncsats32to16x4(v3 ^ (((uint128_t)v38 << 64) | v38));
        v40 = ((uint128_t)v39 << 64) | v39;
        v41 = v_truncsats16to8x16(v9);
        v42 = concat256_128(v41, v_truncsats16to8x16(v_zext16to32x8(v40)));
        if ((extract8_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 68) = 0;
        }
        v43 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v40), zext256_128(v40), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 76) = 0;
        }
        v44 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v45 = extract32_256(v_shuffle16x16(v44, v44, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v46 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v45, v45, 0, 0, 0, 0));
        v47 = zext256_128(((uint128_t)v46 << 64) | v46);
        v48 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v47, v47, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 84) = 0;
        }
        v49 = v_truncsats32to16x4(extract128_256(v44, 128));
        v50 = v_truncsats32to16x4(v3 ^ (((uint128_t)v49 << 64) | v49));
        v51 = zext256_128(((uint128_t)v50 << 64) | v50);
        v52 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v51, v51, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 92) = 0;
        }
        v53 = or256(v11, v256(0xf, 0xe, 0xd, 0xc));
        v54 = v_sgt64x2(trunc128_256(v53) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v55 = v_truncsats32to16x4(v54);
        v56 = zext256_128(v3 ^ (((uint128_t)v55 << 64) | v55));
        v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v27);
        v58 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v57, v57, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 100) = 0;
        }
        v59 = zext256_128(v3 ^ v_shuffle16x8(v54, v54, 0, 1, 2, 3, 4, 5, 4, 6));
        v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v27);
        v61 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 108) = 0;
        }
        v62 = v_sgt64x4(xor256(v53, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v63 = concat256_128(v_truncsats32to16x8(v62), v27);
        v64 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v63, v63, 0, 2, 1, 3))), v27);
        v65 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 116) = 0;
        }
        v66 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle16x16(v62, v62, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
        v67 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 124) = 0;
        }
        v68 = or256(v11, v256(0x13, 0x12, 0x11, 0x10));
        v69 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v68) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v70 = v_truncsats32to16x4(v3 ^ (((uint128_t)v69 << 64) | v69));
        v71 = v_truncsats16to8x8(((uint128_t)v70 << 64) | v70);
        if (((uint8_t)v71 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 132) = 0;
        }
        if (((uint8_t)(v71 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 140) = 0;
        }
        v72 = v_sgt64x4(xor256(v68, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v73 = extract32_256(v_shuffle16x16(v72, v72, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v74 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v73, v73, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v74 << 64) | v74) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 148) = 0;
        }
        v75 = v_truncsats32to16x4(extract128_256(v72, 128));
        v76 = v_truncsats32to16x4(v3 ^ (((uint128_t)v75 << 64) | v75));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 156) = 0;
        }
        v77 = or256(v11, v256(0x17, 0x16, 0x15, 0x14));
        v78 = v_sgt64x2(trunc128_256(v77) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v79 = v_truncsats32to16x4(v78);
        v80 = zext256_128(v3 ^ (((uint128_t)v79 << 64) | v79));
        v81 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v80, v80, 1, 1, 1, 1)));
        v82 = extract16_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 164) = 0;
        }
        v83 = zext256_128(v3 ^ v_shuffle16x8(v78, v78, 0, 1, 2, 3, 4, 5, 4, 6));
        v84 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v83, v83, 1, 1, 1, 1)));
        v85 = extract32_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v85, v85, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 172) = 0;
        }
        v86 = v_sgt64x4(xor256(v77, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v87 = concat256_128(v_truncsats32to16x8(v86), v27);
        v88 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 180) = 0;
        }
        v89 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle16x16(v86, v86, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 188) = 0;
        }
        v90 = or256(v11, *(v256_u *)&g_145fc3c80);
        v91 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v90) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v92 = v_truncsats32to16x4(v3 ^ (((uint128_t)v91 << 64) | v91));
        v93 = ((uint128_t)v92 << 64) | v92;
        v94 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v93)), v41);
        if ((extract8_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 196) = 0;
        }
        v95 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v93), zext256_128(v93), 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 204) = 0;
        }
        v96 = v_sgt64x4(xor256(v90, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v97 = extract32_256(v_shuffle16x16(v96, v96, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v98 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v97, v97, 0, 0, 0, 0));
        v99 = zext256_128(((uint128_t)v98 << 64) | v98);
        v100 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v99, v99, 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 212) = 0;
        }
        v101 = v_truncsats32to16x4(extract128_256(v96, 128));
        v102 = v_truncsats32to16x4(v3 ^ (((uint128_t)v101 << 64) | v101));
        v103 = zext256_128(((uint128_t)v102 << 64) | v102);
        v104 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v103, v103, 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 220) = 0;
        }
        v105 = or256(v11, *(v256_u *)&g_145fc3c60);
        v106 = v_sgt64x2(trunc128_256(v105) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v107 = v_truncsats32to16x4(v106);
        v108 = zext256_128(v3 ^ (((uint128_t)v107 << 64) | v107));
        v109 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v108, v108, 1, 1, 1, 1)), v27);
        v110 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v109, v109, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 228) = 0;
        }
        v111 = zext256_128(v3 ^ v_shuffle16x8(v106, v106, 0, 1, 2, 3, 4, 5, 4, 6));
        v112 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v27);
        v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 236) = 0;
        }
        v114 = v_sgt64x4(xor256(v105, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v115 = concat256_128(v_truncsats32to16x8(v114), v27);
        v116 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v115, v115, 0, 2, 1, 3))), v27);
        v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 244) = 0;
        }
        v118 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle16x16(v114, v114, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v10 << 3) + 252) = 0;
        }
        v10 = v10 + 32;
    } while (v8 != v10);
    return;
}

uint64_t sub_140eea0c0(uint128_t a1)
{
    uint64_t v1;

    v1 = sub_140ee9540(a1);
    return sub_140ee94f0((uint32_t)v1);
}

int8_t sub_140eea0e0(struct s_140eea0e0_0 *a1, struct s_140eea0e0_1 *a2, uint64_t a3)
{
    uint16_t v1;
    uint32_t v2, v6, v7, v9, v11, v15;
    struct s_140eea0e0_33 *v3, *v21;
    uint64_t v4, v10, v12, v14, v18, v19;
    void *v5, *v8, *v16, *v17, *v20, *v22;
    struct s_140eea0e0_32 *v13;

    if (a1->f0x1c_32 == 0) {
        a1->f0x1c_32 = a3;
    }
    a1->f0x18_32 = a3;
    v1 = a1->f0x20_16;
    v2 = a2->f0x4_32;
    if (__builtin_expect(!!(v2 <= v1), 0)) {
        v3 = (struct s_140eea0e0_33 *)a1->f0x0_64;
        if (v3 != NULL) {
            sub_140ee9690(((struct s_140ee9690_0 *)(v3)));
        }
    } else {
        v4 = a2->f0x8_64 + ((uint32_t)((uint64_t)v1 * 3) << 4);
        v5 = (void *)(v4 + 4);
        v6 = *(uint32_u *)v5;
        v7 = a1->f0xc_32;
        if (v7 < v6) {
            if (__builtin_expect(!!(a1->f0x8_32 < v6), 0)) {
                v8 = (void *)sub_144d9c140(4, (uint64_t)v6 << 3);
                v9 = a1->f0xc_32;
                if (v9 != 0) {
                    memcpy(v8, ((void *)(a1->f0x10_64)), (uint64_t)v9 << 3);
                }
                v10 = a1->f0x10_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                a1->f0x10_64 = (uint64_t)v8;
                a1->f0x8_32 = v6;
                v11 = a1->f0xc_32;
                a3 = (uint32_t)a3;
            } else {
                v11 = v7;
                v8 = (void *)a1->f0x10_64;
            }
            if (v11 != v6) {
                v12 = (uint64_t)v11 << 3;
                v13 = ((struct s_1400554e0_0 *)(((char *)(v8)) + v12));
                v14 = ((uint64_t)v6 << 3) - v12;
                do {
                    if (v13 != NULL) {
                        v13->f0x0_32 = 0;
                        v13->f0x4_8 = 0;
                    }
                    v13 = ((struct s_1400554e0_0 *)(((char *)((void *)v13)) + 8));
                    v14 = v14 - 8;
                } while (v14 != 0);
            }
        }
        a1->f0xc_32 = v6;
        v15 = *(uint32_u *)v5;
        if (v15 != 0) {
            v16 = (void *)a1->f0x10_64;
            v17 = *(ptr_u *)(v4 + 8);
            v18 = 0;
            do {
                v19 = v18 << 3;
                v20 = ((char *)(v16)) + v19;
                *(uint32_u *)v20 = *(uint32_u *)(((char *)(v17)) + v19 + 4);
                *(uint8_t *)(((char *)(v20)) + 4) = 0;
                v18 = v18 + 1;
            } while (v15 != v18);
        }
        if (__builtin_expect(!!(*(uint32_u *)(v4 + 20) == 0), 1)) {
            return v2 > v1;
        }
        v21 = (struct s_140eea0e0_33 *)a1->f0x0_64;
        v22 = (void *)(v4 + 16);
        if (v21 == NULL) {
            v21 = (struct s_140eea0e0_33 *)sub_144f97130(40);
            if (v21 != NULL) {
                *(v256_u *)v21 = v256(0, 0, 0, 0);
                v21->f0x1d_64 = 0;
            }
            a1->f0x0_64 = (uint64_t)v21;
        }
        sub_140ee9660(((struct s_140ee9690_0 *)(v21)), ((struct s_1400095e0_32 *)(v22)), (uint32_t)a3);
    }
    return v2 > v1;
}

int32_t sub_140eea280(struct s_140eea280_0 *a1, void *a2, struct s_140eea280_2 *a3, struct s_140eea280_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v6, v11;
    uint64_t v2, v5, v7, v9, v10;
    struct s_140ee8f10_0 *v3;
    uint8_t v4, v12, v14;
    uint16_t v8;
    void *v13;
    uint8_t local_5a;
    uint8_t local_59;
    uint8_t local_58[24];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)a2 = 0;
    }
    v1 = a1->f0xc_32;
    if (v1 != a3->f0x4_32) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
        v2 = v1;
    } else {
        v3 = (struct s_140ee8f10_0 *)a5;
        v4 = 5;
        *(ptr_u *)&local_58[16] = a2;
        if (v1 != 0) {
            v5 = 0;
            v6 = v1;
            do {
                v7 = v5 << 3;
                v8 = *(uint16_u *)(a3->f0x8_64 + v7);
                if (a4->f0x4_32 > v8) {
                    v9 = a4->f0x8_64 + (uint64_t)v8 * 12;
                    *(uint64_u *)local_58 = *(uint64_u *)v9;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint8_t *)&local_58[8] = *(uint8_t *)(v9 + 8);
                    v10 = sub_140eea550(((struct s_1400554e0_0 *)(v7 + a1->f0x10_64)), ((struct s_140004550_1 *)(local_58)), v3);
                    v4 = (uint8_t)sub_140eea480(v4, (uint8_t)v10);
                    v6 = a1->f0xc_32;
                }
                v5 = v5 + 1;
            } while (v5 < v6);
        }
        v11 = a6;
        sub_140eea740(((struct s_140eea740_0 *)(a1)), local_58, ((struct s_140eea740_2 *)(a3)), v4, v11);
        v12 = *(uint8_t *)local_58;
        v13 = *(ptr_u *)&local_58[16];
        *(uint8_t *)v13 = v12;
        sub_140eea610(((struct s_140eea610_0 *)(a1)), local_58, ((struct s_14035c1a0_32 *)(a3)), ((uint64_t)(a4)), ((uint64_t)(v3)), v11);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_5a = *(uint8_t *)local_58;
            if (v14 == 0) {
                sub_1455db994();
            }
        } else {
            local_5a = *(uint8_t *)local_58;
        }
        local_59 = v12;
        v2 = sub_140eea4e0(v13, &local_59, &local_5a);
    }
    return v2;
}

int32_t sub_140eea480(uint8_t a1, uint8_t a2)
{
    int8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_a;
    uint8_t local_9;

    local_9 = a2;
    local_a = a1;
    sub_140ee8ed0(&local_a, &local_9);
    v1 = local_9;
    v2 = (uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | v1);
    if (__builtin_expect(!!((v1 & 0xfe) != 4), 0)) {
        if (__builtin_expect(!!(v1 == 3), 1)) {
            v3 = (v2 & 0xffffffffffffff00) | 3;
        } else {
            v3 = v1 == 0 ? (uint32_t)v1 : (local_a != 0 ? (uint32_t)v1 : 2);
        }
    } else {
        v3 = (v2 & 0xffffffffffffff00) | local_a;
    }
    return v3;
}

int8_t sub_140eea4e0(void *a1, void *a2, void *a3)
{
    struct s_140eea4e0_33 *v1;
    uint8_t v2, v3, v4, v5;

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(v1->f0x8_8 == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1);
    }
    v2 = *(uint8_t *)a2;
    v3 = *(uint8_t *)a3;
    if ((v2 & 0x10) != 0) {
        v4 = v3 & 0x10;
    } else {
        v4 = 0;
    }
    v5 = ((v3 | v2) & 0xef) | v4;
    *(uint8_t *)a1 = v5;
    return v5;
}

uint64_t sub_140eea550(struct s_140ee9340_0 *a1, struct s_140eea550_1 *a2, struct s_140ee8f10_0 *a3)
{
    uint8_t local_58[9];
    uint8_t local_48[9];
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint64_u *)local_48 = a2->f0x0_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)&local_48[8] = a2->f0x8_8;
    sub_140ee8f10(a3, ((struct s_14007c4d0_32 *)(local_38)), ((struct s_1400601e0_33 *)(local_48)));
    *(uint64_u *)local_58 = a2->f0x0_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)&local_58[8] = a2->f0x8_8;
    sub_140ee9160(a3, ((struct s_14007c4d0_32 *)(local_28)), ((struct s_1400601e0_33 *)(local_58)));
    return sub_140ee9340(a1, *(uint32_u *)&local_38[12], *(uint32_u *)&local_28[12]);
}

void sub_140eea610(struct s_140eea610_0 *a1, void *a2, struct s_140eea610_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4;
    struct s_140eea610_35 *v2;
    uint16_t v3;
    void *v5;
    uint8_t v6, v7, v8;
    uint8_t local_31;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)a2 = 0;
    }
    v1 = a3->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_140eea610_35 *)a1->f0x0_64;
        v3 = v2->f0x20_16;
        if (v1 > v3) {
            v4 = a6;
            v5 = ((char *)((void *)a3)) + 16;
            sub_140eea280(v2, &local_31, ((struct s_1400095e0_32 *)(((uint32_t)((uint64_t)v3 * 3) << 4) + a3->f0x18_64)), ((struct s_1400095e0_32 *)(a4)), a5, v4);
            v6 = local_31;
            *(uint8_t *)a2 = v6;
            if ((v6 & 8) != 0) {
                sub_1441c3890(((struct s_140eea0e0_0 *)(a1->f0x0_64)), ((struct s_1400095e0_32 *)(v5)), v4);
                v7 = v6 & 0xf7;
            } else {
                if ((v6 & 0x10) == 0) {
                    return;
                }
                if ((uint8_t)sub_1441c38a0(((struct s_140eea0e0_0 *)(a1)), ((struct s_1400095e0_32 *)(v5)), v4) == 0) {
                    return;
                }
                v7 = v6 & 0xe7;
            }
            *(uint8_t *)a2 = v7;
            return;
        }
        v8 = *(uint8_t *)a2;
    } else {
        v8 = *(uint8_t *)a2;
    }
    v7 = v8 | 0x10;
    *(uint8_t *)a2 = v7;
    return;
}

void sub_140eea740(struct s_140eea740_0 *a1, void *a2, struct s_140eea740_2 *a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v15;
    uint8_t v2, v3, v5, v6, v7, v8, v10, v12, v13, v16, v17, v19, v20;
    struct s_140eea740_42 *v4;
    struct s_140eea740_41 *v9;
    struct s_140eea740_36 *v11;
    void *v14;
    struct s_140eea740_34 *v18;

    v1 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((uint8_t)sub_140eea9f0(a1->f0x18_32, a1->f0x1c_32, ((struct s_140eeaa10_2 *)(a3)), v1) == 0), 0)) {
        if (__builtin_expect(!!(a4 == 1), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v2 = a3->f0x2a_8;
                v3 = v2;
                v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint8_t *)a2 = v2;
                if (v4->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v5 = a3->f0x2a_8;
                *(uint8_t *)a2 = v5;
                v3 = v5;
            }
            if ((uint8_t)sub_140eea9e0(v3) != 0) {
                return;
            }
            v6 = v3 | 0x10;
            *(uint8_t *)a2 = v6;
            return;
        }
        if (__builtin_expect(!!((a4 & 0xfd) == 0), 1)) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v7 = a3->f0x2c_8;
                v8 = v7;
                v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint8_t *)a2 = v7;
                if (v9->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v10 = a3->f0x2c_8;
                *(uint8_t *)a2 = v10;
                v8 = v10;
            }
            if ((uint8_t)sub_140eea9e0(v8) != 0) {
                return;
            }
            v6 = v8 | 2;
            *(uint8_t *)a2 = v6;
            return;
        }
        v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v12 = v11->f0x8_8;
        if (a1->f0x24_8 == 1) {
            v13 = v12;
            goto L_b21;
        }
        if (v12 == 0) {
            sub_1455db994();
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            v15 = *(uint32_u *)&g_146e08b2c;
            v16 = a3->f0x2c_8;
            goto L_b29;
        }
        v16 = a3->f0x2c_8;
    } else {
        if (__builtin_expect(!!(a4 == 1), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = a3->f0x2b_8;
            *(uint8_t *)a2 = v17;
            if ((v17 & 0xa) != 0) {
                a1->f0x24_8 = 1;
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_140eea9e0(v17) != 0) {
                return;
            }
            *(uint8_t *)a2 = v17 | 0x10;
            return;
        }
        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v19 = v18->f0x8_8;
        if (a1->f0x24_8 == 1) {
            v13 = v19;
            goto L_b21;
        }
        if (__builtin_expect(!!(v19 == 0), 0)) {
            sub_1455db994();
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            v15 = *(uint32_u *)&g_146e08b2c;
            v16 = a3->f0x2d_8;
            goto L_b29;
        }
        v16 = a3->f0x2d_8;
    }
    *(uint8_t *)a2 = v16;
    goto L_b7;
L_b29:
    v20 = *(uint8_t *)(*(uint64_u *)(((char *)(v14)) + (v15 << 3)) + 8);
    *(uint8_t *)a2 = v16;
    if (v20 == 0) {
        sub_1455db994();
    }
L_b7:
    if ((uint8_t)sub_140eea9e0(v16) != 0) {
        return;
    }
    v6 = v16 | 1;
    *(uint8_t *)a2 = v6;
    return;
L_b21:
    if (v13 == 0) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = (a3->f0x2b_8 & 0xed) | 0x10;
    return;
}

int8_t sub_140eea9e0(uint8_t a1)
{
    return (a1 & 0x1b) != 0;
}

int8_t sub_140eea9f0(uint32_t a1, uint64_t a2, struct s_140eeaa10_2 *a3, uint32_t a4)
{
    bool v1;

    v1 = (uint32_t)sub_140eeaa10(a1, a2, a3) + a1 <= a4;
    return v1;
}

uint64_t sub_140eeaa10(uint32_t a1, uint32_t a2, struct s_140eeaa10_2 *a3)
{
    uint16_t v1;
    uint128_t v2, v3;
    uint64_t v4;

    v1 = a3->f0x24_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_145210e10)(a3->f0x20_32, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(a1 - a2) / (float)(int32_t)(uint32_t)v1)), 0, 32),   &v2);
        v3 = v_sitof32x4(v_zext16to32x4((uint64_t)a3->f0x26_32));
        v4 = f32_to_i64_trunc(f32_fma(as_f32((uint32_t)(~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32))), as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))));
    } else {
        v4 = a3->f0x28_16;
    }
    return v4;
}

int8_t sub_140eeaaa0(struct class_1465b4e00 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140ee9650(a1->f0x1c_32, a1->f0x68_16) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140eeabe0(((struct s_140ee9690_0 *)(((char *)((void *)a1)) + 72)));
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v1 = (uint8_t)v2 == 3;
        } else {
            v1 = 1;
        }
    }
    return v1;
}

int8_t sub_140eeaae0(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10;
    uint8_t v9;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = a1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v2 = v1 * 12 - 12;
            v3 = 0;
            for (;;) {
                v4 = *(uint64_u *)(((char *)(a2)) + v3);
                v5 = sub_140eeabb0(v4, v4 >> 32);
                if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
                    return v5;
                }
                v6 = v3 + 12;
                if (v2 == v3) {
                    return v5;
                }
                v3 = v6;
            }
        }
        v7 = v1 * 12 - 12;
        v8 = 0;
        v9 = 0;
        for (;;) {
            v10 = *(uint64_u *)(((char *)(a2)) + v8);
            if (v9 == 0) {
                sub_1455db994();
                v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v5 = sub_140eeabb0((uint32_t)v10, v10 >> 32);
            if ((uint8_t)v5 == 0) {
                return v5;
            }
            if (v7 == v8) {
                return v5;
            }
            v8 = v8 + 12;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_140eeabb0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140eeac50(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(a2 != 0xf000), 0)) {
            return sub_140eeac50(a2);
        }
        v2 = 1;
    }
    return v2;
}

int32_t sub_140eeabe0(struct s_140eeabe0_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7;
    void *v3;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = (rax & 0xffffffffffffff00) | 5;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v2 = (rax & 0xffffffffffffff00) | 5;
        do {
            v2 = sub_140eea480((uint8_t)v2, *(uint8_t *)(((char *)(v3)) + v5 + 4));
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v6 = a1->f0x0_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = sub_140eeabe0(((struct s_140ee9690_0 *)(v6)));
        return sub_140eea480((uint8_t)v2, (uint8_t)v7);
    }
    return v2;
}

int8_t sub_140eeac50(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v27;
    void *v2, *v11, *v14, *v24, *v28;
    uint128_t v8, v12;
    uint64_t v21, v23, v29, v30, v33;
    uint8_t v22;
    float v25, v31;
    bool v26, v32;

    v1 = *(uint32_u *)&g_14ab77e80;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14ab77e88;
        v3 = v1 << 4;
    } else {
        v4 = v1 - 1;
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v2 = *(ptr_u *)&g_14ab77e88;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = ((char *)(v2)) + (uint64_t)v10 * 1936;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 120) != a1) goto continue_140eead81;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        v3 = v1 << 4;
                        goto L_b9;
                    }
                    v18 = v1 << 4;
                    if (v17 == v18) {
                        v3 = v17;
                        goto L_b9;
                    }
                    v3 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 1936 + (v3 & 0xf)))) goto L_b9;
                        v19 = v3 + 1;
                        if (v18 == v19) {
                            v3 = v18;
                            goto L_b9;
                        }
                        v3 = v19;
                    }
                continue_140eead81:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = v1 << 4;
    }
L_b9:
    v21 = v1 & 0xfffffff;
    v22 = 1;
    v23 = (uint64_t)(v3 >> 4) * 1936 + (v3 & 0xf) * 120;
    if (__builtin_expect(!!(v23 == v21 * 1936), 1)) {
        return v22;
    }
    v24 = ((char *)(v2)) + (v23 + 16);
    if ((*(uint8_t *)(((char *)(v24)) + 116) & 2) != 0) {
        return 0;
    }
    v25 = *(float_u *)(((char *)(v24)) + 60);
    v26 = f32_unordered(v25, 0.0f);
    if (f32_lessgreater(v25, 0.0f) || v26) {
        return 0;
    }
    v27 = *(uint32_u *)(((char *)(v24)) + 84);
    if (v27 == 0) {
        return v22;
    }
    v28 = *(ptr_u *)(((char *)(v24)) + 88);
    v29 = ((uint64_t)v27 << 4) - 16;
    v30 = 0;
    for (;;) {
        v31 = *(float_u *)(((char *)(v28)) + v30 + 12);
        v22 = 0.0f == v31;
        v32 = f32_unordered(v31, 0.0f);
        if (f32_lessgreater(v31, 0.0f) || v32) {
            return v22;
        }
        v33 = v30 + 16;
        if (v29 == v30) {
            return v22;
        }
        v30 = v33;
    }
}

void sub_140eeae10(uint32_t a1, struct s_140eeae10_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v9, v12, v19, v20, v23, v26, v27;
    uint8_t v2, v11;
    struct s_140eeae10_32 *v4, *v16;
    uint32_t v5, v14, v15, v18, v21, v22, v25;
    uint16_t v7;
    void *v8, *v13, *v24;
    bool v10;
    struct s_140eeae10_34 *v17;
    uint8_t local_118[44];
    uint8_t local_ec[12];
    uint8_t local_e0[16];
    uint8_t local_c8[17];

    if (__builtin_expect(!!(a2->f0x58_32 == a3), 1)) {
        return;
    }
    a2->f0x20_64 = 0;
    a2->f0x58_32 = a3;
    a2->f0x5c_32 = 0;
    if (__builtin_expect(!!(a2->f0x14_32 == 0), 1)) {
        sub_140eeb120(a1); return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = ((struct class_1465b47c0 *)(*(ptr_u *)(a2->f0x18_64 + (v1 << 3))));
        v5 = v4->f0x1c_32;
        if (v5 < 3) goto continue_b14;
        if (__builtin_expect(!!(v5 - 3 > 3), 0)) {
            v6 = v5;
        } else {
            v3 = (uint32_t)sub_140ee8a40(v4, a3, v2 & 1);
            v6 = v4->f0x1c_32;
        }
        if ((uint32_t)(v6 - 7) > 0xfffffffd) {
            a2->f0x5c_32 = a2->f0x5c_32 + 1;
            v6 = v4->f0x1c_32;
        }
        if (v4->f0x40_8 == 0) {
            if ((uint32_t)v6 != 7) {
                if ((uint32_t)(v6 - 4) > 2) goto L_b12;
                v2 = (uint32_t)v6 != 4 ? 1 : (uint32_t)v2;
                goto L_b12;
            }
        }
        if ((v2 & 1) != 0) {
            if (v1 == 0) {
                v2 = 1;
            } else {
                v8 = (void *)a2->f0x18_64;
                v7 = v4->f0x18_16;
                v9 = 1;
                for (;;) {
                    v10 = v7 == *(uint16_u *)(*(uint64_u *)(((char *)(v8)) + (v9 << 3) - 8) + 24);
                    v2 = v10;
                    if (v9 >= v1) break;
                    if (!v10) break;
                    v9 = v9 + 1;
                }
            }
            v2 = v2 ^ 1;
        }
        v11 = 1;
        if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
            v2 = v11;
        } else {
            a2->f0x20_64 = (uint64_t)v4;
            if (v1 == 0) {
                v2 = v11;
            } else {
                v12 = 0;
                do {
                    v13 = (void *)a2->f0x18_64;
                    *(uint64_u *)&local_ec[4] = v12;
                    sub_1414f3840(((struct class_1465b47c0 *)(*(uint64_u *)(((char *)(v13)) + (v12 << 3)))), 0);
                    v12 = *(uint64_u *)&local_ec[4] + 1;
                } while (v1 != v12);
                v6 = v4->f0x1c_32;
                v2 = v11;
            }
        }
    L_b12:
        if ((uint32_t)v6 > 6 || !(((uint32_t)70 >> ((uint32_t)v6 & 0x1f)) & 1)) goto continue_b14;
        v14 = *(uint32_u *)&g_14ab7a314;
        *(ptr_u *)local_e0 = v4;
        sub_1411fc3c0(((struct s_1400056a0_0 *)(((char *)((void *)&g_14ab77eb0)) + (uint64_t)(~v14 & 1) * 1184)), ((struct s_1400155c0_1 *)(local_c8)), local_e0);
        if (*(uint8_t *)&local_c8[16] == 1) {
            v15 = *(uint32_u *)&local_c8[12];
            *(ptr_u *)((uint64_t)(v15 >> 4) * 144 + *(uint64_u *)local_c8 + ((uint64_t)(v15 & 0xf) << 3) + 16) = v4;
        }
    continue_b14:
        v1 = v1 + 1;
    } while (v1 < a2->f0x14_32);
    v16 = (struct s_140eeae10_32 *)a2->f0x20_64;
    if (v16 != NULL) {
        *(uint64_u *)local_c8 = 32;
        v17 = (struct s_140eeae10_34 *)v16->f0x10_64;
        sub_1452467c0(v17->f0x4_32, ((void *)(v17->f0x8_64)), ((struct s_140001550_33 *)(local_c8)));
        v18 = *(uint32_u *)&local_c8[4];
        if (v18 != 0) {
            v19 = (uint64_t)v18 << 2;
            v20 = 0;
            do {
                v21 = *(uint32_u *)(local_118 + v20 + 88);
                *(uint32_u *)local_ec = v21;
                sub_145091ff0(((struct s_140003fc0_0 *)(&g_14ab77e80)), ((struct s_1400155c0_1 *)(local_e0)), local_ec);
                v22 = *(uint32_u *)&local_e0[12];
                v16 = (struct s_140eeae10_32 *)a2->f0x20_64;
                v23 = (uint64_t)(v22 & 0xf) * 120 + ((uint64_t)(v22 >> 4) * 1936 + *(uint64_u *)local_e0);
                if (*(uint64_u *)(v23 + 56) == (uint64_t)v16) goto continue_140eeb052;
                v24 = (void *)(v23 + 24);
                if (*(uint32_u *)(v23 + 112) == a3) {
                    return;
                }
                sub_140eeae10(v21, ((struct s_140eeae10_1 *)(v24)), a3);
                return;
            continue_140eeb052:
                v20 = v20 + 4;
            } while (v19 != v20);
        }
        sub_1441cbf80(v16, (uint32_t)((v3 & 0xffffffffffffff00) | (((uint8_t)v3 ^ 1) & 1)));
        if (*(uint32_u *)(a2->f0x20_64 + 28) - 7 > 1) {
            return;
        }
        v25 = *(uint32_u *)&local_c8[4];
        if (v25 == 0) {
            return;
        }
        v26 = (uint64_t)v25 << 2;
        v27 = 0;
        do {
            sub_140eeb120(*(uint32_u *)(local_118 + v27 + 88));
            v27 = v27 + 4;
        } while (v26 != v27);
        return;
    }
    if ((v2 & 1) != 0) {
        return;
    }
    sub_140eeb120(a1); return;
}

void sub_140eeb120(uint32_t a1)
{
    uint32_t v1, v4, v9, v12, v13;
    uint64_t v2, v3, v10, v11, v14;
    void *v5, *v6;
    struct s_140eeb120_32 *v7;
    struct s_140eeb120_33 *v8;
    uint8_t local_108[36];
    uint32_t local_e4;
    uint8_t local_e0[16];
    uint8_t local_c8[16];

    *(uint32_u *)local_e0 = a1;
    sub_145091ff0(((struct s_140003fc0_0 *)(&g_14ab77e80)), ((struct s_1400155c0_1 *)(local_c8)), local_e0);
    v1 = *(uint32_u *)&local_c8[12];
    v2 = (uint64_t)(v1 >> 4) * 1936 + *(uint64_u *)local_c8;
    *(uint64_u *)local_c8 = 32;
    v3 = (uint64_t)(v1 & 0xf) * 120 + v2;
    v4 = *(uint32_u *)(v3 + 44);
    if (v4 != 0) {
        v5 = *(ptr_u *)(v3 + 48);
        v6 = ((char *)(v5)) + ((uint64_t)v4 << 3);
        do {
            v7 = ((struct class_1465b47c0 *)(*(ptr_u *)v5));
            v8 = (struct s_140eeb120_33 *)v7->f0x10_64;
            sub_1452467c0(v8->f0x4_32, ((void *)(v8->f0x8_64)), ((struct s_140001550_33 *)(local_c8)));
            v9 = *(uint32_u *)&local_c8[4];
            if (v9 != 0) {
                v10 = (uint64_t)v9 << 2;
                v11 = 0;
                do {
                    v12 = *(uint32_u *)(local_108 + v11 + 72);
                    if (v12 == a1) goto continue_b5;
                    local_e4 = v12;
                    sub_145091ff0(((struct s_140003fc0_0 *)(&g_14ab77e80)), ((struct s_1400155c0_1 *)(local_e0)), &local_e4);
                    v13 = *(uint32_u *)&local_e0[12];
                    v14 = (uint64_t)(v13 & 0xf) * 120 + ((uint64_t)(v13 >> 4) * 1936 + *(uint64_u *)local_e0);
                    if (*(uint32_u *)(v14 + 116) == 0) goto continue_b5;
                    if ((uint64_t)v7 != *(uint64_u *)(v14 + 56)) goto continue_b8;
                continue_b5:
                    v11 = v11 + 4;
                } while (v10 != v11);
            }
            if (v7->f0x1c_32 == 7) {
                sub_1441cc180(v7, 2);
            }
            sub_140ee8de0(v7);
        continue_b8:
            v5 = ((char *)(v5)) + 8;
            *(uint32_u *)&local_c8[4] = 0;
        } while (v5 != v6);
    }
    *(uint64_u *)(v3 + 56) = 0;
    *(uint32_u *)(v3 + 116) = 0;
    return;
}

int8_t sub_140eeb280(uint128_t a1, uint128_t a2)
{
    uint64_t v1;

    if ((uint8_t)sub_140eeb2c0(a1) != 0) {
        v1 = sub_140eeb2c0(a2);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140eeb2c0(uint128_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140ee9540(a1) ^ 1;
    return v1;
}

void class_1465b4f20::vf4(struct s_1400262f0_0 *a2)
{
    struct class_1465b5140 *v1;
    struct s_140eeb2d0_33 *v2;
    uint64_t v3, v5, v8;
    uint8_t v4, v9;
    void *v6, *v7;
    struct s_140eeb2d0_35 *v10;
    float v11;
    uint32_t v12;
    uint8_t local_78[9];
    uint8_t local_68[16];

    v1 = (struct class_1465b5140 *)this->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf1)(v1, 0x260998fc)   == 0) {
        this->f0x1c_32 = 8;
        return;
    }
    v2 = (struct s_140eeb2d0_33 *)this->f0x10_64;
    if (v2->f0x4_32 != 0) {
        v3 = 8;
        v4 = 4;
        v5 = 0;
        for (;;) {
            v6 = (void *)v2->f0x8_64;
            v7 = ((char *)(v6)) + v3;
            v8 = *(uint64_u *)(((char *)(v7)) - 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint8_t *)v7;
                v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)local_78 = v8;
                if (v10->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v9 = *(uint8_t *)v7;
                *(uint64_u *)local_78 = v8;
            }
            *(uint8_t *)&local_78[8] = v9;
            sub_140ee8f10(a2, ((struct s_14007c4d0_32 *)(local_68)), ((struct s_1400601e0_33 *)(local_78)));
            v11 = *(float_u *)&local_68[12];
            v12 = *(uint32_u *)&local_68[8];
            this->f0x48_f32 = v11;
            if (v12 == 5 || (v12 - 3 >= 2 && v11 >= this->f0x4c_f32)) {
                v4 = (uint8_t)sub_140ee8e80(v4, 1);
                ((struct class_1465b4cb0 *)(this))->sub_1441c2690((uint32_t)v5, *(uint32_u *)local_68, v11);
            } else {
                v4 = (uint8_t)sub_140ee8e80(v4, 0);
            }
            v5 = v5 + 1;
            if (v5 >= v2->f0x4_32) {
                sub_140eeb450(this, v4); return;
            }
            v3 = v3 + 12;
        }
    }
    v4 = 4;
    sub_140eeb450(this, v4); return;
}

void sub_140eeb450(struct class_1465b4f20 *a1, uint8_t a2)
{
    if (a2 == 1 || a1->f0x1c_32 != 4) {
        a1->f0x1c_32 = 7;
        return;
    }
    sub_140ee8de0(((struct class_1465b47c0 *)(a1))); return;
}
