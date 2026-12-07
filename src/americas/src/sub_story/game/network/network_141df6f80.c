#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df6f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"

int32_t sub_141df6f80(uint8_t a1, uint32_t a2)
{
    return sub_1408e8930(a2, (a1 >> 4) & 3);
}
