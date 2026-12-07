#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144482590.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

int32_t sub_144482590(uint64_t a1)
{
    uint32_t v1;
    struct s_144482590_32 *v2;
    uint32_t local_14;

    sub_140e2a370(&local_14, a1);
    if ((~local_14 & 0x3fffff) != 0) {
        v1 = ((uint64_t)&local_14 & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_144482590_32 *)sub_1400bf810(a1, 0, 0);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (v2->f0x52_8 & 2) >> 1;
        }
    }
    return v1;
}
