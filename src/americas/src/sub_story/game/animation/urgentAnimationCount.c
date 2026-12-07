#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/urgentAnimationCount.h"
#include "__w/1/s/Source/Services/Presence/presence_device_record.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_140594970.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/animation/animation_1408e0680.h"
#include "americas/src/sub_story/game/control/control_140bb7840.h"
#include "americas/src/sub_story/game/peds/peds_140fa1350.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/animation/animation_141ada6a0.h"
#include "americas/src/sub_story/game/animation/animation_142a52b70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1457dfd80.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"
#include "americas/src/sub_story/game/animation/animation_1458719f0.h"
#include "americas/src/sub_story/game/animation/initializePress.h"
#include "americas/src/sub_story/game/animation/animation_145cdeeb0.h"
#include "americas/src/sub_story/game/animation/animation_145cdef00.h"
#include "americas/src/sub_story/game/animation/animation_145cdef60.h"

void sub_142a52be0(struct s_142a52be0_0 *a1, struct s_1405949f0_0 *a2)
{
    uint32_t v1, v5, v7;
    bool v2;
    int8_t v3;
    uint8_t v4, v6;
    uint16_t v8;

    v1 = a1->f0x40_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint8_t)v1 & 2) != 0;
    if (__builtin_expect(!!(v2), 0)) {
        sub_1458719f0(a2, "reset", 1);
        sub_145cdebd0(a1, a2, 1);
        v3 = a1->f0x40_32;
    } else {
        v3 = v1;
    }
    if (v3 <= -1 && ((a1->f0x38_8 & 4) != 0 || a1->f0x48_32 <= *(uint32_u *)&g_14a943788)) {
        sub_145cdeeb0(a1, a2);
    }
    v4 = a1->f0x14_8;
    if (v4 != 0) {
        if (!v2) {
            v5 = a1->f0x40_32;
            if (((uint8_t)v5 & 4) == 0) {
                v6 = v5;
                goto L_b11;
            }
        }
        sub_142a52d40(v4, a1->f0x18_32, a2);
    }
    if (__builtin_expect(!!(!v2), 1)) {
        v6 = a1->f0x40_32;
    L_b11:
        if ((v6 & 0x10) == 0) goto L_b13;
    }
    sub_145cdef00(a1, a2);
L_b13:
    if (v2) {
        return;
    }
    if ((a1->f0x38_8 & 4) != 0) {
        return;
    }
    v7 = a1->f0x40_32;
    if (((uint8_t)v7 & 0x40) == 0) {
        v8 = v7;
    } else {
        sub_1410db410(a2, "urgentAnimationCount", a1->f0x28_32, 1);
        v8 = a1->f0x40_32;
    }
    if (((uint8_t)v8 & 0x20) != 0) {
        sub_1410db410(a2, "holdAnimationCount", a1->f0x2c_32, 1);
        v8 = a1->f0x40_32;
    }
    if (((uint8_t)v8 & 1) != 0) {
        sub_14059b680(a2, "enabled", (a1->f0x38_8 & 2) >> 1, 1);
        v8 = a1->f0x40_32;
    }
    if ((v8 >> 8) & 1) {
        sub_140594970(a2, "targetValue", a1->f0x1c_32, 1);
        sub_140594970(a2, "targetRange", a1->f0x20_32, 1); return;
    }
    return;
}

void sub_142a52d40(uint8_t a1, uint128_t a2, struct s_1405949f0_0 *a3)
{
    if (a1 != 3) {
        sub_140594970(a3, "clockwiseGutterValue", a2, 1); return;
    }
    sub_140594970(a3, "rotateAngle", insert128(a2, as_u32(as_f32((uint32_t)a2) * 360.0f), 0, 32), 1); return;
}

