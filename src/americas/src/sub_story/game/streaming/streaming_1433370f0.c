#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1433370f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433370f0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4;

    v1 = a2;
    v2 = (v1 << 4) + (v1 << 5);
    v3 = 0;
    do {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 42) != 0) {
            v5 = *(uint64_u *)(v4 + 32);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v4 + 26) == 0) goto continue_b7;
        v6 = *(uint64_u *)(v4 + 16);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b7:
        v3 = v3 + 48;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
