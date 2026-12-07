#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a43e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1422a43e0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6;
    void *v4;
    uint16_t v5;

    v1 = a2;
    v2 = (v1 << 3) + (v1 << 5);
    v3 = 0;
    do {
        v4 = a1 + v3;
        v5 = *(uint16_u *)(v4 + 34);
        if (v5 != 0) {
            sub_1422a43e0(*(uint64_u *)(v4 + 24), v5);
        }
        if (*(uint16_u *)(v4 + 18) == 0) goto continue_b6;
        v6 = *(uint64_u *)(v4 + 8);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b6:
        v3 = v3 + 40;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
