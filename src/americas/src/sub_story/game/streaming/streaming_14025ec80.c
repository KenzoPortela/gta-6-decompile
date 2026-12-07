#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_14511f050.h"

int32_t sub_14025ec80(void)
{
    uint64_t v1;

    sub_140004b40(&g_14ab444b8);
    v1 = sub_14511f050(*(uint64_u *)&g_14ab444d8);
    sub_144d9dab0(&g_14ab444b8);
    return v1;
}
