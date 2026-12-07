#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b38440.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_141d62d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b38440(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(2, (uint64_t)a1 << 1);
    v2 = *(uint32_u *)&g_14aad4514;
    v3 = *(ptr_u *)&g_14aad4518;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, v3, (uint64_t)v2 << 1);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14aad4518 = v1;
    *(uint32_u *)&g_14aad4510 = a1;
    return;
}
