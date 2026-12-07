#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14249e330(void)
{
    uint64_t v1, v7, v8, v9;
    uint16_t v2, v6;
    struct s_14249e330_32 *v3, *v5;
    void *v4;

    if (*(uint16_u *)&g_1476138e2 != 0) {
        v1 = *(uint64_u *)&g_1476138d8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint16_u *)&g_1476138d2;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_1476138c8;
    v4 = (void *)v3 + (uint64_t)v2 * 24;
    v5 = v3;
    do {
        v6 = v5->f0x12_16;
        if (v6 == 0) goto continue_b10;
        v7 = v5->f0x8_64;
        v8 = (uint64_t)((uint32_t)v6 << 4) * 3;
        v9 = 0;
        do {
            sub_1424a2440(v7 + v9);
            v9 = v9 + 48;
        } while (v8 != v9);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b10:
        v5 = (void *)v5 + 24;
    } while (v5 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
