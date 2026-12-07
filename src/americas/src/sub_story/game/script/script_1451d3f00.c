#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1451d3f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4560.h"
#include "americas/src/sub_story/game/text/text_144fd45b0.h"

uint64_t sub_1451d3f00(struct s_1451d3f00_0 *a1, void *a2)
{
    struct s_1451d3f00_32 *v1;
    struct s_144fd45c0_0 *v2;
    struct s_1451d3f00_33 *v3;
    uint32_t v4;

    v1 = (struct s_1451d3f00_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    if ((a1->f0x1c_8 & 4) == 0) {
        v2 = (struct s_144fd45c0_0 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1451d3f00_33 *)sub_144fd45c0(v2);
            if (v3 != NULL && v3->f0x3d7_8 == 1 && (uint64_t)v3 != a1->f0x20_64) {
                return (uint64_t)v3;
            }
            if ((a1->f0x28_8 & 1) != 0) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
        }
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    v3 = (struct s_1451d3f00_33 *)sub_144fd4560(*(uint64_u *)&g_14ab5cdf8);
    if (v3 != NULL && v3->f0x3d7_8 == 1 && (v4 = *(uint32_u *)((void *)v3 + 904), !((*(uint32_u *)((void *)a1 + ((uint64_t)(v4 >> 5) << 2) + 28) >> (v4 & 0x1f)) & 1))) {
        if ((uint64_t)v3 != a1->f0x20_64) {
            return (uint64_t)v3;
        }
    }
    return 0;
}
