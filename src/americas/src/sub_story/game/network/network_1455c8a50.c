#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8a50.h"

int8_t sub_1455c8a50(void *a1, uint16_t a2, uint16_t a3)
{
    void *v1, *v2, *v5;
    uint32_t v3;
    uint64_t v4;

    v1 = a1 + (uint64_t)a2 * 2000;
    v2 = *(ptr_u *)(v1 + 16);
    v3 = *(uint32_u *)(v1 + 12);
    v4 = (uint64_t)v3 << 1;
    v5 = v2 + v4;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return v2 != v5;
    }
    do {
        if (*(uint16_u *)v2 == a3) {
            return v2 != v5;
        }
        v2 = v2 + 2;
        v4 = v4 - 2;
    } while (v4 != 0);
    return v5 != v5;
}
