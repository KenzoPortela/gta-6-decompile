#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b9ff60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_141e95b80.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_143b9ff60(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)&g_14929a170;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_14929a170);
    }
    *(uint64_u *)&g_14929a170 = 0;
    sub_144e510e0(&g_1492997c8); return;
}