void sub_142a52d80(struct s_142a52d80_0 *a1, struct s_142a52d80_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint64_t a10, uint64_t a11)
{
    struct s_142a52d80_33 *v1;
    struct s_142a52d80_34 *v2;
    bool v3;
    uint8_t v4, v5, v6, v11, v13, v17, v22, v23, v24, v25, v29, v32;
    uint64_t v7, v9, v12, v14, v18, v19, v20, v28;
    uint32_t v8, v31, v33;
    struct s_145a06400_0 *v10;
    uint32_t v15, v26, v27, v30;
    struct s_142a52d80_37 *v16;
    struct s_14059ab40_0 *v21;
    uint8_t local_128[88];
    uint8_t local_d0[40];
    uint8_t local_a8;
    uint8_t local_98;

    v1 = (struct s_142a52d80_33 *)a11;
    v2 = (struct s_142a52d80_34 *)a10;
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x30_32 = 0;
    }
    v1->f0x60_32 = 0;
    if (__builtin_expect(!!(a1->f0xd_8 != 1), 1)) {
        return;
    }
    *(uint64_u *)&local_d0[8] = 0;
    *(ptr_u *)&local_128[80] = a1;
    v4 = a6;
    v5 = a5;
    v6 = a8;
    *(uint64_u *)&local_d0[16] = a3;
    *(uint64_u *)&local_d0[32] = a4;
    v7 = a2->f0x20_64;
    *(uint64_u *)local_d0 = v7;
    *(uint8_t *)&local_d0[13] = v5;
    *(uint8_t *)&local_d0[14] = v4;
    *(uint8_t *)&local_d0[15] = v6;
    local_a8 = 0;
    local_98 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint16_u *)&local_128[68] = 0;
    }
    v8 = a2->f0x18_32;
    v9 = sub_1457dfd80((uint32_t)v8, a2->f0x2d_8);
    *(uint8_t *)&local_128[71] = v9;
    if ((uint8_t)v9 == 0) {
        *(uint32_u *)&local_128[76] = 0;
    } else {
        *(uint16_u *)&local_128[68] = 4095;
        *(uint32_u *)&local_128[76] = (v9 & 0xffffffffffffff00) | 255;
    }
    v10 = *(ptr_u *)&local_128[80];
    if (__builtin_expect(!!(v8 == 0), 0)) {
        return;
    }
    v11 = a5;
    *(uint32_u *)&local_128[72] = 0;
    v12 = (int64_t)v8 << 2;
    v13 = v11 | v4 | (v7 != 0);
    *(uint64_u *)&local_d0[24] = a7 == 0 ? (a9 != 0 ? (uint64_t)"rockstar.input_icons.InputIconHint" : (uint64_t)"rockstar.input_icons.InputIconV2") : (uint64_t)"rockstar.input_icons.InputIconTarget";
    v14 = 0;
    do {
        v15 = *(uint32_u *)((void *)a2 + v14);
        v16 = (struct s_142a52d80_37 *)sub_145a06400(v10);
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            v17 = a2->f0x2f_8;
            v18 = *(uint64_u *)&local_d0[32];
            v19 = *(uint32_u *)&local_128[72];
            *(uint32_u *)&local_d0[8] = v15;
            *(uint8_t *)&local_128[70] = v17;
            sub_145cdef60(&local_a8, __noarg, v18, v19);
            if (v13 != 0) {
                v20 = *(uint64_u *)&local_d0[24];
            } else {
                sub_140bb7840(&local_98, "platform_xbsx.input_icons.Main_Button_%d", v15);
                v20 = (uint64_t)&local_98;
            }
            v21 = *(ptr_u *)&local_d0[16];
            v16->f0x18_32 = 0xffffffff;
            if (__builtin_expect(!!((uint8_t)sub_14059ab40(v21, v16, v20, &local_a8, 1, 0, 0) == 0), 1)) {
                v10 = *(ptr_u *)&local_128[80];
                v22 = *(uint8_t *)&local_128[70];
            } else {
                v23 = *(uint8_t *)&local_128[70];
                v22 = v23;
                v16->f0x10_64 = *(uint64_u *)&local_d0[16];
                v24 = *(uint8_t *)&local_128[71];
                v16->f0x1d_8 = (v16->f0x1d_8 & 0x80) + 1;
                if (v24 != 0) {
                    v25 = *(uint32_u *)&local_128[76];
                } else {
                    v26 = *(uint32_u *)&local_128[72];
                    v27 = (v23 == 0 ? 0 : -(v26 & 1) | 1) + v26;
                    v28 = (uint64_t)local_128 + (v27 >> 3) + 68;
                    v29 = *(uint8_t *)v28;
                    v30 = (uint32_t)1 << ((uint8_t)v27 & 7);
                    *(uint8_t *)v28 = ((uint8_t)v30 & (-(int32_t)(((uint32_t)*(uint8_t *)((void *)a2 + (v26 >> 3) + 45) >> (v26 & 7)) & 1) ^ v29)) ^ v29;
                    v25 = *(uint8_t *)&local_128[68];
                }
                v16->f0x1c_8 = v25;
                *(uint16_u *)&local_128[68] = 0;
                if (v13 != 0) {
                    sub_142a530e0(*(uint64_u *)&local_128[80], local_d0, v16);
                }
                v31 = v1->f0x60_32;
                v1->f0x60_32 = v31 + 1;
                sub_14052fcd0((void *)v1 + ((int64_t)v31 << 4), v16);
                v32 = a5;
                v10 = *(ptr_u *)&local_128[80];
                *(uint32_u *)&local_128[76] = 0;
                *(uint8_t *)&local_d0[12] = v32;
            }
            *(uint32_u *)&local_128[72] = *(uint32_u *)&local_128[72] - v22 + 2;
            if (!v3) {
                v33 = v2->f0x30_32;
                v2->f0x30_32 = v33 + 1;
                *(uint64_u *)((void *)v2 + ((int64_t)v33 << 3)) = 0x4280000042800000;
            }
        } else {
            v10 = *(ptr_u *)&local_128[80];
        }
        v14 = v14 + 4;
    } while (v12 != v14);
    return;
}

