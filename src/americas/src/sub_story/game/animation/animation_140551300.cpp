#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1400fb050.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/camera/camera_140d80cd0.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/streaming/streaming_140f40b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c4640.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/animation/animation_1424c72b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143087100.h"
#include "americas/src/sub_story/game/streaming/streaming_1430873e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143089980.h"
#include "americas/src/sub_story/game/streaming/streaming_143089e20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

int32_t class_1463c0050::vf14()
{
    uint64_t rbx;
    struct s_140551300_32 *v1;
    void *v2;
    uint8_t v3;
    uint32_t v4, v6;
    uint16_t v5;
    struct s_140551300_33 *v7;
    uint64_t v8, v12;
    uint128_t v9, v10, v13, v14;
    float v11;
    uint8_t local_98[25];

    v1 = (struct s_140551300_32 *)this->f0x10_64;
    v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = (this->f0x3f0_64 != 0) & (v2 != NULL);
    v4 = (rbx & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        return v4;
    }
    if (__builtin_expect(!!((this->f0x2b9_8 & 2) != 0), 0)) {
        if ((uint8_t)sub_140f40b90(((struct s_1401f16c0_32 *)(this))) == 0) goto L_b4;
    }
    v5 = this->f0x140_16;
    if ((uint8_t)sub_1405514e0(v5) != 0) {
        sub_140551510(((void *)(this->f0x138_64)), v5, v1);
    }
L_b4:
    if ((uint8_t)sub_140551620(this) == 0) {
        sub_1405514f0(this);
    }
    v6 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v6) == 0), 1)) {
        return v4;
    }
    sub_143087100(this, v6);
    sub_1430872c0(this->f0xa68_32, this->f0xa6c_32);
    if ((uint8_t)sub_140551960(((struct s_1401f16c0_32 *)(this))) != 0) {
        v7 = (struct s_140551300_33 *)sub_145073c10();
        v8 = ((uint64_t)(sub_140d9b440(((struct class_1465b6020 *)(v7)))));
        if (v8 != 0) {
            if ((uint8_t)sub_140d80cd0(((void *)(v8)), 0) != 0) {
                v9 = v7->f0x180_32;
                v10 = v7->f0x1a0_32;
                v11 = v7->f0x198_f32;
                v12 = *(uint64_u *)atan2f;
                v13 = ((fn_t)v12)(v8, 0);
                v14 = ((fn_t)v12)(v10, v9);
                *(uint64_u *)&local_98[16] = 0x3f00000000000000;
                *(uint8_t *)&local_98[24] = 2;
                *(uint128_t *)local_98 = 0;
                sub_144e2d0f0(local_98, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11) + -1.0f), v14, v13));
                sub_144e2c700(v2, ((struct s_144e2c710_1 *)(local_98)));
            }
        }
    }
    return v4;
}

int8_t sub_1405514e0(uint16_t a1)
{
    return a1 != 0;
}

void sub_1405514f0(struct class_1463c0050 *a1)
{
    sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 1512, 0); return;
}

void sub_140551510(void *a1, uint16_t a2, struct s_140551590_1 *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6, v7;
    struct s_140551510_32 *v4;
    void *v8;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 2;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(a1)) + v2);
        if (v3 == 0x1ffff) goto continue_b7;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) > 0x1ffff) goto continue_b7;
        v7 = v4->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b7;
        v8 = (void *)v4->f0x0_64;
        if (v8 != NULL) {
            sub_140551590(((struct s_140551590_0 *)(((char *)(v8)) + v5 * v4->f0x8_32)), a3);
        }
    continue_b7:
        v2 = v2 + 4;
    } while (v1 != v2);
    return;
}

void sub_140551590(struct s_140551590_0 *a1, struct s_140551590_1 *a2)
{
    uint32_t v1, v3;
    struct s_140551590_32 *v2;

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0 || (int8_t)a1->f0x20a_8 > -1), 1)) {
        return;
    }
    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            sub_143089980(v1, a1->f0x170_32);
            sub_143089e20(a1, a2); return;
        }
    }
    return;
}

