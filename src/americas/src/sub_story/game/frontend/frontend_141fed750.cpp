#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fed750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/camera/camera_140f64a00.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416902e0.h"

int32_t class_1463b57f0::vf124()
{
    struct s_141fed750_32 *v1;
    uint32_t v2;
    struct s_141fed750_33 *v3;

    v1 = (struct s_141fed750_32 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141690830((uint32_t)((int32_t)(v1->f0xd0_32 << 7) >> 25)) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_141fed750_33 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
        if (v3 == NULL) {
            v2 = 0;
        } else if ((uint8_t)sub_140f64a00(v3->f0x9c_32, 14) != 0) {
            v2 = 8;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
