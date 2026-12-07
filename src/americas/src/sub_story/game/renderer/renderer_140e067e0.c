#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067e0.h"
#include "americas/src/sub_story/game/physics/physics_140de89e0.h"

void sub_140e067e0(uint32_t a1)
{
    sub_140e067f0(a1); return;
}

void sub_140e067f0(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147bc4e34;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bc4e38;
    v3 = v1;
    while (*(uint32_u *)v2 != a1) {
        if (v3 == 1) {
            return;
        }
        v2 = v2 + 24;
        v3 = v3 - 1;
    }
    v4 = v2 + 8;
    *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
    return;
}
