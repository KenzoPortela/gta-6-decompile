#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c9140.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420855a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"

int8_t sub_1404c9140(struct class_146703e10 *a1)
{
    struct s_1404c9140_32 *v1, *v3;
    uint32_t v2, v4;

    v1 = (struct s_1404c9140_32 *)sub_1420855a0((void *)a1 + 80);
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1404c9140_32 *)sub_144e23bb0(v2);
    if ((*(uint8_t *)(a1->f0x8_64 + 344) & 8) != 0) {
        if (v3 == NULL) {
            v1 = v3;
            return 1;
        }
        v1 = v3;
    } else {
        v1 = (struct s_1404c9140_32 *)sub_144f12500(v2);
        if (v1 != NULL && (v1->f0x211_8 & 0x40) != 0) {
            return 0;
        }
        if (v3 == NULL) {
            return 1;
        }
        if ((v3->f0x14_8 & 8) != 0) {
            return 0;
        }
    }
    v4 = v3->f0x238_32;
    if (v4 != 0) {
        v1 = (struct s_1404c9140_32 *)sub_144f982f0(v4);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}
