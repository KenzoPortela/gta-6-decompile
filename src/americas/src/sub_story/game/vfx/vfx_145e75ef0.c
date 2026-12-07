#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75ef0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_141789040.h"
#include "americas/src/sub_story/game/streaming/streaming_141789060.h"

int32_t sub_145e75ef0(struct s_141789040_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    v1 = (uint32_t)sub_141789060(a1);
    if (v1 < 1) {
        return 0xffffffff;
    }
    if (a1 == NULL) {
        return 0xffffffff;
    }
    v2 = (uint32_t)(v1 - 1);
    v3 = 0;
    do {
        v4 = (uint32_t)(v2 + v3) >> 1;
        v5 = (uint32_t)sub_141789040(a1, v4);
        if (v5 < a2) {
            v3 = v4 + 1;
        } else {
            if (v5 <= a2) {
                return v4;
            }
            v2 = v4 - 1;
        }
    } while ((int32_t)v3 <= (int32_t)v2);
    return 0xffffffff;
}
