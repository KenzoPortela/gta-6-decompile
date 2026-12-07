#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1425242d0.h"

int8_t sub_1425242d0(struct s_1425242d0_0 *a1, struct s_1425242d0_1 *a2)
{
    uint32_t v1;
    uint32_t local_28;
    uint32_t local_24;

    if (a1->f0x8_32 == a2->f0x8_32 && a1->f0xc_32 == a2->f0xc_32) {
        VCALL(a1, 1)(a1, &local_24);
        VCALL(a2, 1)(a2, &local_28);
        if (local_24 == local_28 && a1->f0x10_8 == a2->f0x10_8) {
            v1 = a1->f0x20_32;
            return v1 == a2->f0x20_32;
        }
    }
    return 0;
}
