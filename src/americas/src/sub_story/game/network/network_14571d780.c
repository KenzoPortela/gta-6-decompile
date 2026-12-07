#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571d780.h"
#include "americas/src/sub_story/game/system/system_140e82830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14571d780(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(16, (uint64_t)a1 << 5);
    v2 = *(uint32_u *)&g_14a9f355c;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, *(uint64_u *)&g_14a9f3560, (uint64_t)v2 << 5);
    }
    v3 = *(uint64_u *)&g_14a9f3560;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14a9f3560 = v1;
    *(uint32_u *)&g_14a9f3558 = a1;
    return;
}
