#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e2ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/physics/physics_1408dc360.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/audio/audio_1443e2c50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

int8_t class_1465ffed0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v5;
    struct s_140240e40_0 *v2;
    struct s_1443e2ce0_32 *v3;
    uint32_t v4;
    uint32_t local_84;
    uint8_t local_80[4];
    uint8_t local_7c[4];
    uint8_t local_78[28];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    sub_1450e5730(((struct s_1450e5730_0 *)(local_78)));
    v2 = ((struct s_140240e40_0 *)(*(ptr_u *)&g_14ab5cdf8));
    *(uint64_u *)&local_78[16] = v1;
    *(uint32_u *)&local_78[24] = 0x41c80000;
    v3 = (struct s_1443e2ce0_32 *)sub_141775ab0(v2, ((struct s_140219d90_2 *)(local_78)));
    if (v3 == NULL) {
        return 0;
    }
    local_84 = 0;
    sub_1404aefe0(v3, local_7c, &local_84, local_80);
    v4 = v3->f0x54_32;
    if (v4 != 5) {
        if (v4 != 4) {
            return 0;
        }
        if ((uint8_t)sub_1451cca70(v3->f0x50_16) == 0) {
            return 0;
        }
    }
    v5 = sub_1408dc360(((struct s_140007340_32 *)(v3->f0x2f0_64)));
    if ((uint8_t)v5 != 0) {
        return as_f32(local_84) > 0.0f;
    }
    return 0;
}
