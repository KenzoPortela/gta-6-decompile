#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142073790.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/animation/animation_140681530.h"
#include "americas/src/sub_story/game/animation/animation_1406815b0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"

void sub_142073790(struct s_142073790_0 *a1, struct s_142073790_1 *a2)
{
    struct s_142073790_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    uint32_t v6;
    void *v7, *v8, *v9;

    if (a2->f0x10_16 < 2048) {
        return;
    }
    v1 = *(ptr_u *)&g_14924f9a0;
    if (v1->f0x30_32 == 2048) {
        a2->f0x10_16 = 0xfffe;
        return;
    }
    v2 = 0x4fe96;
    v3 = 192;
    for (;;) {
        v4 = v1->f0x20_64 + v2;
        v5 = atomic_cas8(v4, 0, 1);
        if ((uint8_t)-v5 == 0) break;
        if (v3 == 2047) {
            a2->f0x10_16 = 0xfffe;
            return;
        }
        v2 = v2 + 1696;
        v3 = v3 + 1;
    }
    v6 = atomic_add32((uint64_t)&v1->f0x30_32, 1);
    v7 = (void *)(v1->f0x20_64 + (uint64_t)(uint16_t)v3 * 1696);
    sub_1406815b0(v7);
    v8 = v7 + 672;
    sub_1406f54d0(v8, a1->f0x270_32, a1->f0x2c0_32, a2);
    sub_1452f1170(v7 + 32, v8);
    sub_1452f1180(v7);
    *(uint32_u *)(v7 + 16) = 0;
    v9 = v7 + 1664;
    *(uint64_u *)v9 = *(uint64_u *)v9 | 0x140008000;
    a2->f0x10_16 = v3;
    sub_140681530(*(uint64_u *)&g_14924f9a0 + 32, v7); return;
}
