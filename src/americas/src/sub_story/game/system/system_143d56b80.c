#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d56b80.h"

int32_t sub_143d56b80(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a2 + 56;
    v2 = 0;
    while (*(uint32_u *)v1 != a3) {
        v2 = v2 + 1;
        if (a1 == v2) {
            return 0xffffffff;
        }
        v1 = v1 + 1344;
    }
    return v2;
}
