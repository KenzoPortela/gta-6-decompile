#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ac2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/system/system_144e3afd0.h"

void sub_1451ac2b0(void *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v5;
    bool v4;

    if (a2 > 3) {
        return;
    }
    if ((*(uint32_u *)a1 & 0x1fffffff) == 0) {
        return;
    }
    if (*(uint64_u *)&g_1498cc2c8 != 0) {
        v1 = (uint32_t)a2 << 29;
        do {
            v2 = *(uint32_u *)a1;
            v3 = atomic_cas32((uint64_t)a1, v2, (v2 & 0x1fffffff) | v1);
            v4 = v2 == v3;
        } while (v2 != (uint32_t)(v4 ? (uint64_t)v2 : (uint64_t)v3));
        v5 = *(uint32_u *)a1 & 0x1fffffff;
        sub_144e3afd0(v5 != 0 ? ((uint64_t)(v5 - 1) << 4) + *(uint64_u *)&g_1498cc2c8 : 0, (uint8_t)(v2 >> 29), a2); return;
    }
    return;
}
