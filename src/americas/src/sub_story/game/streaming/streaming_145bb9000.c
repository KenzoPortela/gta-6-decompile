#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bb9000(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6, v8;
    void *v3, *v5, *v7;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = (uint64_t)a2 * 696;
    v2 = 0;
    for (;;) {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 690) != 0) {
            v4 = *(uint64_u *)(v3 + 680);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        *(uint32_u *)(v3 + 92) = 0;
        v5 = v3 + 96;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(v3 + 88) = 0;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(v3 + 12) = 0;
        v7 = v3 + 16;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(v3 + 8) = 0;
        *(uint64_u *)v7 = 0;
        v2 = v2 + 696;
        if (v1 == v2) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
