#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142136400.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_142136400(struct class_1466cb1e0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1->f0x9da_8 != 0) {
        return 0;
    }
    v1 = a1->f0x510_32;
    if ((a1->f0x501_8 & 1) != 0) {
        if ((v1 & 0x100001) == 0) {
            return 0;
        }
    }
    if ((a1->f0xb28_8 & 0x18) == 0) {
        return 0;
    }
    if (a2 != 4) {
        if (((a2 == 3) & ((v1 & 0x100001) != 0)) != 1) {
            return 1;
        }
        v2 = sub_144dd7510(a3);
        return v2 == 0;
    }
    v3 = sub_144dd11b0(a3);
    if ((uint8_t)v3 == 0) {
        return 1;
    }
    return 0;
}
