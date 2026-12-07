#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d428c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d428c0(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    if (__builtin_expect(!!(*(uint32_u *)&g_148420884 != 0), 0)) {
        memcpy(v1, *(uint64_u *)&g_148420888, (uint64_t)*(uint32_u *)&g_148420884 << 2);
    }
    v2 = *(uint64_u *)&g_148420888;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    *(ptr_u *)&g_148420888 = v1;
    *(uint32_u *)&g_148420880 = a1;
    return;
}
