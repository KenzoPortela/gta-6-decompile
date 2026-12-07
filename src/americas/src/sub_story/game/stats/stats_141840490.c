#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141840490.h"

int32_t sub_141840490(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t rax;
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = (rax & 0xffffffffffff0000) | 0xffff;
    if (((a2 == 0) | (a3 == 0)) != 0) {
        return v1;
    }
    v2 = a1 + 16;
    v3 = 0;
    while (*(uint32_u *)v2 != a3) {
        v3 = v3 + 1;
        if (a2 == v3) {
            return v1;
        }
        v2 = v2 + 24;
    }
    return v3;
}
