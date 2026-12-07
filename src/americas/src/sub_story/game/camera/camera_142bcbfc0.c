#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bcbfc0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/network/network_1406d1420.h"
#include "americas/src/sub_story/game/camera/camera_1407f0610.h"
#include "americas/src/sub_story/game/camera/camera_142111d40.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"

void sub_142bcbfc0(struct s_142bcbfc0_0 *a1, void *a2, struct s_144e4e3b0_3 *a3)
{
    struct s_1406d1420_1 *v1;

    if (a1->f0x50_64 == 0) {
        return;
    }
    v1 = (struct s_1406d1420_1 *)sub_1407f0610(a1, *(uint32_u *)a2);
    sub_142111d40(a1->f0x50_64 + 224, v1, *(uint32_u *)a2, a3); return;
}
