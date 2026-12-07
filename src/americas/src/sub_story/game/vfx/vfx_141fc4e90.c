#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc4e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3cb80.h"
#include "americas/src/sub_story/game/audio/audio_141d0df90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145002240.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

int32_t sub_141fc4e90(struct s_141fc4e90_0 *a1)
{
    struct s_141fc4e90_32 *v1;
    struct s_141fc4e90_33 *v2;
    struct s_141fc4e90_34 *v3;
    struct s_141fc4e90_35 *v4;
    struct s_141fc4e90_36 *v5;

    v1 = (struct s_141fc4e90_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141fc4e90_33 *)sub_145002240(v1->f0x238_32, v1->f0xb38_32);
    if (v2 == NULL || v2->f0x30_8 != 2) {
        return 0;
    }
    v3 = (struct s_141fc4e90_34 *)sub_1406ca280(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141a3d030(v3->f0x8_64, v3->f0x2c4_8) != 0) {
        return 0;
    }
    v4 = (struct s_141fc4e90_35 *)sub_144eb3750(v2->f0x9c_32);
    if ((((void *)v4 == a1) | (v4 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e23920(v4->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(v4, 0) != 0) {
        return 0;
    }
    v5 = (struct s_141fc4e90_36 *)sub_144fa1860(v4->f0x9c_32);
    if (v5 == NULL || (v5->f0xe59_8 & 0x10) == 0) {
        return 1;
    }
    return 0;
}
