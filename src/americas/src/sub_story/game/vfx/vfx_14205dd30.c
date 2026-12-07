#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dd30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

int32_t sub_14205dd30(uint32_t a1)
{
    struct s_14205dd30_32 *v1;
    uint32_t v2;
    int8_t v3;

    v1 = (struct s_14205dd30_32 *)sub_140a06bf0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint8_t *)(sub_144e2a320(a1) + 25);
        if (v3 < 0) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(v1->f0x20_64 + (int64_t)v3 * 40 + 20);
        }
    }
    return v2;
}
