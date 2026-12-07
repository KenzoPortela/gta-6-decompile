#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14019bf00.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1cc0.h"

void sub_14019bf00(uint32_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_144fb1cc0_0 *v3;
    uint8_t local_48[16];

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            sub_1448dfac0(local_48, v3, a3, a4);
            sub_144fb1cc0(v3, local_48);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}
