#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8e890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d8e890(void)
{
    uint32_t v1, v2, v4, v6;
    void *v3, *v5;

    v1 = *(uint32_u *)&g_148010bd0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_148010bd4;
    if (v1 <= v2) {
        return;
    }
    if (v2 == 0) {
        v3 = *(ptr_u *)&g_148010bd8;
        v4 = 0;
        v5 = NULL;
        v6 = 0;
    } else {
        v5 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v3 = *(ptr_u *)&g_148010bd8;
        memcpy(v5, v3, (uint64_t)*(uint32_u *)&g_148010bd4 << 2);
        v4 = v2;
        v6 = v2;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
        v6 = v4;
    }
    *(ptr_u *)&g_148010bd8 = v5;
    *(uint32_u *)&g_148010bd0 = v6;
    return;
}
