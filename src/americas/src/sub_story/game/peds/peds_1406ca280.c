#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ca2d0.h"
#include "americas/src/sub_story/game/scene/scene_1406ca320.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"

uint64_t sub_1406ca280(struct s_1406ca280_0 *a1)
{
    if ((uint8_t)sub_144fc6490(*(uint32_u *)(a1->f0x20_64 + 92)) == 0) {
        if ((uint8_t)(a1->f0xfa_8 - 12) > 2) {
            return 0;
        }
        a1 = (struct s_1406ca280_0 *)sub_1406ca320(a1);
    }
    return sub_1406ca2d0(a1->f0x9c_32);
}
