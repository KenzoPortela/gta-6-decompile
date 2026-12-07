#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14235b7d0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/control/control_14583ef00.h"

void sub_14235b7d0(struct s_14530dc70_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_14583ef00_0 *v2;
    uint32_t local_24;
    uint8_t local_20[16];

    *(uint64_u *)&local_20[8] = a2;
    *(ptr_u *)local_20 = (void *)&g_1461cbd80;
    v1 = *(uint32_u *)(sub_14530dc70(a1) + 128);
    sub_144ec8b40();
    v2 = (struct s_14583ef00_0 *)sub_1411407a0();
    local_24 = v1;
    sub_14583ef00(v2, local_20, &local_24);
    return;
}
