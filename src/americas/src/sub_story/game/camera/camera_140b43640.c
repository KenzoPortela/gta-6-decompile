#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b43640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88af0.h"
#include "americas/src/sub_story/game/camera/camera_140b436b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_140b43640(struct s_140b43640_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if ((uint8_t)sub_140b436b0(a1, 2) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        v3 = sub_144dd7510(v2);
        if (v3 != 0) {
            return v3 != 0;
        }
        if ((uint8_t)a2 != 0) {
            v3 = sub_140a88ac0(v2, a4 ^ 1);
        } else if ((uint8_t)a3 != 0) {
            v3 = sub_140a88af0(v2, a4 ^ 1);
        } else {
            v3 = 0;
        }
        v1 = v3 != 0;
    }
    return v1;
}
