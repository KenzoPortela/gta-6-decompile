#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5e130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a5e130(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_148fe676c;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, *(uint64_u *)&g_148fe6770, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_148fe6770;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_148fe6770 = v1;
    *(uint32_u *)&g_148fe6768 = a1;
    return;
}
