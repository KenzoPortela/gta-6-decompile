#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c82340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_141399810.h"
#include "americas/src/sub_story/game/camera/camera_141ba5240.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145896100.h"

int32_t sub_141c82340(struct s_141399810_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    if ((uint8_t)sub_141ba5240(a1) == 0) {
        sub_141399810(a1);
        v2 = sub_1441c9200((void *)a1 + 320, a2, a3);
        sub_1458962c0(a1);
        v3 = (uint8_t)v2 ^ 1;
    } else {
        v3 = 2;
    }
    sub_144d9dab0(v1);
    return v3;
}
