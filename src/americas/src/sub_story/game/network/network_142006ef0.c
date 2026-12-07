#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142006ef0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/peds/peds_1431f7420.h"
#include "americas/src/sub_story/game/peds/peds_1431f7480.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"

void sub_142006ef0(void *a1, struct s_1455b9fd0_0 *a2)
{
    uint8_t local_1a;
    uint8_t local_19;

    local_19 = 255;
    sub_140d454d0(a2, 0xe086ec28, sub_1431f7420, *(uint64_u *)a1, &local_19);
    local_1a = 255;
    sub_140d454d0(a2, 0x7e05492b, sub_1431f7480, *(uint64_u *)a1, &local_1a);
    return;
}
