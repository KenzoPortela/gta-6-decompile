#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438d95d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_141285150.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe6650.h"

int8_t sub_1438d95d0(struct s_1438d95d0_0 *a1, struct s_1438d95d0_1 *a2)
{
    struct s_1438d95d0_32 *v1;
    uint8_t v2, v3;

    if (a1->f0x155_8 == 3 || a2->f0x155_8 == 3) {
        return 0;
    }
    if (a1->f0x48_64 != 0) {
        return 0;
    }
    if ((a2->f0x154_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_1438d95d0_32 *)a2->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) || (v1->f0x37_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ef4040(v1) == 0) {
        if ((uint8_t)sub_144fe6650(v1->f0x9c_32) == 0) {
            sub_141285310(((struct class_1462e6510 *)(v1)));
            ((struct class_1461b0c70 *)((struct class_1461b0c70 *)v1))->vf5();
            a2->f0x48_64 = 0;
            a2->f0x154_8 = a2->f0x154_8 & 0xfe;
            sub_1400b7450(v1, a1, 0);
            v2 = a2->f0x1b9_8;
            v3 = 1;
            if ((v2 & 0x10) != 0) {
                return v3;
            }
            a2->f0x1b9_8 = v2 | 0x20;
            return v3;
        }
    }
    return 0;
}
