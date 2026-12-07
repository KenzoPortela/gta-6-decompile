#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1412b7d00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_1412b7d00(uint64_t a1, uint32_t a2)
{
    bool v1;
    uint64_t local_20;

    local_20 = a1;
    sub_140004b40(&g_14ab444b8);
    v1 = sub_14375d280(&local_20, a2, 1) != 0;
    sub_144d9dab0(&g_14ab444b8);
    return v1;
}
