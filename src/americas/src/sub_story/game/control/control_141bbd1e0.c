#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141bbd1e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/control/control_141bbd220.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"

void sub_141bbd1e0(uint16_t a1, uint32_t a2)
{
    struct s_141bbd220_1 *v1;
    struct s_140f3aef0_0 *v2;

    v1 = (struct s_141bbd220_1 *)sub_144f1f810(a2);
    if (v1 != NULL) {
        v2 = (struct s_140f3aef0_0 *)sub_144fd4840(a1);
        if (v2 != NULL) {
            sub_141bbd220(v2, v1); return;
        }
    }
    return;
}
