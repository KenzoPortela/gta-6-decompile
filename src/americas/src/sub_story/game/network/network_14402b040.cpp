#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402b040.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/network/network_1440339b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14402b040(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14ab43030;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_14ab43030 = 0;
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14ab42f70))->ctor_20();
}
