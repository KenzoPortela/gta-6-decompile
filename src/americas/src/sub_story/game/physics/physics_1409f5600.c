#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409f5600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/scene/scene_1405295c0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

int8_t sub_1409f5600(struct s_1409f5600_0 *a1)
{
    struct s_1409f5600_32 *v1;
    uint32_t v2;
    struct s_1409f5600_33 *v3;
    uint64_t v4, v6;
    struct s_1409f5600_34 *v5;

    v1 = (struct s_1409f5600_32 *)a1->f0x450_64;
    if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
        return 0;
    }
    v2 = v1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) == 0) {
        return 0;
    }
    v3 = (struct s_1409f5600_33 *)sub_144efb270(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = sub_140da6720(v1, 0xcbe2a5b4);
        v5 = (struct s_1409f5600_34 *)sub_144efb2c0(v3->f0x13c_32);
        v1 = (struct s_1409f5600_32 *)a1->f0x450_64;
        if (v5 != NULL) {
            v6 = sub_1406e5e60(v5->f0xf0_64, v5->f0xf8_16, v1, 0, 0);
            if (((uint8_t)v4 | (uint8_t)v6) != 0) {
                return 1;
            }
            v1 = (struct s_1409f5600_32 *)a1->f0x450_64;
        }
    }
    v6 = sub_1454387b0(v1->f0x9c_32);
    if ((uint8_t)v6 != 0) {
        return 1;
    }
    return (a1->f0x441_8 & 2) >> 1;
}
