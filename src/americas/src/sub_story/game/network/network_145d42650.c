#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d42650.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d42650(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_14840c814;
    v4 = *(ptr_u *)&g_14840c818;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, v4, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14840c818 = v2;
    *(uint32_u *)&g_14840c810 = a1;
    return;
}
