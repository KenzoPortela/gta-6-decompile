#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524b9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/task/ai_14524b350.h"

void sub_14524b9a0(struct s_14524b9a0_0 *a1, struct s_14524b9a0_1 *a2, struct s_14524ba40_1 *a3)
{
    uint64_t v1, v2, v6, v7;
    void *v3, *v5;
    uint32_t v4;

    v1 = a2->f0x8_64;
    v2 = v1 >> 42;
    if ((((uint16_t)(~v1 >> 42) == 0) | (a1->f0x28_32 == 0)) == 0) {
        v3 = (void *)a1->f0x40_64;
        v4 = (uint16_t)(v1 >> 42);
        for (;;) {
            if (v4 == 0xffff) break;
            v5 = v3 + ((uint64_t)v4 << 4);
            v4 = *(uint16_u *)(v5 + 8);
            if (*(uint64_u *)v5 == (uint64_t)a3) {
                return;
            }
        }
    }
    v6 = sub_14524ba40((void *)a1 + 40, a3, v2);
    v7 = a2->f0x8_64;
    a2->f0x8_64 = ((v7 + 0x4000000) & 0x3fffc000000) | ((v7 & 0xfc00000003ffffff) | ((uint64_t)(uint16_t)v6 << 42));
    return;
}

uint64_t sub_14524ba40(struct s_14524ba40_0 *a1, struct s_14524ba40_1 *a2, uint16_t a3)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v5;

    v1 = a1->f0x0_32;
    if (v1 != a1->f0x14_32) {
        v2 = v1;
    } else {
        sub_14524bad0(a1);
        v2 = a1->f0x0_32;
    }
    v3 = sub_144da2350(a1->f0x8_64);
    v4 = a1->f0x18_64 + ((uint32_t)(uint16_t)v3 << 4);
    a1->f0x8_64 = *(uint64_u *)v4;
    a1->f0x0_32 = v2 + 1;
    v5 = *(uint64_u *)(a2->f0x0_64 + 8);
    if (v5 != (uint64_t)sub_14503e5b0) {
        ((fn_t)v5)(a2);
        v3 = (uint32_t)v3;
    } else {
        v6 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
    }
    *(uint8_t *)(v4 + 10) = 0;
    *(uint16_u *)(v4 + 8) = a3;
    *(ptr_u *)v4 = a2;
    return v3;
}

void sub_14524bad0(struct s_14524bad0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v7;
    void *v5;
    uint64_t v8, v9, v10, v11;

    v1 = a1->f0x14_32;
    v2 = a1->f0x10_32;
    v3 = v1 + 1;
    if (v2 >= v3) {
        a1->f0x14_32 = v2;
        if (v2 == v1) {
            return;
        }
        v4 = v2;
    } else {
        v5 = (void *)sub_1401379f0((uint64_t)v3 << 4);
        v6 = a1->f0x14_32;
        if (v6 != 0) {
            memcpy(v5, a1->f0x18_64, (uint64_t)v6 << 4);
        }
        sub_140018ce0(a1->f0x18_64);
        a1->f0x18_64 = (uint64_t)v5;
        a1->f0x10_32 = v3;
        a1->f0x14_32 = v3;
        v4 = v3;
    }
    v7 = v1;
    v8 = v4 - v1;
    v9 = a1->f0x8_64;
    for (;;) {
        v10 = v7;
        v11 = a1->f0x18_64 + (v10 << 4);
        *(uint8_t *)(v11 + 10) = 1;
        *(uint16_u *)(v11 + 8) = 0xffff;
        *(uint64_u *)v11 = v9;
        a1->f0x8_64 = v10;
        if (v8 == 1) {
            return;
        }
        v7 = v7 + 1;
        v8 = v8 - 1;
        v9 = v10;
    }
}
