#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/InteractionFoam.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dc7c0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"

void sub_145a924e0(void)
{
    struct s_140715f40_0 *v1;
    uint8_t local_108[256];

    sub_144e4cc20(local_108, "%sSettings", "InteractionFoam");
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    sub_140715f40(v1, "common:/data");
    sub_145a92540(*(uint64_u *)&g_14abcd240, local_108);
    sub_140704900(sub_140643cd0());
    return;
}

void sub_145a92540(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, "xml", sub_145a92580(), &g_1476b45a4);
    return;
}

struct class_14659e650 *sub_145a92580(void)
{
    return *(ptr_u *)&g_146948620;
}
