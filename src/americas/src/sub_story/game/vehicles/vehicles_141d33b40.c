#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d33b40(uint32_t a1, uint32_t a2)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = *(ptr_u *)&g_1480128f8;
    v2 = (uint64_t)a1 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a2 << 4;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                *(uint128_u *)v5 = 0;
            }
            v5 = v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_148012908 = a1;
    *(ptr_u *)&g_1480128f8 = v3;
    return;
}
