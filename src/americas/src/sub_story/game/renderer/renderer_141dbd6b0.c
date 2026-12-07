#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd6b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd680.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141dbd6b0(void)
{
    sub_140004b40(&g_1475de428);
    *(uint32_u *)&g_1475de448 = *(uint32_u *)&g_1475de448 - 1;
    return sub_144d9dab0(&g_1475de428);
}
