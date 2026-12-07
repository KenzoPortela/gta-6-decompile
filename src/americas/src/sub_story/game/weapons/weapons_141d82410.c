#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d82410(void *a1, uint16_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    if (a2 == 0) {
        return;
    }
    v2 = (uint64_t)a2 * 112;
    v1 = a1 + 23;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(a1 + v3 + 104);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            ((fn_t)v4)(((uint64_t)v1 + v3) & 0xfffffffffffffff0);
        }
        v3 = v3 + 112;
    } while (v2 != v3);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