int32_t sub_140551620(struct class_1463c0050 *a1)
{
    struct s_140551620_32 *v1, *v7, *v35;
    struct s_140551620_33 *v2;
    uint32_t v3, v8, v9, v10, v14, v19, v22, v23, v24, v31, v40, v43;
    struct s_140315fb0_0 *v4;
    void *v5, *v18, *v20;
    struct s_14096b6e0_1 *v6;
    int32_t v11;
    uint16_t v12;
    struct s_140551620_36 *v13, *v16;
    uint64_t v15, v17, v27, v28, v29, v30, v38;
    struct s_140551620_37 *v21;
    struct s_140551620_34 *v25;
    uint8_t v26, v32, v33, v36, v37, v39, v41, v42;
    struct s_140551620_35 *v34;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140551620_32 *)a1->f0x3f0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140551620_33 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) == 0), 0)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xb0220d24)   == 0) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_140315fb0_0 *)sub_14531ddb0(v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    v5 = (void *)sub_144f99170(v3);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14096b6e0_1 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_140551620_32 *)a1->f0x3f0_64;
    local_58 = (uint64_t)v6;
    v8 = v7->f0x290_32;
    v9 = v8 + 1;
    if (__builtin_expect(!!(v9 <= 22), 0)) {
        if (__builtin_expect(!!(v8 == -1), 1)) {
            if (a1->f0x708_32 == 0) goto L_b11;
            v10 = a1->f0x704_32;
            v11 = v10 != 9 ? v10 + 1 : 0;
            v12 = *(uint16_u *)&g_14ab72ec0;
            if (v12 == 0) goto L_b11;
            v13 = ((struct s_140551620_36 *)(*(ptr_u *)&g_14ab72eb8));
            v14 = *(uint32_u *)(((char *)((void *)a1)) + (int64_t)v11 * 12 + 1672);
            v15 = v12;
            v16 = v13;
            do {
                v17 = v15 >> 1;
                v18 = ((char *)((void *)v16)) + (v17 << 4);
                v19 = *(uint32_u *)v18;
                v15 = v19 >= v14 ? v17 : ~v17 + v15;
                v16 = (struct s_140551620_36 *)(v19 < v14 ? (uint64_t)v18 + 16 : (uint64_t)v16);
            } while ((int64_t)v15 > 0);
            v20 = ((char *)((void *)v13)) + ((uint32_t)v12 << 4);
            if (v16 == v20 || v16->f0x0_32 != v14) goto L_b11;
            v21 = (struct s_140551620_37 *)v16->f0x8_64;
            if (v21 == NULL) goto L_b11;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 1))(v21, 0xb0220d24, v20, v15)   == 0) goto L_b11;
            v22 = v21->f0x290_32 - 4;
            if (v22 > 17) goto L_b11;
            v23 = v22;
            v24 = 0x2001b;
        } else {
            v23 = v9;
            v24 = 0x400360;
        }
        if ((v24 >> (v23 & 0x1f)) & 1) {
            return 0;
        }
    }
