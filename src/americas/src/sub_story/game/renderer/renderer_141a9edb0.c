#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a9edb0.h"
#include "americas/src/sub_story/game/camera/camera_14049e1a0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

int32_t class_14648f5a0__vf49(void)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   == 0) {
        v2 = 436;
    } else {
        v3 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 27))(v3)   != 0) {
            v2 = 217;
        } else {
            if (*(uint8_t *)(sub_14049e1a0() + 1888) == 1) {
                if (*(uint64_u *)(sub_14049e1a0() + 1112) != 0) {
                    return 962;
                }
            }
            v2 = 1;
        }
    }
    return v2;
}
