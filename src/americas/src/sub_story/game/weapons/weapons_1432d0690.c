#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432d0690(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6;
    void *v3, *v5;

    v1 = (uint64_t)a2 << 5;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 26) != 0) {
            v4 = *(uint64_u *)(v3 + 16);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        *(uint32_u *)(v3 + 4) = 0;
        v5 = v3 + 8;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)v3 = 0;
        *(uint64_u *)v5 = 0;
        v2 = v2 + 32;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
