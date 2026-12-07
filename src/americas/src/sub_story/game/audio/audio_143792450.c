#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143792450.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/task/ai_1419d4c90.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

uint64_t sub_143792450(struct s_143792450_0 *a1)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_144de7c70(a1->f0x6e0_32);
    if (v1 == 0) {
        return sub_1419d4c90(a1);
    }
    sub_1406d3730((void *)a1 + 2052, &local_14, v1, a1->f0x890_64);
    return sub_140c29e20(local_14);
}
