#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458235d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/peds/peds_140435830.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/audio/audio_1419fe400.h"
#include "americas/src/sub_story/game/network/network_141a368e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/stats/stats_145ebee40.h"

struct class_1466b7fc0 *class_1466b7fc0::deleting_dtor(uint32_t a2)
{
    struct s_1458235d0_32 *v1;

    sub_145823620(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145823620(struct class_1466b7fc0 *a1)
{
    sub_145823720(a1);
    sub_145823780(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1424)));
    sub_145823660(a1->f0x450_64);
    ((struct class_146385340 *)((struct class_146385340 *)((uint64_t)a1 + 624)))->dtor();
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}

void sub_145823660(uint64_t a1)
{
    sub_145823670(a1); return;
}

void sub_145823670(uint64_t a1)
{
    if (a1 != 0) {
        sub_145823680(a1); return;
    }
    return;
}

void sub_145823680(uint64_t a1)
{
    int16_t v1;

    if (a1 != 0) {
        v1 = (uint16_t)sub_14064d200(a1);
        if (__builtin_expect(!!(v1 != -1), 1)) {
            sub_1458236c0(((struct s_140435860_1 *)(g_147bb53c0 + (int64_t)v1 * 72))); return;
        }
    }
    return;
}

int8_t sub_1458236c0(struct s_1458236c0_0 *a1)
{
    uint64_t v1;
    void *v2;
    int32_t v3;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 40;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = a1->f0x10_32;
        a1->f0x10_32 = (v3 > 1 ? v3 : 1) - 1;
        sub_145823710(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    }
    return v1 != 0;
}

uint64_t sub_145823710(struct s_145823710_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32 | a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145ebee40)(((struct s_140077fc0_33 *)(a1)))));
    }
    return   v1;
}

void sub_145823720(struct class_1466b7fc0 *a1)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1->f0x53c_8 == 1), 0)) {
        v1 = a1->f0x530_64;
        sub_145823680(v1);
        a1->f0x53c_8 = 0;
        v2 = ((char *)((void *)a1)) + 1341;
    } else {
        if (__builtin_expect(!!(a1->f0x53d_8 != 1), 1)) {
            return;
        }
        sub_14294efb0(a1->f0x4f8_32);
        v2 = ((char *)((void *)a1)) + 1341;
    }
    *(uint8_t *)v2 = 0;
    return;
}

int32_t sub_145823780(struct s_145823780_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_145823780_32 *v4, *v5;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_145823780_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_145823780_32 *)v4->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = a1->f0x8_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = a1->f0x0_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return 0;
}
