#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143323310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143323310(uint32_t a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = a1;
        v3 = (v2 << 3) + (v2 << 4);
        v1 = (void *)sub_144d9c140(8, v3);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (v5 != NULL) {
                *(uint128_u *)v5 = 0;
                *(uint32_u *)(v5 + 16) = 0;
            }
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    return v1;
}
