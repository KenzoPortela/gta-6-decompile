#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142617e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c0e90.h"
#include "americas/src/sub_story/game/vehicles/GenericVehicle.h"

void sub_142617e10(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = *(uint32_u *)&g_147660be4;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v3 = 0;
    do {
        if (*(uint8_t *)(g_147660c74 + v3) != 1) goto continue_142617e37;
        v4 = v3 + (uint64_t)g_147660c75;
        if (*(uint8_t *)v4 == 0 && (*(uint8_t *)(g_147660c5d + v3) & 2) != 0 && *(uint32_u *)(g_147660c20 + v3) == a2 && *(uint32_u *)(g_147660c24 + v3) == a3) {
            *(uint8_t *)v4 = 1;
            v5 = v3 + (uint64_t)g_147660be8;
            *(uint32_u *)(g_147660c70 + v3) = *(uint32_u *)v5;
            *(uint32_u *)v5 = a1;
            return;
        }
    continue_142617e37:
        v3 = v3 + 144;
    } while (v2 != v3);
    return;
}

void sub_142617e90(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = *(uint32_u *)&g_147660be4;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v3 = 0;
    do {
        if (*(uint8_t *)(g_147660c74 + v3) != 1) goto continue_142617ebe;
        v4 = v3 + (uint64_t)g_147660be8;
        if (__builtin_expect(!!(*(uint32_u *)v4 == a1), 0)) {
            *(uint8_t *)(g_147660c75 + v3) = 0;
            v5 = v3 + (uint64_t)g_147660c70;
            *(uint32_u *)v4 = *(uint32_u *)v5;
            *(uint32_u *)v5 = 0;
        }
    continue_142617ebe:
        v3 = v3 + 144;
    } while (v2 != v3);
    return;
}
