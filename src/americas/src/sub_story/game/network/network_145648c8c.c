#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145648c8c.h"
#include "americas/src/sub_story/game/network/network_1456a2090.h"

uint64_t eh_vector_destructor_iterator(uint64_t a1, uint64_t a2, uint64_t a3, fn_t a4)
{
    uint64_t v1, v2;
    uint8_t local_38;

    local_38 = 0;
    v1 = a2 * a3 + a1;
    for (;;) {
        v2 = a3 - 1;
        if (a3 == 0) break;
        v1 = v1 - a2;
        a4(v1, sub_1456a2090);
        a3 = v2;
    }
    return a3;
}
