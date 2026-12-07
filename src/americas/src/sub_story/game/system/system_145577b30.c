#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145577b30.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

int32_t sub_145577b30(struct s_145577b30_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint32_t local_1c;

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    local_1c = a1->f0x0_32;
    v3 = sub_144dd1900(&local_1c, 4, 0);
    local_1c = v1;
    v4 = sub_144dd1900(&local_1c, 4, (uint32_t)v3);
    local_1c = v2;
    return sub_144dd1900(&local_1c, 4, (uint32_t)v4);
}
