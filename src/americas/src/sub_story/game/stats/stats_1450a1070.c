#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1450a1070.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"

uint64_t sub_1450a1070(void *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a5;
    v2 = v1 != -1 ? v1 : a4;
    if (a2 != 0) {
        v3 = a2;
        do {
            if ((uint8_t)sub_1401e77c0(*(uint32_u *)a1, *(uint32_u *)(a1 + 4), a3, v2) != 0) {
                return (uint64_t)a1;
            }
            a1 = a1 + 20;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1 = NULL;
    return (uint64_t)a1;
}
