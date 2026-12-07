#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a18f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_1406d91d0.h"
#include "americas/src/sub_story/game/audio/audio_140be9070.h"
#include "americas/src/sub_story/game/control/control_141a19200.h"
#include "americas/src/sub_story/game/audio/audio_141cd6bd0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void sub_141a18f20(struct s_141a18f20_0 *a1, struct s_141a18f20_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v6, v7, v8, v16, v18;
    uint32_t v2, v3, v9, v11, v12, v13, v19, v21, v22, v23;
    uint16_t v4;
    void *v5, *v14, *v15, *v17, *v24, *v25;
    struct s_141a18f20_33 *v10;
    struct s_141a18f20_32 *v20;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = a1->f0x18_16;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x10_64;
    v6 = sub_1450ab0d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = (uint32_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v5 + v8);
            if (v9 != 0x1ffff) {
                v10 = *(ptr_u *)&g_14ab83d70;
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((v9 ^ v12) <= 0x1ffff && (v13 = v10->f0x30_32, (v12 & v13) == v13)) {
                    v14 = (void *)v10->f0x0_64;
                    if (v14 != NULL) {
                        v15 = v14 + v11 * v10->f0x8_32;
                        if (__builtin_expect(!!((uint8_t)sub_141a19110(v15, a2, a3, a4) == 0), 0)) {
                            sub_141cd6bd0(v15, a2, 1);
                        } else {
                            sub_141a19200(v15, a2, 1, v1, v3, v2, 0);
                        }
                    }
                }
            }
            v8 = v8 + 4;
            if (v7 == v8) {
                return;
            }
        }
    }
    v16 = (uint32_t)v4 << 2;
    v17 = (void *)(v6 + 400);
    v18 = 0;
    do {
        v19 = *(uint32_u *)(v5 + v18);
        if (v19 == 0x1ffff) goto continue_b10;
        v20 = *(ptr_u *)&g_14ab83d70;
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((v19 ^ v22) > 0x1ffff || (v23 = v20->f0x30_32, (v22 & v23) != v23)) goto continue_b10;
        v24 = (void *)v20->f0x0_64;
        if (v24 == NULL) goto continue_b10;
        v25 = v24 + v21 * v20->f0x8_32;
        if ((uint8_t)sub_141a19110(v25, a2, a3, a4) == 0) {
            sub_141cd6bd0(v25, a2, 1);
        } else if (sub_1406d91d0(v17, *(uint32_u *)(v25 + 216)) == 0) {
            sub_141a19200(v25, a2, 1, v1, v3, v2, 0);
        }
    continue_b10:
        v18 = v18 + 4;
    } while (v16 != v18);
    return;
}

int8_t sub_141a19110(struct s_141a19110_0 *a1, struct s_141a19110_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_141a19110_32 *rax;
    uint32_t v1, v3, v4;
    struct s_141a19110_33 *v2;
    uint8_t v5;

    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        rax = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & rax->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141a19110_33 *)(v3 * rax->f0x8_32 + rax->f0x0_64);
        }
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = 1;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return v5;
        }
        if ((v2->f0x36_8 & 2) == 0) {
            return v5;
        }
    } else if (v2 == NULL) goto L_b7;
    rax = (struct s_141a19110_32 *)sub_144fa4c80(v2, 23);
    if (__builtin_expect(!!((uint8_t)(uint64_t)rax != 0), 0)) {
        return 1;
    }
L_b7:
    if (__builtin_expect(!!(a4 == 0 && (a1->f0x209_8 & 2) != 0), 0)) {
        return 1;
    }
    rax = (struct s_141a19110_32 *)sub_141a191d0((uint16_t)a1->f0xfc_32, a2->f0x9c_32);
    if ((uint8_t)(uint64_t)rax != 0) {
        return 0;
    }
    return 1;
}

int32_t sub_141a191d0(uint16_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)a1 & 2) != 0) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2) == 0 || !((a1 >> 9) & 1)), 0)) {
        v1 = 0;
    }
    return v1;
}
