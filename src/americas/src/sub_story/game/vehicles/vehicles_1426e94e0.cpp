#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426e94e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/stats/stats_141a93410.h"

struct class_146213390 *class_146213390::vf1()
{
    struct class_146213390 *v1;
    uint32_t v2;
    uint32_t local_2c;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct class_146213390 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xa0_32;
        local_18 = *(uint128_t *)(((char *)((void *)this)) + 192);
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 176);
        local_2c = this->f0xa4_32;
        ((struct class_146213390 *)(v1))->ctor(&local_2c, &local_28, &local_18, v2);
    }
    return v1;
}
