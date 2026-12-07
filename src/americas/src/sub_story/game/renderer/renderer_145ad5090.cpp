#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad5090.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/stats/stats_1418af5e0.h"
#include "americas/src/sub_story/game/script/script_14196a440.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"
#include "americas/src/sub_story/game/network/network_14255c8d0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

uint64_t sub_145ad5090(struct s_145ad5090_0 *a1, uint32_t a2, struct s_145ad5180_0 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 8) << 1)) = 0xffff;
    return sub_145ad5120(a3);
}

uint64_t sub_145ad5120(struct s_145ad5180_0 *a1)
{
    uint64_t v1;
    struct s_145ad5120_32 *v2;

    v1 = sub_144f21090(a1, 107);
    if (a1 != NULL && (uint8_t)v1 == 0) {
        sub_145ad5180(a1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab088));
        v1 = sub_1455060a0(v2, a1);
        if (v2->f0x18_64 != 0) {
            return sub_140189080(v2, a1);
        }
    }
    return v1;
}

void sub_145ad5180(struct s_145ad5180_0 *a1)
{
    ((struct class_146530c88 *)(*(uint64_u *)&g_14929bbc0))->sub_145ad51f0(a1);
    sub_145ad5280(((struct s_1409a1c30_32 *)(((char *)((void *)a1)) + 1680)));
    sub_14196a440(a1);
    while (a1->f0x6a0_64 != 0) {
        sub_14255c8d0(((struct s_1409a1c30_32 *)(((char *)((void *)a1)) + 1680)), ((struct s_14105c640_32 *)(a1->f0x690_64)));
    }
    a1->f0x158_64 = (uint64_t)&g_1461f6a70;
    a1->f0x188_64 = 37;
    return;
}

void class_146530c88::sub_145ad51f0(void *a2)
{
    sub_145ad5220(((uint64_t)(a2)), ((struct s_140040120_33 *)(((char *)((void *)this)) + 32)));
    sub_145ad5220(((uint64_t)(a2)), ((struct s_140040120_33 *)(((char *)((void *)this)) + 48))); return;
}

void sub_145ad5220(uint64_t a1, struct s_145ad5220_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v4, v5;
    void *v3;

    v1 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = (void *)a2->f0x0_64;
    v4 = v1;
    for (;;) {
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v3)) + ((uint64_t)v2 << 4) + 8) == a1), 0)) {
            v5 = v4 - 1;
            a2->f0x8_16 = v5;
            *(uint128_u *)(((char *)(v3)) + ((v2 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v3)) + ((v5 & 0xffff) << 4));
            v4 = a2->f0x8_16;
            v3 = (void *)a2->f0x0_64;
        } else {
            v2 = v2 + 1;
        }
        if ((int32_t)v2 >= (uint16_t)v4) break;
    }
    return;
}

uint64_t sub_145ad5280(struct s_145ad5280_0 *a1)
{
    struct s_145ad5280_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_145ad5280_33 *v6;
    uint8_t local_38[41];

    v1 = (struct s_145ad5280_32 *)a1->f0x0_64;
    *(ptr_u *)&local_38[8] = v1;
    *(ptr_u *)&local_38[16] = a1;
    *(uint64_u *)&local_38[24] = 0;
    *(ptr_u *)&local_38[32] = a1;
    *(uint8_t *)&local_38[40] = 255;
    v2 = a1->f0x18_64;
    *(uint64_u *)local_38 = v2;
    a1->f0x18_64 = (uint64_t)local_38;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x18_64 = v2;
        return (uint64_t)v1;
    }
    for (;;) {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(1, 0);
        } else {
            ((fn_t)v4)(v3, 1, 0);
        }
        v5 = *(uint8_t *)&local_38[40];
        if ((v5 & 1) == 0) {
            *(uint8_t *)&local_38[40] = v5 | 1;
            v1 = ((struct s_1400548c0_2 *)(*(ptr_u *)&local_38[8]));
        } else {
            v6 = ((struct s_145ad5280_33 *)(*(ptr_u *)&local_38[8]));
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                v7 = *(uint64_u *)&local_38[16];
                if (((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0) {
                    v1 = NULL;
                } else {
                    v8 = v7 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_38[16] = v8;
                    v1 = ((struct s_1400548c0_2 *)(*(ptr_u *)v8));
                    *(ptr_u *)&local_38[8] = v1;
                }
            } else {
                v1 = (struct s_145ad5280_32 *)v6->f0x10_64;
                *(ptr_u *)&local_38[8] = v1;
            }
        }
        if ((uint64_t)v1 == *(uint64_u *)&local_38[24]) {
            v1 = (struct s_145ad5280_32 *)a1->f0x18_64;
            v2 = v1->f0x0_64;
            break;
        }
    }
    a1->f0x18_64 = v2;
    return (uint64_t)v1;
}
