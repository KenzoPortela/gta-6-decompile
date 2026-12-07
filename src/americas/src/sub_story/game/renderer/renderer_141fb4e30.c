#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4e30.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_14034c4a0.h"

int8_t sub_141fb4e30(void)
{
    int32_t v1, v2, v4, v5;
    void *v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = *(uint32_u *)&g_1492d7924;
    v2 = *(uint32_u *)&g_1492d7928;
    v3 = *(ptr_u *)&g_147b98478;
    local_24 = v1;
    local_28 = v2;
    if (v3 == NULL) {
        v4 = v1;
        v5 = v2;
    } else {
        VCALL(v3, 11)(v3, &local_24, &local_28, (uint32_t)v1, v2);
        v5 = local_28;
        v4 = local_24;
    }
    return (v5 < v2) | (v4 < v1);
}
