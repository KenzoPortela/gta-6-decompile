#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f674f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_141f674f0(int32_t a1)
{
    if (a1 == -1 || a1 > 54) {
        sub_1457d1ec0(&g_146843008, 1, 386, 0x3d233fb5);
        return 0;
    }
    return sub_140005970(((uint64_t)&g_147134028 & 0xffffffffffffff00) | *(uint8_t *)(g_147134048 + (int64_t)a1 * 40));
}
