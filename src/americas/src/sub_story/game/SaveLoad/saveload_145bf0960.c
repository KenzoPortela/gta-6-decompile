#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf0960.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d0e0.h"
#include "americas/src/sub_story/game/network/network_141dec980.h"
#include "americas/src/sub_story/game/network/network_141dec9c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_145bf0960(void)
{
    sub_140004b40(&g_1498ad760);
    sub_141dec9c0();
    sub_141dec980();
    return sub_144d9dab0(&g_1498ad760);
}
