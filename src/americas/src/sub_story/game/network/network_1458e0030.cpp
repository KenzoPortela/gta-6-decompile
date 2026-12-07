#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e0030.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7aa0.h"
#include "americas/src/sub_story/game/control/control_14233c340.h"
#include "americas/src/sub_story/game/control/control_14233d560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void class_1461b6ca0::vf15()
{
    struct s_141bf7aa0_0 *v1;
    uint32_t v2, v3, v4;
    uint32_t local_1c;

    sub_144ec8b40();
    v1 = (struct s_141bf7aa0_0 *)sub_141bf7a90();
    v2 = *(uint32_u *)(sub_141601b90(((struct s_140669d40_32 *)(this->f0x30_64))) + 332);
    sub_141bf7aa0(v1, &local_1c, v2);
    v3 = local_1c;
    if (v3 != 0) {
        sub_14233d560(this, sub_144da8040(1, v3));
    }
    this->f0x1a0_8 = 1;
    v4 = this->f0x194_32;
    if (this->f0x184_32 < v4) {
        if (this->f0x180_32 < v4) {
            sub_1458e00f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 384)), v4);
            this->f0x184_32 = v4;
            memset(((void *)(this->f0x188_64)), 0, (uint64_t)v4 << 2); return;
        }
    }
    this->f0x184_32 = v4;
    if (v4 != 0) {
        memset(((void *)(this->f0x188_64)), 0, (uint64_t)v4 << 2); return;
    }
    return;
}

void sub_1458e00f0(struct s_1458e00f0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint64_t local_28;

    v1 = (uint64_t)a2 << 2;
    sub_144fc9930(&local_28, 0);
    v2 = (void *)sub_144d9c140(4, v1);
    sub_144fd9d80(local_28);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(a1->f0x8_64)), (uint64_t)v3 << 2);
    }
    sub_145507240(((void *)(a1->f0x8_64)));
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
