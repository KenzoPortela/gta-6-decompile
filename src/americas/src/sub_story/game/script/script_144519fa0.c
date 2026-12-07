#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144519fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/streaming/streaming_141426cf0.h"
#include "americas/src/sub_story/game/script/script_142b1d110.h"
#include "americas/src/sub_story/game/network/network_142f5ab40.h"

void sub_144519fa0(uint32_t a1)
{
    struct s_144519fa0_32 *v1;

    v1 = (struct s_144519fa0_32 *)sub_140a54d90();
    if (v1 != NULL) {
        if ((uint8_t)sub_142f5ab40(*(uint64_u *)&g_14aae3b18, v1->f0x18_32) != 0) {
            sub_142b1d110(*(uint64_u *)&g_14a9ec928, a1); return;
        }
    }
    return;
}
