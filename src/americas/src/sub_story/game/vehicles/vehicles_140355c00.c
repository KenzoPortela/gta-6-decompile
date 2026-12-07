#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355c00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140355c70.h"

uint64_t sub_140355c00(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2, *v4, *v6;
    struct s_140355c00_32 *v5;

    if (a1 == 0) {
        v1 = 0;
        v2 = a2;
    } else {
        v1 = a1;
        v3 = v1 << 3;
        v4 = a2 + v3;
        v2 = a2;
        do {
            v5 = *(ptr_u *)v2;
            if ((uint8_t)sub_140355c70(v5->f0xc_32, v5->f0x10_64, a3) != 0) {
                v6 = a2 + (v1 << 3);
                return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v2 != v6);
            }
            v2 = v2 + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v2 = v4;
    }
    v6 = a2 + (v1 << 3);
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v2 != v6);
}
