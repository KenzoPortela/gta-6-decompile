#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14235b730.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422601c0.h"
#include "americas/src/sub_story/game/network/network_142261560.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/control/control_14583ef00.h"

void sub_14235b730(struct s_14235b730_0 *a1)
{
    uint32_t v1;
    struct s_14583ef00_0 *v2;
    uint32_t local_24;
    uint8_t local_20[16];

    ((struct class_1461969b0 *)((struct class_1461969b0 *)local_20))->ctor(a1);
    v1 = *(uint32_u *)(((char *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 128);
    sub_144ec8b40();
    v2 = (struct s_14583ef00_0 *)sub_1411407a0();
    local_24 = v1;
    sub_14583ef00(v2, ((uint64_t)(local_20)), &local_24);
    return;
}
