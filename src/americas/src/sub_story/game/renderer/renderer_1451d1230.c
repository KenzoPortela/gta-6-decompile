#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d1230.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/streaming/streaming_1403130a0.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/animation/animation_140a1c550.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1cac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ae380.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"

void sub_1451d1230(void *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v7;
    struct class_1463de130 *v6;

    v1 = a1 + ((uint64_t)a2 << 4);
    v2 = *(uint32_u *)(v1 + 20);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)(v1 + 24);
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        v6->f0x752_8 = 0;
        if (v6->f0x751_8 != 0) goto continue_b6;
        v7 = (uint64_t)v6->vt->vf11;
        if (__builtin_expect(!!(v7 == (uint64_t)class_1463de130__vf11), 0)) {
            class_1463de130__vf11(v6);
        } else if (v7 == (uint64_t)class_1463dd760__vf11) {
            class_1463dd760__vf11((struct class_1463dd760 *)v6);
        } else {
            ((fn_t)v7)(v6);
        }
    continue_b6:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

void class_1463dd760__vf11(struct class_1463dd760 *self)
{
    uint64_t v1;

    v1 = self->f0x768_64;
    if (v1 == 0) {
        return;
    }
    memcpy((void *)self + 32, sub_144e3bfa0(v1), 1840); return;
}

uint64_t class_1463de130__vf11(struct class_1463de130 *self)
{
    void *v1, *v4, *v21;
    int32_t v2, v9;
    uint64_t v3, v5, v6, v10, v11;
    int16_t v7;
    uint32_t v8, v14, v15, v17;
    struct s_1451d12f0_32 *v12;
    uint8_t v13;
    bool v16;
    uint16_t v18, v19, v20;
    float v22, v23, v25;
    uint128_t v24, v27;
    v256_t v26;
    uint8_t local_7c8[64];
    uint8_t local_788[1840];

    v1 = (void *)sub_144e3bfa0(self->f0x768_64);
    self->f0x7a8_64 = (uint64_t)v1;
    v2 = *(uint32_u *)(g_1484ce040 + ((int64_t)(int32_t)self->f0x162c_32 << 2));
    v3 = (int64_t)v2 * 752;
    v4 = (void *)memcpy(local_788, v1, 1840);
    self->f0x12_16 = 3;
    v5 = v3 + (uint64_t)g_1484be480;
    if (__builtin_expect(!!((*(uint8_t *)v5 & 1) == 0), 1)) {
        *(uint32_u *)&g_1485284b0 = 0;
        return (uint64_t)v4;
    }
    v6 = v3 + (uint64_t)g_1484be240;
    self->f0x752_8 = 1;
    v7 = *(uint16_u *)(g_1484be484 + v3);
    v8 = *(uint32_u *)v5;
    if (__builtin_expect(!!((!((v8 >> 11) & 1) | (v7 < 0)) == 0), 0)) {
        if ((*(uint8_t *)(g_1484c590a + (int64_t)v7 * 336) & 0xfe) == 2) {
            v9 = *(uint32_u *)(g_1484be3ac + v3);
            if (v9 < 1) {
                v10 = (uint64_t)&g_1484c57c0;
                goto L_b7;
            }
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v6 + (v11 << 3) + 368);
                if (v12 != NULL) {
                    self->f0x10_16 = (uint32_t)1 << (v12->f0x9a_8 & 0x1f);
                }
                v11 = v11 + 1;
            } while ((uint64_t)v9 != v11);
            v10 = 1;
            goto L_b7;
        }
    }
    v13 = *(uint8_t *)(g_1484be35d + v3);
    v14 = v8 & 6;
    v15 = (v13 & 4) != 0 ? (uint32_t)0 : 3584;
    v16 = v14 != 4;
    v17 = v16 ? v15 : ((v13 & 1) == 0 ? v15 : 0);
    if (__builtin_expect(!!((int8_t)v8 < 0), 0)) {
        if (__builtin_expect(!!(v14 == 2), 1)) {
            self->f0x10_16 = 0;
            v10 = v14;
        } else {
            self->f0x10_16 = 2;
            v10 = v14;
        }
    } else if (v14 != 6) {
        if (v14 != 2) {
            if (v16) {
                v10 = v14;
            } else {
                v18 = v17 | 0x501e;
                self->f0x10_16 = v18;
                v10 = v14;
            }
        } else {
            if (((uint8_t)v8 & 8) == 0) {
                v19 = 4704;
            } else {
                v19 = (uint8_t)sub_1451d15c0(0) != 0 ? (uint32_t)0x5e7c : 0x527c;
            }
            self->f0x10_16 = v19;
            v10 = v14;
        }
    } else {
        v20 = v17 | 0x507e;
        self->f0x10_16 = v20;
        v10 = v14;
    }
L_b7:
    v21 = (void *)self + 32;
    if (*(uint32_u *)v6 != 3) {
        sub_1403130a0((uint32_t)v2, (v10 & 0xffffffffffffff00) | 1);
        v22 = *(float_u *)(g_1484be24c + v3);
        v23 = f32_max_x86(v22 * 4.0f, 256.0f);
        v24 = atan2f(v22 / (v23 - v22), 1.0f);
        v25 = v22 + v23;
        if (*(uint32_u *)v6 == 2) {
            v22 = 0.0f;
        }
        sub_1451d15d0(v21, as_f32((uint32_t)v24) * 114.59155f, 1.0f, v23 - v22, v25, 0);
        v26 = *(v256_u *)(g_1484be250 + v3);
        v27 = *(uint128_t *)(g_1484be270 + v3);
        *(v256_u *)&local_7c8[16] = *(v256_u *)(g_1484be260 + v3);
        *(v256_u *)local_7c8 = v26;
        *(uint128_t *)&local_7c8[48] = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v27, *(uint128_u *)(g_1484be280 + v3));
        sub_144fa32f0(v21, local_7c8, 0);
    } else {
        sub_140312680(v21, (uint32_t)v2);
    }
    sub_14513f9b0(v21, local_788);
    v4 = (void *)sub_1403126c0(self);
    *(uint32_u *)&g_1485284b0 = 0;
    return (uint64_t)v4;
}
