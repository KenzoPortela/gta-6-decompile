#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d42940.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d42940(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 3);
    if (__builtin_expect(!!(*(uint32_u *)&g_148420894 != 0), 0)) {
        memcpy(v1, *(uint64_u *)&g_148420898, (uint64_t)*(uint32_u *)&g_148420894 << 3);
    }
    v2 = *(uint64_u *)&g_148420898;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    *(ptr_u *)&g_148420898 = v1;
    *(uint32_u *)&g_148420890 = a1;
    return;
}
