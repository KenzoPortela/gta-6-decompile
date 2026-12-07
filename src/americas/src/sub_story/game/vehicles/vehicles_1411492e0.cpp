#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411492e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/scene/scene_14109fcc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_1411492e0(struct s_1411492e0_0 *a1, struct s_1411492e0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = ((struct class_14651ef30 *)((struct class_14651ef30 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

uint64_t class_14651ef30::vf2()
{
    return sub_141149340(this->f0x8_64);
}

uint64_t sub_141149340(uint64_t a1)
{
    uint64_t v1;
    struct s_1400b25e0_0 *v2;

    v1 = sub_144e6ea40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v1)));
    sub_1400b25e0(v2, 0xa45ac3dd);
    sub_1400b25e0(v2, 0xf818a6fe);
    return sub_1400b25e0(v2, 0x8642286d);
}
