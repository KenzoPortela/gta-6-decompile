#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f71de0.h"
#include "americas/src/sub_story/game/scene/scene_1415a3490.h"
#include "americas/src/sub_story/game/scene/scene_1415a34c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463a3b90 *sub_142f71de0(void *a1)
{
    struct class_1463a3b90 *v1;

    v1 = (struct class_1463a3b90 *)sub_144f97130(16);
    ((struct class_1463a3b90 *)(v1))->ctor();
    v1->f0x8_32 = *(uint32_u *)a1;
    return v1;
}
