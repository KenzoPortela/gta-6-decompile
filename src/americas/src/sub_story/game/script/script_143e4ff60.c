#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143e4ff60.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/network/network_141de49f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e4ff60(void)
{
    void *v1, *v4, *v6, *v7, *v9;
    uint32_t v2;
    uint64_t v3, v5, v8, v10;

    v1 = *(ptr_u *)&g_1498e6388;
    v2 = *(uint32_u *)&g_1498e6384;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 7;
        v4 = v1 + 96;
        v5 = 0;
        do {
            sub_140c99be0(v4 + v5);
            v6 = v1 + v5;
            v7 = v6 + 104;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v6 + 84) = 0;
            v9 = v6 + 88;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v6 + 80) = 0;
            *(uint64_u *)v9 = 0;
            v5 = v5 + 128;
        } while (v3 != v5);
        v1 = *(ptr_u *)&g_1498e6388;
    }
    *(uint32_u *)&g_1498e6384 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498e6380 = 0;
    *(uint64_u *)&g_1498e6388 = 0;
    return;
}
