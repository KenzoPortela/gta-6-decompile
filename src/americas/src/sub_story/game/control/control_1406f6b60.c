#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406f6b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/control/control_1406f6bc0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

int32_t sub_1406f6b60(uint32_t a1, struct s_1452c44c0_0 *a2)
{
    struct s_14044d3a0_0 *v1;
    uint64_t v2;
    uint32_t v3;

    if (a2 == NULL) {
        return 0;
    }
    if (0.0f >= as_f32((uint32_t)sub_1406f6bc0(a1))) {
        return 0;
    }
    v1 = (struct s_14044d3a0_0 *)sub_1452c44c0(a2);
    if (v1 != NULL) {
        v2 = sub_14044d3a0(v1, 0x665ff7b);
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if ((uint8_t)sub_14044d3a0(v1, 0x5ea576df) != 0) {
            return v3;
        }
    }
    return 0;
}
