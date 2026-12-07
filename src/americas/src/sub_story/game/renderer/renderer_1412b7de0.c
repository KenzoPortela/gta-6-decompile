#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7de0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7e30.h"

uint64_t sub_1412b7de0(void)
{
    struct s_1412b7de0_32 *v1;

    if ((uint8_t)sub_140388490() == 0) {
        return 0;
    }
    v1 = (struct s_1412b7de0_32 *)sub_1412b7e30();
    return sub_1412b7e10(v1->f0x0_64, v1->f0x8_8);
}
