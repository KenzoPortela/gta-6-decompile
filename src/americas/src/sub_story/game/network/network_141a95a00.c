#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a95a00.h"
#include "americas/src/sub_story/game/network/network_141a95a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a95a00(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 4) * 5;
    v2 = 0;
    do {
        v3 = a1 + v2;
        sub_141a95a50(*(uint64_u *)(v3 + 56), *(uint16_u *)(v3 + 66));
        v2 = v2 + 80;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
