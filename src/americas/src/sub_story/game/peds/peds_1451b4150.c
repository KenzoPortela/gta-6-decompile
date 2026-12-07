#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b4150.h"
#include "americas/src/sub_story/game/scene/scene_144da3590.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/script/script_145171f20.h"

uint64_t sub_1451b4150(void *a1)
{
    uint64_t v1, v2;

    v1 = sub_144da3590();
    if ((uint32_t)v1 != 0) {
        v2 = sub_145171f20((uint32_t)v1);
        if ((uint8_t)v2 != 0) {
            return sub_144eda870(a1, (uint32_t)v1, 0);
        }
        v1 = v2;
    }
    *(uint64_u *)a1 = 0;
    return v1;
}
