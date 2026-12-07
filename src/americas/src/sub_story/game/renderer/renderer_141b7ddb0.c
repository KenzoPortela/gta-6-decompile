#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b7ddb0(void *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2, v3, v5;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a1 + 24;
    v2 = (uint64_t)a2 * 56;
    v3 = 0;
    for (;;) {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 50) != 0) {
            v5 = *(uint64_u *)(v4 + 40);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        sub_1403c9020(v1 + v3);
        v3 = v3 + 56;
        if (v2 == v3) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
