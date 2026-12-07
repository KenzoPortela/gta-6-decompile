#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca7ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140ca7ad0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (__builtin_expect(!!(a1 != NULL), 0)) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = (uint64_t)a2 << 5;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 26) == 0) goto continue_b3;
        v4 = *(uint64_u *)(v3 + 16);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
    continue_b3:
        v2 = v2 + 32;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
