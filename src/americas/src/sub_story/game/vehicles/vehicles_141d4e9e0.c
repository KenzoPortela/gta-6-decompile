#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4e9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_141d4e9e0(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 5;
        v2 = (void *)sub_144d9c140(8, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                *(uint32_u *)v4 = 0;
                *(uint64_u *)(v4 + 16) = 0;
                *(uint32_u *)(v4 + 24) = 0;
            }
            v3 = v3 + 32;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
