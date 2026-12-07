#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f02550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f02550(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = (v1 << 5) + (v1 << 7);
    v3 = 0;
    for (;;) {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 34) != 0) {
            v5 = *(uint64_u *)(v4 + 24);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v4 + 18) != 0) {
            v6 = *(uint64_u *)(v4 + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        v3 = v3 + 160;
        if (v2 == v3) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
