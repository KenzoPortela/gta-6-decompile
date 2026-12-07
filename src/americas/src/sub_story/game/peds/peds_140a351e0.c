#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a351e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_140a351e0(uint32_t a1, void *a2, struct s_140a351f0_1 *a3)
{
    if (a1 == 0) {
        return;
    }
    sub_140a351f0(a2, a3); return;
}

void sub_140a351f0(void *a1, struct s_140a351f0_1 *a2)
{
    uint8_t local_15;
    uint32_t local_14;

    local_15 = 0;
    local_14 = 0xffffffff;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1, &local_15, &local_14, a2)   != 0) {
        VCALL(a1, 7)(a1, a2->f0x0_32, a2->f0x8_32, local_14);
    }
    return;
}
