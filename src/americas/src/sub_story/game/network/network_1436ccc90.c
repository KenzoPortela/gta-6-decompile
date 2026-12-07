#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ccc90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436ccc90(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    void *v4;

    v1 = a2;
    v2 = (v1 << 3) + (v1 << 6);
    v3 = 0;
    do {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 66) != 0) {
            v5 = *(uint64_u *)(v4 + 56);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v4 + 50) != 0) {
            v6 = *(uint64_u *)(v4 + 40);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(v4 + 34) != 0) {
            v7 = *(uint64_u *)(v4 + 24);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        if (*(uint16_u *)(v4 + 18) == 0) goto continue_b13;
        v8 = *(uint64_u *)(v4 + 8);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b13:
        v3 = v3 + 72;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
