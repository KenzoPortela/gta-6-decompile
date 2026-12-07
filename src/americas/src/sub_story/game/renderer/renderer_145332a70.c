#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145332a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/camera/camera_1405f2df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int32_t sub_145332a70(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_10;

    v1 = a1 - 1;
    if (v1 > 7) {
        v2 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            return *(uint32_u *)&g_14abbef40;
        case 1:
            return *(uint32_u *)&g_14a943768;
        case 2:
            return *(uint32_u *)&g_14a943788;
        case 3:
            v3 = sub_1405f2ef0();
            break;
        case 4:
            v3 = sub_1405f2ef0();
            break;
        case 5:
            v3 = sub_1405f2ef0();
            break;
        case 6:
            v3 = sub_145351dc0(&g_14ab5cdc0, 1970);
            break;
        case 7:
            sub_145206a00(&local_10, 0);
            return local_10;
        default:
            __unreachable();
        }
        v2 = v3;
    }
    return v2;
}
