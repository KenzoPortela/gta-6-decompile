#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144351ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144351ad0(uint64_t a1, void *a2)
{
    uint64_t v1, v4;
    void *v2, *v3;

    v1 = 0;
    do {
        v2 = a2 + v1;
        *(uint32_u *)(v2 + 108) = 0;
        v3 = v2 + 112;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)(v2 + 104) = 0;
        *(uint64_u *)v3 = 0;
        v1 = v1 - 24;
    } while (v1 != -120);
    return;
}
