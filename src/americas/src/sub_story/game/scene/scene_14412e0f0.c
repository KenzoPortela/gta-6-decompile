#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412e0f0.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/system/system_1409d4ab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"

int8_t sub_14412e0f0(struct class_1465a9710 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = sub_1409d4ab0(sub_144da3240(a1->f0x40_64));
    if ((uint8_t)v1 == 0) {
        v2 = a1->f0x94_32;
        v3 = 1;
        if (v2 != 0xab3de20d) {
            if (v2 != 0xc5b0a6e5) {
                v4 = a1->f0x98_32;
                v3 = (v4 == 0xc5b0a6e5) | (v4 == 0xab3de20d);
            }
        }
    } else {
        v3 = 0;
    }
    return v3;
}
