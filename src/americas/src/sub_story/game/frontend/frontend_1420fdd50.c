#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fdd50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t sub_1420fdd50(void *a1, uint8_t a2)
{
    struct s_1404cc440_0 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1404cc440_0 *)VCALL(a1, 44)(a1);
    if (__builtin_expect(!!(a2 == 0), 0)) {
        return sub_144dd9c70(v1, 0xac411d57);
    }
    return sub_1452cd000(v1, 0xac411d57);
}
