#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efec90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145efec90(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5;
    void *v3;

    v1 = (uint64_t)a2 * 88;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (__builtin_expect(!!(*(uint16_u *)(v3 + 82) != 0), 0)) {
            v4 = *(uint64_u *)(v3 + 72);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v3 + 66) == 0) goto continue_b5;
        v5 = *(uint64_u *)(v3 + 56);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b5:
        v2 = v2 + 88;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
