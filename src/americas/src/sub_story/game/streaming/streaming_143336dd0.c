#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143336dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143336dd0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    void *v4;

    v1 = a2;
    v2 = (v1 << 3) + (v1 << 6);
    v3 = 0;
    do {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 58) != 0) {
            v5 = *(uint64_u *)(v4 + 48);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v4 + 42) != 0) {
            v6 = *(uint64_u *)(v4 + 32);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(v4 + 26) == 0) goto continue_b10;
        v7 = *(uint64_u *)(v4 + 16);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b10:
        v3 = v3 + 72;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
