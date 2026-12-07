#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2ab60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/text/text_1458b5a40.h"

int8_t sub_141c2ab60(uint32_t a1)
{
    uint64_t v1;
    float v2;
    int64_t v3;
    uint8_t v4;
    uint32_t local_1c;

    local_1c = 0;
    v1 = sub_142438510(a1, &local_1c);
    if ((uint8_t)v1 != 0) {
        v2 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
        v3 = (uint32_t)sub_1458b5a40();
        v4 = (v2 - (float)v3) * 0.001f >= as_f32(local_1c);
    } else {
        v4 = 1;
    }
    return v4;
}
