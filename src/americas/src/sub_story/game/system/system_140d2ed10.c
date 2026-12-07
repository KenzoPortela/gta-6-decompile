#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140d2ed10.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"
#include "americas/src/sub_story/game/peds/peds_1454bab10.h"

int8_t sub_140d2ed10(void)
{
    void *v1;
    struct s_1454bab10_0 *v2;
    struct s_144de8380_0 *v3;

    v1 = *(ptr_u *)&g_149e24da8;
    v2 = *(ptr_u *)&g_147bc7e50;
    VCALL(v1, 1)(v1);
    v3 = *(ptr_u *)&g_1474f8af8;
    sub_144de8380(v3);
    sub_1454bab10(v2);
    sub_1450f2820(v3);
    VCALL(v1, 2)(v1);
    return 1;
}
