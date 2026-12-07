#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f90.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"

uint64_t sub_141088f90(struct s_1453f7240_0 *a1, void *a2, uint32_t a3)
{
    struct s_141088f90_32 *v1;

    v1 = (struct s_141088f90_32 *)sub_1453f7240(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141088fc0(v1->f0x50_64, v1->f0x58_16, a3);
}

uint64_t sub_141088fc0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a3 < 0 || a2 <= a3), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)a3 << 3)) + 8);
    }
    return v1;
}
