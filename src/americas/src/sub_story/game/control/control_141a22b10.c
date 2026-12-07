#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a22b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

int8_t sub_141a22b10(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_141a22b10_32 *v3;
    bool v4;
    uint8_t v5;

    if (a2 != 0) {
        v1 = ((uint64_t)a2 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1 + v2);
            v4 = (v3->f0x18_32 & a3) != 0;
            v5 = v4;
            if (v4) {
                return v5;
            }
            if (v1 == v2) {
                return v5;
            }
            v2 = v2 + 8;
        }
    }
    return 0;
}
