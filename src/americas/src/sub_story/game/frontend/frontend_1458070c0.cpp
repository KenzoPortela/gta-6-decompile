#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458070c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/control/control_141a1b170.h"
#include "americas/src/sub_story/game/peds/peds_141a7a360.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

uint64_t sub_1458070c0(struct s_1458070c0_0 *a1, uint32_t a2, uint64_t a3)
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
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 25) << 1)) = 0xffff;
    return sub_145807210(a3);
}

void sub_145807150(struct s_145807150_0 *a1, struct s_145807150_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_1465449e0 *)((struct class_1465449e0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_1465449e0::vf2()
{
    this->sub_141a1b170(); return;
}

void sub_1458071b0(struct s_1458071b0_0 *a1, uint64_t a2)
{
    sub_1458071d0(a1->f0x4_32, ((struct s_1458071d0_1 *)(a1->f0x8_64)), a2); return;
}

void sub_1458071d0(int32_t a1, struct s_1458071d0_1 *a2, uint64_t a3)
{
    struct s_1458071d0_32 *v1;
    struct s_1458071d0_33 *v2;
    uint32_t v3;

    if (a1 >= 202) {
        v1 = (struct s_1458071d0_32 *)a2->f0x648_64;
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2d8));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

uint64_t sub_145807210(uint64_t a1)
{
    uint64_t v1;
    struct s_145807210_32 *v2;

    v1 = sub_144f21090(((void *)(a1)), 201);
    if (a1 != 0 && (uint8_t)v1 == 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab2d8));
        v1 = sub_1455060a0(v2, ((void *)(a1)));
        if (v2->f0x18_64 != 0) {
            return sub_140189080(v2, ((void *)(a1)));
        }
    }
    return v1;
}
