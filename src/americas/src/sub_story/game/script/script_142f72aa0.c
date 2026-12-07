#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f72aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463ae5b0 *sub_142f72aa0(void *a1)
{
    struct class_1463ae5b0 *v1;

    v1 = (struct class_1463ae5b0 *)sub_144f97130(16);
    *(uint128_t *)v1 = 0;
    v1->vt = (void *)&g_1463ae5b0;
    v1->f0x8_32 = *(uint32_u *)a1;
    return v1;
}
