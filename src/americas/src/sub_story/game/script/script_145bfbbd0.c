#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145bfbbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bfbbd0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = (uint64_t)a2 << 6;
    v2 = 0;
    for (;;) {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 58) != 0) {
            v4 = *(uint64_u *)(v3 + 48);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v3 + 42) != 0) {
            v5 = *(uint64_u *)(v3 + 32);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v3 + 26) != 0) {
            v6 = *(uint64_u *)(v3 + 16);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        v2 = v2 + 64;
        if (v1 == v2) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
