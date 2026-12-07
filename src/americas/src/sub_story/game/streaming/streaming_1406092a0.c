#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1406092a0(void)
{
    return sub_1406092b0();
}

int32_t sub_1406092b0(void)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(&g_147bdbf88);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14a9e8b14 != 0);
    sub_144d9dab0(&g_147bdbf88);
    return v1;
}
