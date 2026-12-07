#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296f980.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"

int32_t sub_14296f980(struct s_14296f980_0 *a1)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_1409559f0(a1, 0, 0, 0) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x48_32;
        v1 = -(int32_t)(v2 == 0) | (a1->f0x3c_32 + v2 + a1->f0x44_32);
    }
    return v1;
}
