#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a73360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/camera/camera_141ab00b0.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/audio/audio_14322ae00.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_145716700.h"
#include "americas/src/sub_story/game/camera/camera_1457f3220.h"
#include "americas/src/sub_story/game/peds/peds_145a73540.h"

uint64_t sub_145a73360(uint32_t a1, uint8_t a2)
{
    return sub_145a73370(a1, a2);
}

uint64_t sub_145a73370(uint32_t a1, uint8_t a2)
{
    uint8_t local_40[56];

    ((struct class_146309be0 *)((struct class_146309be0 *)local_40))->ctor(a1, a2);
    return sub_140d3b910(sub_140a54d90(), local_40);
}

struct class_146309be0 *class_146309be0::ctor(uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(18, 0xffffffff);
    this->vt = ((struct class_146309be0_vtbl *)((void *)&g_146309be0));
    v1 = ((int32_t (*)(FD_ANYARGS))sub_145a734c0)(sub_144ee7630(), a2, 255);
    if (sub_141b3a9e0((uint32_t)v1) != 0) {
        this->f0x10_32 = v1;
        if (a3 != 0) {
            sub_145a73410(((struct s_14322ae00_0 *)(sub_144ee7630())), (uint32_t)v1);
        }
    }
    return this;
}

void sub_145a73410(struct s_145a73450_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_18;

    sub_145a73450(a1, a2);
    v1 = ((uint64_t)(sub_141b3a9e0(a2)));
    local_18 = v1;
    if (v1 != 0) {
        sub_145a73540(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 648)), &local_18);
    }
    return;
}

void sub_145a73450(struct s_145a73450_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    void *v3, *v6;

    v1 = ((uint64_t)(sub_141b3a9e0(a2)));
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x28c_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 648;
    v4 = 0;
    v5 = v2;
    for (;;) {
        v6 = (void *)(a1->f0x290_64 + ((uint64_t)v4 << 3));
        if (*(uint64_u *)v6 == v1) {
            sub_145716700(((struct s_140003fc0_0 *)(v3)), v6);
            v5 = a1->f0x28c_32;
        } else {
            v4 = v4 + 1;
        }
        if (v4 >= v5) break;
    }
    return;
}

int32_t sub_145a734c0(void *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_145a734c0_32 *v2;
    uint32_t v3;
    uint64_t local_18;

    if (*(uint8_t *)&g_14ab7f998 == 1) {
        v1 = sub_141ab00b0(a2, 0xfe12ce88);
        local_18 = v1;
        if (v1 != 0) {
            sub_145a73540(((struct s_140003fc0_0 *)(((char *)(a1)) + 632)), &local_18);
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149a631f0));
            v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
            return ror32((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3, 24);
        }
    }
    return 0xffffffff;
}
