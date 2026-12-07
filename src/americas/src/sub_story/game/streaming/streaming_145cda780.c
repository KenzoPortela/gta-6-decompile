#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda780.h"
#include "americas/src/sub_story/game/streaming/streaming_141907ef0.h"
#include "americas/src/sub_story/game/network/network_141a51120.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"

void sub_145cda780(void)
{
    int32_t v1;

    v1 = *(uint16_u *)&g_147bc50d6;
    if ((int32_t)(*(uint16_u *)&g_147bc50d2 - (uint32_t)*(uint16_u *)&g_147bc50d0 + v1) % v1 == 0) {
        return;
    }
    sub_141907ef0(&g_147bc50c0); return;
}
