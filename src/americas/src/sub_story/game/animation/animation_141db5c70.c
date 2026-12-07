#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db5c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141db5c70(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v8;
    void *v4, *v5, *v7;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = a2;
    v2 = (v1 << 3) + (v1 << 5);
    v3 = 0;
    do {
        v4 = a1 + v3;
        *(uint32_u *)(v4 + 28) = 0;
        v5 = v4 + 32;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(v4 + 24) = 0;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(v4 + 12) = 0;
        v7 = v4 + 16;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(v4 + 8) = 0;
        *(uint64_u *)v7 = 0;
        v3 = v3 + 40;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
