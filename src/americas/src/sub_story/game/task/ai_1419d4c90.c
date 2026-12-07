#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d4c90.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

uint64_t sub_1419d4c90(struct s_1419d4c90_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (void *)a1 + 1952;
    v2 = sub_144de7c70(a1->f0x6e0_32);
    sub_1406d3730(v1, &local_14, a1->f0x890_64, v2);
    return sub_140c29e20(local_14);
}
