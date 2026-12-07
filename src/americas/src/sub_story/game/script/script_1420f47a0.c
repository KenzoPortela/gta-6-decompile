#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f47a0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

int8_t sub_1420f47a0(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 0) {
        if (sub_14548f2d0(sub_140a54d90(), 16, a1) != 0) {
            sub_144ec8b40();
            v1 = sub_140c1a850(sub_140c1a840(), a1);
            return v1 != 0;
        }
    }
    return 0;
}
