#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144482e40.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f3fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f4520.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

int32_t sub_144482e40(uint32_t a1)
{
    struct s_144482e40_32 *v1;
    struct s_1433f42c0_0 *v2;

    if (sub_140a54d90() == 0) {
        return 0;
    }
    v1 = (struct s_144482e40_32 *)sub_14548f2d0(sub_140a54d90(), 47, a1);
    if (v1 != NULL && v1->f0x8_16 == 47) {
        v2 = (struct s_1433f42c0_0 *)sub_1433f4520(v1->f0x10_32);
        if (v2 != NULL) {
            return sub_1433f42c0(v2);
        }
    }
    return 0;
}
