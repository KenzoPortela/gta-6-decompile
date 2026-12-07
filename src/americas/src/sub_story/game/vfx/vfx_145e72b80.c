#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_1407de650.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca13b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1500.h"

uint64_t sub_145e72b80(uint64_t a1, void *a2, struct s_145e72b80_2 *a3)
{
    uint64_t v1;

    sub_141ca1500(&g_149ed7c28);
    v1 = VCALL(a2, 86)(a2, a3->f0x8_32);
    return sub_141ca13b0(&g_149ed7c28, VCALL(a2, 103)(a2), (uint32_t)v1);
}
