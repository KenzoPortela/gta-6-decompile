#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ed9d30(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3;

    v1 = (uint64_t)a2 * 56;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 50) != 0) {
            v4 = *(uint64_u *)(v3 + 40);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v3 + 34) != 0) {
            v5 = *(uint64_u *)(v3 + 24);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v3 + 18) == 0) goto continue_b6;
        v6 = *(uint64_u *)(v3 + 8);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b6:
        v2 = v2 + 56;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
