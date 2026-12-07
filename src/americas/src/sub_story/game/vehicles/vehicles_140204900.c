#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90d40.h"

uint32_t sub_140204900(void)
{
    uint32_t v1;
    uint32_t local_c;

    local_c = 0;
    sub_140204930(&local_c);
    v1 = local_c;
    return v1 < 2 ? v1 : 2;
}

void sub_140204930(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_20[12];

    sub_141f90d40(*(uint64_u *)&g_14875b5a0, local_20);
    v1 = *(uint32_u *)&local_20[8];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)local_20;
    v3 = (uint64_t)v1 * 976;
    v4 = 0;
    do {
        if ((*(uint8_t *)(v2 + v4 + 125) & 1) != 0) {
            *(uint32_u *)a1 = *(uint32_u *)a1 + 1;
        }
        v4 = v4 + 976;
    } while (v3 != v4);
    return;
}
