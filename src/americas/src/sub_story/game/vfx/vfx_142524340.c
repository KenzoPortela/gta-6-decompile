#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142524340.h"
#include "americas/src/sub_story/game/vfx/vfx_1425242d0.h"

int8_t sub_142524340(struct s_142524340_0 *a1, struct s_142524340_1 *a2)
{
    uint32_t v1, v2, v4;
    uint8_t v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x8_32;
    if (v1 != a2->f0x8_32) {
        return 1;
    }
    v2 = a1->f0xc_32;
    if (v2 == a2->f0xc_32) {
        VCALL(a1, 1)(a1, &local_24);
        VCALL(a2, 1)(a2, &local_28);
        v3 = 1;
        if (local_24 != local_28 || a1->f0x10_8 != a2->f0x10_8) {
            return v3;
        }
        v4 = a1->f0x20_32;
        return v4 != a2->f0x20_32;
    }
    return 1;
}
