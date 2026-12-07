#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ccadb0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ccadb0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 < 1001), 0)) {
        v1 = (void *)&g_1477e2d10;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    }
    v2 = *(uint32_u *)&g_1477e2d04;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, *(uint64_u *)&g_1477e2d08, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_1477e2d08;
    if (__builtin_expect(!!(((v3 == 0) | (v3 == (uint64_t)&g_1477e2d10)) == 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1477e2d08 = v1;
    *(uint32_u *)&g_1477e2d00 = a1;
    return;
}
