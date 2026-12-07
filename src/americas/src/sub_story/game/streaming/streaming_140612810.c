#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140612810.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"

void *sub_140612810(void *a1)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v6, v8, v9;
    uint64_t v4;

    if ((uint8_t)sub_141303860(*(uint32_u *)a1) == 0) {
        v1 = NULL;
    } else {
        v2 = *(uint32_u *)a1;
        v3 = *(uint32_u *)(*(uint64_u *)&g_14a02de08 + ((uint64_t)(v2 % *(uint32_u *)&g_14a02de10) << 2));
        if (v3 == -1) {
            v4 = 0x3fffff;
            v1 = *(ptr_u *)sub_144fb5500(&g_14a02dd78, v4);
            return v1;
        }
        v5 = *(ptr_u *)&g_14a02ddf8;
        v6 = v3;
        for (;;) {
            v7 = v5 + (uint64_t)v6 * 12;
            if (*(uint32_u *)v7 == v2) break;
            v8 = *(uint32_u *)(v7 + 8);
            if (v8 == -1) {
                v4 = 0x3fffff;
                v1 = *(ptr_u *)sub_144fb5500(&g_14a02dd78, v4);
                return v1;
            }
            v6 = v8;
        }
        v9 = *(uint32_u *)(v7 + 4);
        if (v9 == -1) {
            v4 = 0x3fffff;
        } else {
            v4 = ((*(uint32_u *)&g_14a02dd84 & 0x3f) << 22) | (v9 & 0x3fffff);
        }
        v1 = *(ptr_u *)sub_144fb5500(&g_14a02dd78, v4);
    }
    return v1;
}
