#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1457b72a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddd50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457b72a0(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v7;
    void *v2, *v5, *v6;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = a1 + 8;
    v3 = (v1 << 4) + (v1 << 5);
    v4 = 0;
    for (;;) {
        v5 = a1 + v4;
        *(uint32_u *)(v5 + 28) = 0;
        v6 = v5 + 32;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(v5 + 24) = 0;
        *(uint64_u *)v6 = 0;
        sub_1428ddd50(v2 + v4);
        v4 = v4 + 48;
        if (v3 == v4) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
