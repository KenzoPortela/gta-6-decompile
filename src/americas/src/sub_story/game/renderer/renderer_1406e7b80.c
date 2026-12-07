#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e7b80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

uint64_t class_1463ce850__vf38(uint64_t a1, struct s_1406e7b80_1 *a2)
{
    void *v1;

    if ((a2->f0x154_8 & 1) != 0) {
        v1 = (void *)a2->f0x48_64;
        if (v1 != NULL) {
            return VCALL(v1, 21)(v1, a2);
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   == 0) {
        return 0;
    }
    return sub_144e25940(a2->f0x170_64, a2->f0x1a0_64);
}
