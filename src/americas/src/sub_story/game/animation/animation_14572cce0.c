#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14572cce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14572cce0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6;
    void *v4, *v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = (v1 << 5) + (v1 << 6);
    v3 = 0;
    for (;;) {
        v4 = a1 + v3;
        *(uint32_u *)(v4 + 68) = 0;
        v5 = v4 + 72;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(v4 + 64) = 0;
        *(uint64_u *)v5 = 0;
        v3 = v3 + 96;
        if (v2 == v3) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
