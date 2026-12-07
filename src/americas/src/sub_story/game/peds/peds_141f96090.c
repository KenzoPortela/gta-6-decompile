#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141f96090.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"

void *sub_141f96090(uint32_t a1, void *a2)
{
    uint32_t v1, v2;
    void *v3;

    v1 = atomic_add32((uint64_t)&g_1477ae37c, a1 * 48);
    v2 = v1 + a1 * 48;
    if (v2 > *(uint32_u *)&g_1477ae378) {
        __trap("bp");
    }
    v3 = (void *)(v1 + *(uint64_u *)&g_1477ae370);
    *(uint32_u *)a2 = (uint32_t)(((uint64_t)v3 - sub_144e333c0()) >> 4) * 0xaaaaaaab;
    return v3;
}
