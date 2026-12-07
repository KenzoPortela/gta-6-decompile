#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14370dbe0.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409699c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140969b50.h"

int8_t class_1464fde50__vf11(uint64_t a1, uint64_t a2, struct s_14370dbe0_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a3->f0x2b58_32 != 1) {
        v1 = 0;
    } else {
        v2 = sub_140969b50(a3->f0xb1b0_32, a3->f0xb1b8_32);
        if ((uint8_t)v2 != 0) {
            v1 = 1;
        } else {
            v3 = sub_1405281e0(a3->f0xb240_64);
            v1 = (uint8_t)v3 ^ 1;
        }
    }
    return v1;
}
