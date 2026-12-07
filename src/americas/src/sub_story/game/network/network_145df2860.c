#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df2860.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"

int32_t sub_145df2860(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_108[256];

    sub_144e4cc20(local_108, "%016I64x.%I64u.%d.%d", a1, a2, a3, a4);
    return sub_144dd1900(local_108, strlen(local_108), 10);
}
