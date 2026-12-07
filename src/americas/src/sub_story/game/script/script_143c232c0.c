#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c232c0.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/task/ai_14339dc60.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

void sub_143c232c0(float a1)
{
    uint32_t v1, v2;
    uint32_t local_1c;

    sub_144f61e80(&local_1c);
    v1 = *(uint32_u *)&g_14a95e678;
    v2 = local_1c;
    if (((v1 != 0) & (v1 != v2)) == 0) {
        *(float_u *)&g_14a95e674 = a1;
        *(uint32_u *)&g_14a95e678 = v2;
    }
    return;
}
