#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141581530.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/task/ai_140ac4610.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/scene/scene_141581780.h"
#include "americas/src/sub_story/game/scene/scene_141581790.h"
#include "americas/src/sub_story/game/scene/scene_1415817a0.h"
#include "americas/src/sub_story/game/scene/scene_1415819b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"

uint64_t sub_141581530(struct s_141581530_0 *a1, struct class_146627c40 *a2)
{
    struct s_141581780_0 *v1;
    uint128_t v2, v5;
    void *v3;
    uint64_t v4;

    sub_141581630(a1->f0x5b8_64, a2);
    v1 = (struct s_141581780_0 *)a2->f0x4a0_64;
    v2 = (uint128_t)as_u64(a2->f0x4b8_f64 - a1->f0x5e8_f64);
    v3 = (void *)a1 + 104;
    v4 = sub_141581780(v1);
    v5 = sub_141581790(v1);
    sub_1415817a0(v3, v2, insert128(v5, as_u64((double)as_f32((uint32_t)v5)), 0, 64), (uint32_t)v4);
    return sub_1415815b0(*(uint64_u *)&g_149e25fc8, a2);
}

uint64_t sub_1415815b0(struct s_1415815b0_0 *a1, struct class_146627c40 *a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    v2 = a1->f0x10_8 ^ 1;
    a1->f0x10_8 = v2;
    sub_141581610(v2);
    a1->f0x0_64 = (uint64_t)a2;
    sub_140ac4660(a2, a1->f0x10_8);
    if (a1->f0x8_64 == (uint64_t)a2) {
        sub_140ac46a0(a1);
    }
    return sub_144d9dab0(v1);
}

void sub_141581610(uint8_t a1)
{
    sub_1415819b0(*(uint64_u *)&g_14ab5ce10, 0x6250e438, a1 & 1, 0); return;
}

void sub_141581630(struct s_141581630_0 *a1, struct class_146627c40 *a2)
{
    void *v1, *v6;
    struct s_141581780_0 *v2;
    uint64_t v3, v5;
    uint128_t v4;

    if (*(uint32_u *)(a2->f0x4b0_64 + 1504) == 2) {
        v1 = (void *)sub_1451d3c50(a1->f0x5f4_16);
        if (v1 != NULL) {
            v2 = (struct s_141581780_0 *)a2->f0x4a0_64;
            v3 = sub_141581780(v2);
            v4 = sub_141581790(v2);
            sub_1415816d0(v1, a2->f0x4b8_64, insert128(v4, as_u64((double)as_f32((uint32_t)v4)), 0, 64), (uint32_t)v3);
        }
    }
    if (a1->f0x564_32 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x568_64 + (v5 << 3));
            VCALL(v6, 2)(v6);
            v5 = v5 + 1;
        } while (v5 < a1->f0x564_32);
    }
    return;
}

void sub_1415816d0(void *a1, uint128_t a2, uint128_t a3, uint64_t a4)
{
    sub_1415817a0(a1 + 8, a2, a3, a4); return;
}
