#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ec9e00(void *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v7;
    uint16_t v4, v6;
    uint64_t v5, v8;

    v1 = a1 + (uint64_t)a2 * 56;
    v2 = v1 + 32;
    v3 = v1 + 40;
    v4 = *(uint16_u *)v3;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        for (;;) {
            v7 = *(ptr_u *)(*(uint64_u *)v2 + (v5 << 3));
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
                v6 = *(uint16_u *)v3;
            }
            v5 = v5 + 1;
            if (v5 >= v6) break;
        }
    }
    v8 = *(uint64_u *)v2;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)v2 = 0;
    *(uint32_u *)v3 = 0;
    return;
}
