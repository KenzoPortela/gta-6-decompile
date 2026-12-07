#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203b6d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int32_t sub_14203b6d0(struct s_14203b6d0_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   == 0) {
        v2 = 0;
    } else if (a1->f0xc_32 != 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x1c_32 == 0;
    }
    return v2;
}