L_b11:
    v25 = (struct s_140551620_34 *)sub_144e23bb0(v2->f0x9c_32);
    if (v25 != NULL && (v25->f0x10_8 & 8) != 0) {
        return 0;
    }
    v26 = a1->f0x51b_8 & 0x10;
    local_50 = (uint64_t)v4;
    local_48 = (uint64_t)v5;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        return 0;
    }
    v27 = sub_140551a30(((struct s_1401f16c0_32 *)(a1)), 0);
    v28 = sub_140551960(((struct s_1401f16c0_32 *)(a1)));
    v29 = (uint32_t)v28;
    v30 = sub_1409cc8a0(((struct s_1401f16c0_32 *)(a1)), 0);
    v31 = v7->f0x290_32;
    if (v31 > 31) {
        v32 = v31 - 11 < 2;
    } else {
        v32 = 1;
        if (!(((uint32_t)0xc0000603 >> (v31 & 0x1f)) & 1)) {
            v32 = v31 - 11 < 2;
        }
    }
    v33 = (uint8_t)v27 ^ 1;
    v34 = (struct s_140551620_35 *)sub_140551970(((struct s_1401f16c0_32 *)(a1)));
    v35 = (struct s_140551620_32 *)a1->f0x3f0_64;
    if (__builtin_expect(!!(v35 == NULL), 1)) {
        v36 = 0;
    } else {
        v36 = (v35->f0x3a_8 & 8) >> 3;
    }
    v37 = (uint8_t)v28 & v33;
    v38 = (v29 & 0xffffffffffffff00) | v37;
    if (__builtin_expect(!!(v34 == NULL || v36 != 0), 1)) {
        v39 = 0;
    } else {
        v40 = v34->f0x290_32;
        if (v40 > 31) {
            v39 = v40 - 11 < 2;
        } else if (((uint32_t)0xc0000603 >> (v40 & 0x1f)) & 1) {
            v39 = 1;
        } else {
            v39 = v40 - 11 < 2;
        }
    }
    v41 = v37 | (uint8_t)v30;
    if (((uint8_t)v27 | v41 | (v32 | v39 | (v31 - 15 < 2))) != 1) {
        return 0;
    }
    v42 = (uint8_t)sub_144da28f0(v2->f0x9c_32);
    if (__builtin_expect(!!(v42 != 0), 0)) {
        v43 = (uint32_t)sub_1430873e0(a1, v2, v4, v37, (uint8_t)v30);
    } else {
        sub_140551ab0(v2, v6, v37, (uint8_t)v30);
        v43 = (v29 & 0xffffffffffffff00) | 1;
    }
    if ((v41 & v42) != 0 || (uint8_t)v43 == 0) {
        return v43;
    }
    sub_140551b10(a1, v2, v6, v5);
    return v43;
}

int32_t sub_140551960(struct s_1409cc8b0_0 *a1)
{
    return sub_1409cc8b0(a1, 1, 0, 0);
}

void *sub_140551970(struct s_1405519b0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1405519b0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xb0220d24)   != 0) {
            return v1;
        }
    }
    return NULL;
}

void *sub_1405519b0(struct s_1405519b0_0 *a1)
{
    uint16_t v1;
    struct s_1405519b0_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7;

    if (__builtin_expect(!!(a1->f0x708_32 == 0), 1)) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
    v3 = *(uint32_u *)(((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x700_32 * 12 + 1672);
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_1405519b0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3) {
        return (void *)v5->f0x8_64;
    }
    return NULL;
}

int32_t sub_140551a30(struct s_140551a30_0 *a1, uint8_t a2)
{
    struct s_1452feca0_0 *v1;
    struct s_140551a30_32 *v2;
    uint32_t v3, v4;

    v1 = (struct s_1452feca0_0 *)a1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, v1, 0) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = (struct s_140551a30_32 *)sub_140551970(a1);
    } else {
        v2 = (struct s_140551a30_32 *)sub_1409cc960(v1, ((void *)(a1->f0x3f0_64)));
    }
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x290_32;
        v3 = (v4 == 23) | (v4 == 28);
    }
    return v3;
}

void sub_140551ab0(void *a1, struct s_145224ba0_1 *a2, uint64_t a3, uint8_t a4)
{
    uint8_t local_1b8[148];
    uint8_t local_30[24];

    if (a1 != NULL) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_1b8)));
        *(uint32_u *)&local_1b8[144] = a4 != 0 ? (uint32_t)0xf6fb4b1b : 0x3c8735c1;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_1b8)), a2, 0);
        sub_1452a2430(local_30);
    }
    return;
}

