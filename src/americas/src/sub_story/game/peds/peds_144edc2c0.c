#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144edc2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_144edc5f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f2a0a0.h"

void sub_144edc2c0(struct class_1465a8b10 *a1)
{
    struct s_144edc2c0_32 *v1;
    uint32_t v2, v4, v6, v10, v11;
    uint64_t v3, v13, v14, v15, v19, v25;
    void *v5, *v8, *v9, *v12, *v16;
    uint8_t v7, v20, v22, v23;
    uint128_t v17, v18;
    float v21;
    uint16_t v24;
    uint8_t local_72;
    uint8_t local_71[9];

    sub_140073ec0();
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = (uint32_t)v3 & 0x1ffff;
        v7 = (v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0);
        if (v7 != 0) goto continue_b2;
        v8 = v5 + v6 * v1->f0x8_32;
        v9 = v8 + 156;
        v10 = *(uint32_u *)v9;
        v11 = v10 & 0x1ffff;
        if (__builtin_expect(!!(v11 == 0x1ffff), 1)) {
            v12 = (void *)a1->f0x10b0_64;
        } else {
            v12 = (void *)a1->f0x10b0_64;
            v13 = (v10 >> 17) & 0x1f;
            v14 = v13 * 3;
            v15 = (uint64_t)v11 << 1;
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(a1->f0x1060_64 + v13 * 24 + 8) + v15) != 0xffff), 0)) {
                v16 = v12 + v3;
                if (__builtin_expect(!!(*(uint8_t *)v16 == 1), 0)) {
                    v17 = sub_140073f60(*(uint64_u *)(v8 + 32), v10);
                    *(uint32_u *)(a1->f0x10d0_64 + (v3 << 2)) = v17;
                    *(uint8_t *)v16 = 0;
                }
                *(uint8_t *)local_71 = 1;
                local_72 = 1;
                *(uint64_u *)&local_71[1] = v14;
                ((void (*)(FD_ANYARGS))sub_144edc500)(a1->f0xfb0_32, v8, v7, local_71, &local_72,   &v18);
                v19 = v3 << 2;
                *(uint32_u *)(a1->f0x10f0_64 + v19) = v18;
                v20 = *(uint8_t *)local_71;
                v21 = as_f32((uint32_t)v18) * *(float_u *)(a1->f0x10d0_64 + v19);
                v22 = v20 & 1;
                if (v22 != 0) {
                    v23 = 1;
                } else {
                    v23 = (uint8_t)sub_144edc4e0(*(uint32_u *)v9);
                }
                sub_144f2a3a0(a1->f0x1060_64, v10, a1->f0x1030_64, v21 * v21);
                v24 = *(uint16_u *)(*(uint64_u *)(a1->f0x1060_64 + (*(uint64_u *)&local_71[1] << 3) + 8) + v15);
                if (v24 != 0xffff) {
                    v25 = a1->f0x1050_64 + v24;
                    *(uint8_t *)v25 = ((v23 << 5) | ((v22 << 2) | (((local_72 ^ 1) << 1) | (*(uint8_t *)v25 & 0xd8))) | v20) ^ 1;
                }
                v4 = v1->f0xc_32;
                goto continue_b2;
            }
        }
        *(uint8_t *)(v12 + v3) = 0;
    continue_b2:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

int8_t sub_144edc4e0(uint32_t a1)
{
    struct s_144edc4e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144edc4e0_32 *)sub_144ef6310(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x31_8;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_144edc500(float a1, struct s_144edc500_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    int32_t v2, v8, v10;
    uint8_t v3, v4, v5;
    struct s_144edc500_32 *v6;
    struct s_144edc500_33 *v9;

    v1 = (void *)a5;
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144edc5f0(v2) == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a2->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (void *)a2 - v6->f0x0_64;
        v4 = 1;
        v8 = (uint32_t)((uint64_t)v7 / v6->f0x8_32) << 2;
        if (__builtin_expect(!!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1), 0)) {
            v3 = 1;
        } else {
            v9 = (struct s_144edc500_33 *)sub_144edc640(v2);
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                v3 = 0;
                v4 = 0;
            } else {
                v10 = v9->f0x20_32;
                if (v10 != 0) {
                    if (!(a1 > (float)(int64_t)(uint64_t)(uint32_t)sub_144edc6b0(v9->f0x1c_32, v10) * 0.001f)) {
                        v3 = 0;
                        v4 = 0;
                    } else {
                        v3 = 0;
                    }
                } else {
                    v3 = 0;
                    v4 = 0;
                }
            }
        }
    }
    *(uint8_t *)a4 = v3;
    *(uint8_t *)v1 = v4;
    return;
}
