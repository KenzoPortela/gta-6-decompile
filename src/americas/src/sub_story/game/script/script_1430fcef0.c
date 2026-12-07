#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fcef0.h"
#include "americas/src/sub_story/game/network/network_140283410.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/system/system_140513ea0.h"
#include "americas/src/sub_story/game/control/control_1412140a0.h"

void sub_1430fcef0(struct s_140470b80_0 *a1)
{
    float v1, v2;

    v1 = as_f32((uint32_t)sub_140513ea0()) + 25.0f;
    v2 = v1 * v1;
    sub_141214b40(a1);
    sub_140470b80(a1, 0, *(uint32_u *)&g_14a951c98, *(uint32_u *)&g_14a951c9c, v2, 1);
    return;
}
