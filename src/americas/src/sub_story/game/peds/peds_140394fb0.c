#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140394fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int8_t sub_140394fb0(struct s_140394fb0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_140394fb0_32 *v2;
    struct s_140394fb0_33 *v3;
    uint64_t v4, v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140394fb0_32 *)sub_144d9f7c0(v1);
    v3 = (struct s_140394fb0_33 *)sub_144eda820(v1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    v4 = sub_144ef6280(v1);
    if (*(uint32_u *)&g_14abbef40 > v3->f0xc8_32 || (v4 != 0 && (*(int8_t *)(v4 + 105) < 0 || *(int8_t *)(v4 + 245) <= -1) && (v3->f0x14_8 & 0x10) == 0)) {
        return 0;
    }
    if ((uint8_t)sub_144e3fa30(v1) == 0) {
        if (a2 != 0) {
            if ((uint8_t)sub_14527f5c0(a1, 0, 1, 1) != 0) {
                return 0;
            }
        }
        v5 = sub_144f14c70(v2->f0x14_32, 1);
        if ((uint8_t)v5 == 0) {
            return 1;
        }
    }
    return 0;
}
