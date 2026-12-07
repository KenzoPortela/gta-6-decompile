#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d26880.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141fee800.h"
#include "americas/src/sub_story/game/physics/physics_14300a290.h"
#include "americas/src/sub_story/game/physics/physics_14300a2b0.h"
#include "americas/src/sub_story/game/physics/physics_14300a2f0.h"
#include "americas/src/sub_story/game/physics/physics_14300a380.h"
#include "americas/src/sub_story/game/physics/physics_14300a3c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1459dcd20.h"
#include "americas/src/sub_story/game/scene/scene_145bdd6d0.h"
#include "americas/src/sub_story/game/task/ai_145d26ab0.h"
#include "americas/src/sub_story/game/task/ai_145d26ac0.h"
#include "americas/src/sub_story/game/task/ai_145d26ad0.h"
#include "americas/src/sub_story/game/audio/audio_145d26af0.h"

int32_t sub_145d26880(void)
{
    uint64_t v1;

    *(uint64_u *)&g_147f02680 = 0;
    *(uint32_u *)&g_147f02688 = 0;
    atexit(sub_14300a290);
    *(uint64_u *)&g_147f026c8 = 0;
    *(uint64_u *)&g_147f02698 = 0;
    *(uint64_u *)&g_147f026a8 = 0;
    *(uint64_u *)&g_147f026d8 = 0;
    *(uint64_u *)&g_147f026b8 = 0;
    *(uint64_u *)&g_147f026e8 = 0;
    *(uint32_u *)&g_147f02790 = 0;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f026d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f026a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f026c0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147f026f0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147f02708 = (void *)sub_145d26ac0;
    *(v256_u *)&g_147f027b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147f02798 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147f026b0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147f026e0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147f02738 = (void *)sub_145d26ae0;
    *(ptr_u *)&g_147f026f8 = (void *)sub_145d26ab0;
    *(ptr_u *)&g_147f02748 = (void *)sub_1459dce30;
    *(ptr_u *)&g_147f02710 = (void *)&g_147f026f8;
    *(ptr_u *)&g_147f02778 = (void *)sub_145d26af0;
    *(uint64_u *)&g_147f02700 = v1;
    *(ptr_u *)&g_147f02718 = (void *)sub_1459dce80;
    *(ptr_u *)&g_147f02720 = (void *)&g_147f02708;
    *(ptr_u *)&g_147f02728 = (void *)sub_145d26ad0;
    *(ptr_u *)&g_147f02730 = (void *)&g_147f02718;
    *(ptr_u *)&g_147f02740 = (void *)&g_147f02728;
    *(ptr_u *)&g_147f02758 = (void *)sub_1459dcda0;
    *(ptr_u *)&g_147f02750 = (void *)&g_147f02738;
    *(ptr_u *)&g_147f02760 = (void *)&g_147f02748;
    *(ptr_u *)&g_147f02768 = (void *)sub_1459dcd20;
    *(ptr_u *)&g_147f02770 = (void *)&g_147f02758;
    *(ptr_u *)&g_147f02780 = (void *)&g_147f02768;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f02778;
    *(ptr_u *)&g_147f02788 = (void *)&g_1463b6cf0;
    atexit(sub_14300a2b0);
    *(uint128_u *)&g_147f02870 = 0;
    atexit(sub_14300a2f0);
    *(uint128_u *)&g_147f02880 = 0;
    atexit(sub_14300a380);
    *(uint128_u *)&g_147f02890 = 0;
    return atexit(sub_14300a3c0);
}
