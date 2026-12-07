#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f72d40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463ae5d0 *sub_142f72d40(void *a1)
{
    struct class_1463ae5d0 *v1;

    v1 = (struct class_1463ae5d0 *)sub_144f97130(24);
    v1->vt = (void *)&g_1463ae5d0;
    *(uint128_u *)((void *)v1 + 8) = *(uint128_u *)a1;
    return v1;
}
