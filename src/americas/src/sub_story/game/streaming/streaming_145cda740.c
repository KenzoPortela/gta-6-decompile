#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda740.h"
#include "americas/src/sub_story/game/streaming/streaming_141907ef0.h"
#include "americas/src/sub_story/game/network/network_141a51120.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"

void sub_145cda740(void)
{
    int32_t v1;

    v1 = *(uint16_u *)&g_147bc5076;
    if ((int32_t)(*(uint16_u *)&g_147bc5072 - (uint32_t)*(uint16_u *)&g_147bc5070 + v1) % v1 == 0) {
        return;
    }
    sub_141907ef0(&g_147bc5060); return;
}
