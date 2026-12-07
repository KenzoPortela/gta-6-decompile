#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d62d40.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"

int32_t sub_141d62d40(struct s_141d62d40_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x630_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 48;
        v2 = 0;
        do {
            if (*(uint32_u *)v3 == a2) {
                return (int32_t)v2 >= v1 ? (uint32_t)v1 : (uint32_t)v2;
            }
            v2 = v2 + 1;
            v3 = v3 + 48;
        } while ((uint64_t)v1 != v2);
        v2 = (uint32_t)v1;
    }
    return (int32_t)v2 >= v1 ? (uint32_t)v1 : (uint32_t)v2;
}
