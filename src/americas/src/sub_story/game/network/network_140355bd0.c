#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140355bd0.h"

int8_t sub_140355bd0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1 << 3;
    v2 = a2 + v1;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return a2 != v2;
    }
    do {
        if (*(uint64_u *)a2 == (uint64_t)a3) {
            return a2 != v2;
        }
        a2 = a2 + 8;
        v1 = v1 - 8;
    } while (v1 != 0);
    a2 = v2;
    return a2 != v2;
}
