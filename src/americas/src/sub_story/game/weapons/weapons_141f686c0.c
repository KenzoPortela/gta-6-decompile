#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f686c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc20b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2c50.h"
#include "americas/src/sub_story/game/network/network_141df7a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f686c0(uint32_t a1)
{
    void *v1, *v5;
    uint32_t v2;
    struct s_1410f2cb0_0 *v3, *v6;
    uint64_t v4, v7, v8;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_14745350c;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_147453510;
        v4 = (uint64_t)v2 << 4;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_1410f2c90(v5, v6);
            }
            v5 = v5 + 16;
            v6 = (void *)v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        do {
            sub_1410f2cb0(v3);
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    v8 = *(uint64_u *)&g_147453510;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(ptr_u *)&g_147453510 = v1;
    *(uint32_u *)&g_147453508 = a1;
    return;
}
