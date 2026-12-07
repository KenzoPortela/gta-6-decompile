#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffec90.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"

int8_t sub_141ffec90(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    bool v3;

    v1 = a1 + ((uint64_t)a2 << 4);
    v2 = *(uint32_u *)(v1 + 1236);
    v3 = v2 == 0;
    if (!v3) {
        sub_144da40e0(*(uint64_u *)(v1 + 1240), v2);
    }
    return v3;
}
