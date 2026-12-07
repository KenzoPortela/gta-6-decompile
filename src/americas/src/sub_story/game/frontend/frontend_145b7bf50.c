#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7bf50.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b7bf50(uint32_t a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 4) + (v1 << 6));
    v3 = *(uint32_u *)&g_14764f284;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, *(uint64_u *)&g_14764f288, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6));
    }
    v4 = *(uint64_u *)&g_14764f288;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14764f288 = v2;
    *(uint32_u *)&g_14764f280 = a1;
    return;
}