void sub_140551b10(struct class_1463c0050 *a1, struct s_140551b10_1 *a2, struct s_14096b6e0_1 *a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v6, v10, v16, v20, v21, v22, v23, v24, v25;
    struct s_140551b10_32 *v5;
    uint8_t v7, v11, v13;
    struct s_141394930_0 *v8;
    struct s_140551b10_33 *v9, *v12;
    uint32_t v14, v15, v17, v18;
    int64_t v19;
    uint128_t local_498;
    uint8_t local_488[64];
    uint8_t local_448[148];
    uint8_t local_2c0[24];
    uint8_t local_2a8[392];
    uint8_t local_120[224];

    sub_140551fc0(a1, a2);
    a1->f0x304_32 = *(uint32_u *)&g_14abbef40;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x30c_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.18310547f) + 4000;
    v3 = sub_140551f80(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)));
    v4 = sub_140551fa0((uint32_t)v3);
    v5 = (struct s_140551b10_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = sub_140551a30(((struct s_1401f16c0_32 *)(a1)), 0);
        if ((uint8_t)v6 != 0) {
            v7 = 0;
            v8 = NULL;
        } else {
            v7 = 1;
            v8 = NULL;
        }
    } else {
        v8 = (struct s_141394930_0 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 100);
        v6 = sub_140551a30(((struct s_1401f16c0_32 *)(a1)), 0);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            if (v8 == NULL) {
                v7 = 0;
                v8 = NULL;
            } else {
                sub_145071840(((struct s_1400ff690_0 *)(local_2a8)));
                sub_141394930(v8, ((struct s_14048a690_39 *)(local_2a8)));
                v6 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(local_2a8)))));
                v7 = v6;
            }
        } else {
            v7 = 1;
        }
    }
    v9 = (struct s_140551b10_33 *)a1->f0x3f0_64;
    if (v9 != NULL) {
        v7 = ((v9->f0x43_8 & 0x20) == 0) & v7;
    }
    v10 = sub_144dc06c0(a1->f0x304_32);
    if (__builtin_expect(!!((uint32_t)v10 < a1->f0x30c_32), 1)) {
        if (__builtin_expect(!!(v7 != 0), 1)) {
            sub_1452a2590(((struct s_1452a2590_0 *)(local_448)));
            *(uint32_u *)&local_448[144] = 0xbb297179;
            if ((uint32_t)sub_140551f80(((struct class_146628a10 *)(a1->f0x1e0_64)), v9) == 15) {
                v11 = 1;
            } else {
                v11 = (uint32_t)sub_140551f80(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64))) == 16;
            }
            v12 = (struct s_140551b10_33 *)a1->f0x3f0_64;
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v13 = (v12->f0x43_8 & 0x40) >> 6;
            }
            if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0 || (v13 | (uint8_t)v4) == 0) {
                if ((uint8_t)sub_140551a30(((struct s_1401f16c0_32 *)(a1)), 0) != 0) {
                    v14 = 0x9d720998;
                    *(uint32_u *)&local_448[144] = v14;
                } else if ((uint8_t)sub_1409cc8a0(((struct s_1401f16c0_32 *)(a1)), 0) != 0) {
                    v15 = 0x9d720998;
                    *(uint32_u *)&local_448[144] = v15;
                } else {
                    v16 = sub_140551f80(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64)));
                    if ((v11 | (uint8_t)sub_1400fb050((uint32_t)v16, 0)) == 1) {
                        v17 = 0x3534b209;
                        *(uint32_u *)&local_448[144] = v17;
                    }
                }
            } else {
                v18 = 0x48dba3ec;
                *(uint32_u *)&local_448[144] = v18;
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_488)));
            local_498 = 0x3e19999a00000000;
            sub_14096b6e0(((struct s_1400ff690_0 *)(local_488)), a3, &local_498, 0);
            sub_140fc3930(((struct s_1400ff690_0 *)(local_448)), ((struct s_1401013c0_1 *)(local_488)));
            if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
                v19 = (uint8_t)v4 != 0 ? (uint32_t)153 : 61;
            } else {
                v20 = sub_140551a30(((struct s_1401f16c0_32 *)(a1)), 0);
                if (__builtin_expect(!!(v8 == NULL || (uint8_t)v20 == 0), 1)) {
                    v19 = 11;
                } else {
                    sub_145071840(((struct s_1400ff690_0 *)(local_2a8)));
                    ((void (*)(FD_ANYARGS))sub_141394930)(v8, local_2a8, 11);
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_2a8))) != 0) {
                        sub_140fc3930(((struct s_1400ff690_0 *)(local_448)), ((struct s_1401013c0_1 *)(local_2a8)));
                    }
                    v19 = 151;
                }
            }
            sub_14048acc0(((struct s_14048acc0_0 *)(local_2a8)), 0, v19, ((struct s_14048acc0_3 *)(local_448)), 0);
            a1->f0x310_32 = 0;
            sub_1452a2530(a2, ((char *)((void *)a1)) + 1512, ((struct s_1401013c0_1 *)(local_2a8)), 1);
            sub_1452a2430(local_120);
            sub_1452a2430(local_2c0);
            return;
        }
    }
    if (sub_1411c4af0(a4, a1->f0x5e8_32) != 0) {
        sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 1512, 0);
        a1->f0x308_32 = *(uint32_u *)&g_14abbef40;
        v21 = *(uint64_u *)&g_146df5b88;
        v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
        *(uint64_u *)&g_146df5b88 = v22;
        a1->f0x310_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v22 & 0x7fff) * 0.091552734f) + 2000;
        return;
    }
    v23 = sub_144dc06c0(a1->f0x308_32);
    if ((uint32_t)v23 <= a1->f0x310_32) {
        return;
    }
    a1->f0x304_32 = *(uint32_u *)&g_14abbef40;
    v24 = *(uint64_u *)&g_146df5b88;
    v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
    *(uint64_u *)&g_146df5b88 = v25;
    a1->f0x30c_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v25 & 0x7fff) * 0.18310547f) + 4000;
    return;
}

