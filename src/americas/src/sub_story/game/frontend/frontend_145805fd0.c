#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145805fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145805fd0(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 304;
        v2 = (void *)sub_144d9c140(16, v1);
        v3 = v2 + 96;
        for (;;) {
            if ((uint64_t)v3 != 96) {
                *(uint32_u *)(v3 - 80) = 0;
                *(v256_u *)(v3 - 72) = v256(0, 0, 0, 0);
                *(ptr_u *)(v3 - 16) = v3;
                *(uint64_u *)(v3 - 32) = 1;
                *(uint64_u *)v3 = 0x8080808080808080;
                *(uint64_u *)(v3 + 8) = 0x8080808080808080;
            }
            if (v1 == 304) {
                return v2;
            }
            v3 = v3 + 304;
            v1 = v1 - 304;
        }
    }
    return NULL;
}
