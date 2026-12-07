#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221b050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t sub_14221b050(struct s_14221b050_0 *a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1320);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 25))(v1)   == 0) {
        v1 = (void *)a1->f0x20_64;
        v2 = *(ptr_u *)v1;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return ((fn_t)*(uint64_u *)(v2 + 216))(v1, a2);
}
