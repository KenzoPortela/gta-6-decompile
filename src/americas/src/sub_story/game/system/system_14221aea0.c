#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221aea0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t sub_14221aea0(struct s_14221aea0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1320);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 25))(v1)   == 0) {
        v1 = (void *)a1->f0x20_64;
    }
    return VCALL(v1, 1)(v1, a2, a3);
}
