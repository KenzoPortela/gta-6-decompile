#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142721d50.h"
#include "americas/src/sub_story/game/peds/peds_141fa8c10.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142721d50(void)
{
    void *v1, *v3, *v6, *v8;
    uint32_t v2, v4, v5, v7, v9, v10;

    v1 = *(ptr_u *)&g_14999e790;
    v2 = *(uint32_u *)&g_14999e78c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_14999e78c = v5;
            v4 = v5;
        }
        v3 = v3 + 48;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14999e788 = 0;
    *(uint64_u *)&g_14999e790 = 0;
    v6 = *(ptr_u *)&g_14999e780;
    v7 = *(uint32_u *)&g_14999e77c;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint64_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)&g_14999e77c = v10;
            v9 = v10;
        }
        v8 = v8 + 48;
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_14999e778 = 0;
    *(uint64_u *)&g_14999e780 = 0;
    return;
}