int32_t sub_140551f80(struct s_1452feca0_0 *a1, void *a2)
{
    struct s_140551f80_32 *v1;
    uint32_t v2;

    v1 = (struct s_140551f80_32 *)sub_1409cc960(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x290_32;
    }
    return v2;
}

int8_t sub_140551fa0(uint64_t a1)
{
    return (((uint32_t)a1 & 0xfffffffe) == 30) | ((uint32_t)(a1 - 9) < 2);
}

int8_t sub_140551fc0(struct class_1463c0050 *a1, struct s_140551fc0_1 *a2)
{
    void *v1, *v20;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    float v19, v21;
    uint8_t local_48[16];

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1401f16c0(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1424c7600(a2, local_48, 0) == 0) {
        return 0;
    }
    v1 = (void *)sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())));
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint128_t *)(((char *)(sub_145073c10())) + 400);
    v3 = *(uint128_t *)VCALL(v1, 6)(v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v11 = rsqrtps(v10);
    v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v14 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
    v15 = rsqrtps(v14);
    v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
    v17 = v_fmul32x4(v12, v12);
    v18 = v_fmuladd32x4(v_fmul32x4(v17, v17), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v19 = as_f32((uint32_t)v_select32x4(v12, v_fmuladd32x4(v_fneg32x4(v18), v16, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v16, v18)) & 0x7fffffff) * 57.295776f;
    v20 = (void *)sub_144f99170(a2->f0x9c_32);
    if (__builtin_expect(!!(v20 == NULL), 0)) {
        v21 = 7.5f;
    } else {
        v21 = *(float_u *)(g_14616acc0 + ((uint64_t)(sub_1411c4af0(v20, a1->f0x5e8_32) == 0) << 2));
        v20 = (void *)g_14616acc0;
    }
    if (v19 > v21) {
        return 1;
    }
    return 0;
}
