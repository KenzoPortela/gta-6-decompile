#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1f850.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/animation/animation_142cc6ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636d8a0 *class_146371300::vf1()
{
    struct class_14636d8a0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_d8[12];
    uint8_t local_c8[148];

    *(uint32_u *)&local_d8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_c8)));
    *(uint32_u *)&local_c8[144] = 0;
    *(ptr_u *)local_d8 = (void *)&g_1466e55b0;
    this->vt->vf2(this, local_d8);
    v1 = (struct class_14636d8a0 *)sub_144f97130(48);
    ((struct class_14636d8a0 *)(v1))->ctor(local_d8);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 960);
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_c8[12] = 0;
    v3 = *(uint64_u *)&local_c8[16];
    *(uint128_t *)(((char *)((void *)v1)) + 32) = v2;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return v1;
}
