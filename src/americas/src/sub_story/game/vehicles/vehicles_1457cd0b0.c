#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd0b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457cd0b0(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    v1 = ((uint64_t)a2 << 4) + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        v4 = *(ptr_u *)(v2 + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v2 = v2 + 16;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
