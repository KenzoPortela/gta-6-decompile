#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a1980.h"

int32_t sub_1401a1980(void *a1)
{
    uint32_t v1, v2, v3, v4, v6;
    bool v5;

    do {
        v1 = *(uint32_u *)a1;
        v2 = v1 >> 16;
        v3 = (((v2 & 0x8000) | ((v2 + 1) & 0x7fff)) << 16) | (uint16_t)v1;
        v4 = atomic_cas32((uint64_t)a1, v1, v3);
        v5 = v1 == v4;
        v6 = v5 ? (uint64_t)v1 : (uint64_t)v4;
    } while (((v6 >> 16 != v2) | ((uint16_t)v6 != (uint16_t)v1)) != 0);
    return v3;
}
