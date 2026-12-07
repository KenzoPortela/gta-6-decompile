#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acab80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

void sub_141acab80(struct s_141acab80_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        *(uint32_u *)((void *)a1 + ((uint64_t)a3 << 2) + 24) = -(uint32_t)a2;
        v1 = a1->f0x18_32;
        v2 = a1->f0x1c_32;
        v4 = a1->f0x24_32;
        v3 = a1->f0x20_32;
        v5 = v2 > v1 ? v2 : v1;
        v6 = v3 > v5 ? v3 : v5;
        a1->f0x28_32 = v4 > v6 ? v4 : v6;
    }
    return;
}