void sub_142a530e0(struct s_142a530e0_0 *a1, struct s_142a530e0_1 *a2, struct s_142a530e0_2 *a3)
{
    void *v1;
    struct s_142a530e0_33 *v2;
    uint64_t v3;
    uint32_t v4, v5, v9, v11;
    struct s_142a530e0_36 *v6;
    struct s_142a530e0_37 *v7;
    uint128_t v8;
    uint8_t v10;
    uint8_t local_78[57];

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    v2 = *(ptr_u *)&g_147bc5dd8;
    *(uint32_u *)local_78 = 0xffffffff;
    *(uint8_t *)&local_78[4] = 0;
    *(uint32_u *)&local_78[16] = 0xffffffff;
    *(uint64_u *)&local_78[28] = 0xbf800000bf800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint16_u *)&local_78[36] = 0;
    }
    *(uint64_u *)&local_78[44] = 0;
    *(uint32_u *)&local_78[52] = 0xffffffff;
    *(uint8_t *)&local_78[56] = 2;
    v3 = a2->f0x0_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (uint32_t)sub_142a52b70(v3);
        if (v4 != -1) {
            v5 = v4 & 0xffffff;
            v6 = (struct s_142a530e0_36 *)(v5 * v2->f0x8_32 + v2->f0x0_64);
            v7 = (struct s_142a530e0_37 *)sub_145840bb0((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & v2->f0x30_32) == 0 ? (uint64_t)v6 : 0);
            v8 = *(uint128_u *)((void *)v7 + 12);
            *(uint128_u *)&local_78[8] = *(uint128_u *)v7;
            *(uint128_u *)&local_78[20] = v8;
            *(uint16_u *)&local_78[36] = v7->f0x1c_16;
            *(uint8_t *)&local_78[56] = v7->f0x30_8;
            *(uint128_u *)&local_78[40] = *(uint128_u *)((void *)v7 + 32);
            v9 = v4;
            goto L_b10;
        }
    }
    v6 = (struct s_142a530e0_36 *)sub_141ada6a0();
    if (v6 == NULL) {
        sub_144d9dab0(v1); return;
    }
    *(uint64_u *)&local_78[8] = a2->f0x0_64;
    v10 = a2->f0xd_8;
    if (v10 != 0) {
        v11 = 0;
    } else {
        v11 = 0xbf800000;
    }
    *(uint32_u *)&local_78[24] = v11;
    *(uint8_t *)&local_78[20] = v10;
    *(uint32_u *)&local_78[40] = -(uint32_t)a2->f0xe_8;
    v9 = ((uint64_t)v6 - v2->f0x0_64) / v2->f0x8_32;
L_b10:
    *(uint32_u *)local_78 = a2->f0x8_32;
    *(uint8_t *)&local_78[4] = 0;
    sub_142a532c0(v6, local_78, a3);
    a1->f0xe_8 = 1;
    if (a2->f0xf_8 == 1) {
        v6->f0x50_8 = 1;
    }
    v6->f0x4c_32 = v6->f0x4c_32 + 1;
    a3->f0x18_32 = v9;
    a3->f0x1d_8 = (a3->f0x1d_8 & 0x7f) | ((v9 != -1) << 7);
    sub_142a52be0(v6, a3);
    sub_144d9dab0(v1); return;
}

void sub_142a532c0(struct s_142a532c0_0 *a1, struct s_142a532c0_1 *a2, struct s_1405949f0_0 *a3)
{
    uint128_t v1;
    float v2;
    uint8_t v3;

    if (__builtin_expect(!!((uint8_t)sub_1408e07d0(a1->f0x38_8, a1->f0x44_8) == 0), 1)) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    sub_1407cd800(a1);
    v1 = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)&a1->f0x14_8 = *(uint128_u *)((void *)a2 + 20);
    *(uint128_u *)((void *)a1 + 8) = v1;
    a1->f0x24_16 = a2->f0x24_16;
    a1->f0x38_8 = a2->f0x38_8;
    *(uint128_u *)((void *)a1 + 40) = *(uint128_u *)((void *)a2 + 40);
    sub_145cdebd0(a1, a3, 0);
    v2 = a1->f0x18_f32;
    v3 = a1->f0x14_8;
    if (__builtin_expect(!!(((v3 == 0) | !(v2 > 0.0f)) == 0), 1)) {
        sub_142a52d40(v3, v2, a3);
    }
    sub_145cdef00(a1, a3);
    sub_145cdeeb0(a1, a3); return;
}
