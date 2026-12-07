#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142f56350.h"
#include "americas/src/sub_story/game/physics/physics_14010e5b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/text/text_1419be020.h"
#include "americas/src/sub_story/game/network/network_142f561a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb58e0.h"

void sub_142f56350(void)
{
    uint32_t v1, v3, v4, v5, v7, v8;
    struct s_142f56350_32 *v2;
    void *v6;

    v1 = 0;
    do {
        if (sub_144fb58e0(v1) != 0) {
            ((void (*)(FD_ANYARGS))sub_14010e5b0)(v1, __noarg);
        }
        v1 = v1 + 1;
    } while (v1 != 110);
    v2 = *(ptr_u *)&g_148fe6490;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = (void *)v2->f0x0_64;
        v7 = v4 & 0x1ffff;
        if (((v6 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2)) & v2->f0x30_32) != 0)) == 0) {
            sub_142f561a0(v6 + v7 * v2->f0x8_32);
            v5 = v2->f0xc_32;
        }
        v8 = v4 + 1;
        v4 = v8;
    } while (v4 < v5);
    return;
}
