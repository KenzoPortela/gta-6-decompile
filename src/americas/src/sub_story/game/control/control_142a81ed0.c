#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a81ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"

uint64_t sub_142a81ed0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_142a81ed0_32 *v2;

    if (((a1 == 0) | ((a4 == 0) | (a3 == 0))) != 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        if (v2->f0x80_32 == a3 && v2->f0x84_32 == a4) {
            return (uint64_t)v2;
        }
        v1 = v1 + 1;
    } while (a1 != v1);
    return 0;
}
