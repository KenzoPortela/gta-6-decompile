#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d13f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432d13f0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v9;
    void *v3, *v4, *v6, *v8;

    v1 = (uint64_t)a2 << 6;
    v2 = 0;
    do {
        v3 = a1 + v2;
        *(uint32_u *)(v3 + 36) = 0;
        v4 = v3 + 40;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v3 + 32) = 0;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(v3 + 20) = 0;
        v6 = v3 + 24;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(v3 + 16) = 0;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(v3 + 4) = 0;
        v8 = v3 + 8;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)v3 = 0;
        *(uint64_u *)v8 = 0;
        v2 = v2 + 64;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
