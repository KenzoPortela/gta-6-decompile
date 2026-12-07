#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487e120.h"
#include "americas/src/sub_story/game/task/ai_141cf7840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1458c7dd0.h"

struct class_1466890a0 *sub_14487e120(uint64_t a1)
{
    struct class_1466890a0 *v1;

    v1 = (struct class_1466890a0 *)sub_144f97130(352);
    ((struct class_146688fa0 *)((struct class_146688fa0 *)v1))->ctor(a1);
    v1->vt = ((struct class_1466890a0_vtbl *)((void *)&g_1466890a0));
    return v1;
}
