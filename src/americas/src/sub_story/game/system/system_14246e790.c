#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246e790.h"

int32_t sub_14246e790(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1;
    v2 = a2;
    v3 = (v1 << 3) + (v1 << 4);
    while (*(uint32_u *)v2 != a3) {
        if (v3 == 24) {
            return 0xffffffff;
        }
        v2 = v2 + 24;
        v3 = v3 - 24;
    }
    return (uint32_t)(((uint64_t)v2 - (uint64_t)a2) >> 3) * 0xaaaaaaab;
}
