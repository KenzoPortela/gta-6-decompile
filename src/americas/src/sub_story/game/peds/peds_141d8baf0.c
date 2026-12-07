#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8baf0.h"
#include "americas/src/sub_story/game/control/control_141975370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d8baf0(void)
{
    struct s_141d8baf0_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)&g_1492dfbe8;
    if (v1 == NULL) {
        return;
    }
    *(uint8_t *)&g_1492dfbf0 = 0;
    sub_141975370((void *)v1 + 24);
    v2 = v1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x20_64 = 0;
    if (v1->f0x12_16 != 0) {
        v3 = v1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    *(uint64_u *)&g_1492dfbe8 = 0;
    return;
}
