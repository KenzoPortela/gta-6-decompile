#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a71a80.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"

uint64_t sub_142a71a80(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_142a71a80_32 *v2;

    if (a2 != 0x5320d0a6 || *(uint64_u *)&g_147bc7e60 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_147457290;
        if (v2 == NULL) {
            return 0;
        }
        v1 = *(uint64_u *)(*(uint64_u *)(v2->f0x1a388_64 + 8) + 40);
    }
    return v1;
}
