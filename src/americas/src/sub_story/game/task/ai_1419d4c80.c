#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d4c80.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/task/ai_1419d4c90.h"
#include "americas/src/sub_story/game/audio/audio_143792450.h"

uint64_t sub_1419d4c80(struct s_1419d4c90_0 *a1, uint8_t a2)
{
    if ((a2 & 1) == 0) {
        return sub_1419d4c90(a1);
    }
    return sub_143792450(a1);
}
