#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbfc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141dbfc10(void *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2, v3, v5;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a1 + 40;
    v2 = (uint64_t)a2 << 7;
    v3 = 0;
    do {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 122) == 0) goto continue_b3;
        v5 = *(uint64_u *)(v4 + 112);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b3:
        sub_1403c9020(v1 + v3);
        v3 = v3 + 128;
    } while (v2 != v3);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
