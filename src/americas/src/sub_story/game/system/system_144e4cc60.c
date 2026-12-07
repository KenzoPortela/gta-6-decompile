#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/network/network_14003bd40.h"

int32_t sub_144e4cc60(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1;
    int32_t v2, v3, v4;

    v1 = sub_14003bd40();
    v2 = (uint32_t)__stdio_common_vsprintf(*(uint64_u *)v1 | 2, a1, a2, a3, 0, a4);
    v3 = v2 > -1 ? v2 : -1;
    v4 = v3 >= (int32_t)a2 ? (uint32_t)a2 : (uint32_t)v3;
    if (v2 >= 0) {
        a2 = (uint32_t)v4;
    }
    return a2;
}
