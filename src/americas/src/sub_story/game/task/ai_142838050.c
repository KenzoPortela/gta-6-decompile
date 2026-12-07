#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142838050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"

void sub_142838050(uint32_t a1)
{
    uint32_t v1, v2, v3, v4;
    void *v5, *v7;
    uint64_t v6, v8, v9;

    v1 = *(uint32_u *)&g_149251b24;
    if (v1 == 0) {
        *(uint32_u *)&g_149251b20 = a1;
        return;
    }
    v2 = *(uint32_u *)&g_149251b28;
    v3 = *(uint32_u *)&g_149251b20;
    v4 = v2 + v1;
    v5 = (void *)&g_149251b30 + (uint64_t)v2 * 12;
    if (v4 <= v3) {
        v6 = v4 - (uint64_t)v2;
        v7 = NULL;
    } else {
        v8 = v3 - (uint64_t)v2;
        memcpy(0, v5, (v8 << 2) + (v8 << 3));
        v9 = v3 - v2;
        v6 = *(uint32_u *)&g_149251b2c;
        v7 = (void *)((v9 << 2) + (v9 << 3));
        v5 = (void *)&g_149251b30;
    }
    memcpy(v7, v5, (v6 << 2) + (v6 << 3));
    *(uint32_u *)&g_149251b28 = 0;
    *(uint32_u *)&g_149251b2c = v1 - (v1 >= a1 ? a1 : 0);
    *(uint32_u *)&g_149251b20 = a1;
    return;
}
