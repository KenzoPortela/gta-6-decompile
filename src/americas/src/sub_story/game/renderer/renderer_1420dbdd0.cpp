#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dbdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t class_1465fb960::vf19(uint32_t a2, uint32_t a3)
{
    struct s_1420dbdd0_32 *v1;
    uint64_t v2, v4;
    struct s_1420dbdd0_33 *v3;

    if (this->f0x3f7_8 != 1) {
        return ((uint64_t)(((struct class_1465fb190 *)((struct class_1465fb190 *)this))->vf19(a2, a3)));
    }
    v1 = (struct s_1420dbdd0_32 *)sub_144f3d0c0(this);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1404cba40(v1->f0x9c_32)));
    } else {
        v3 = (struct s_1420dbdd0_33 *)sub_144f3d090(((struct s_1401eadd0_0 *)(this->f0x290_64)));
        if (v3 == NULL) {
            return ((uint64_t)(((struct class_1465fb190 *)((struct class_1465fb190 *)this))->vf19(a2, a3)));
        }
        v2 = ((uint64_t)(sub_144dd30b0(v3->f0x9c_32)));
    }
    if (v2 != 0) {
        v4 = VCALL(v2, 19)(v2, 0, a3);
        if (v4 != 0) {
            return v4;
        }
    }
    return ((uint64_t)(((struct class_1465fb190 *)((struct class_1465fb190 *)this))->vf19(a2, a3)));
}
