#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1b600.h"

int8_t sub_141a1b600(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a2 << 2;
    v2 = a3 + v1;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return a3 != v2;
    }
    do {
        if (*(uint32_u *)a3 == a1) {
            return a3 != v2;
        }
        a3 = a3 + 4;
        v1 = v1 - 4;
    } while (v1 != 0);
    a3 = v2;
    return a3 != v2;
}
