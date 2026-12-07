#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c7a20.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140139620.h"
#include "americas/src/sub_story/game/task/ai_1404c7a90.h"
#include "americas/src/sub_story/game/scene/scene_1408ab680.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

int32_t class_146681da0::vf5(struct s_1404c7a20_1 *a2, void *a3)
{
    struct s_1404c7a20_32 *v1;
    uint8_t v2;
    uint64_t v3;

    ((struct class_146681970 *)((struct class_146681970 *)this))->vf5(a2, a3);
    v1 = (struct s_1404c7a20_32 *)a2->f0x30_64;
    v2 = v1->f0xe4_8;
    this->f0x230_32 = v2;
    v3 = sub_1404c7a90(*(uint32_u *)a3, v2);
    if ((int32_t)v3 > (int32_t)this->f0x234_32) {
        this->f0x234_32 = v3;
    }
    if (this->f0x218_64 != 0) {
        return v3;
    }
    return sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 536)), v1->f0x9c_64);
}
