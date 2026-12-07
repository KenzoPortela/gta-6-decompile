#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b20b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f43060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"

int32_t sub_1420b20b0(struct s_1420b20b0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140f43080((void *)a1 + 280);
    a1->f0xf72_8 = (a1->f0xf72_8 & 0xfe) | (uint8_t)v1;
    return v1;
}
