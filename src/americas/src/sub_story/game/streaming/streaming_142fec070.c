#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"

int8_t sub_142fec070(uint32_t a1, uint64_t a2)
{
    struct s_142fec070_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_149aa4180;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
            v5 = 0;
        } else {
            v5 = v2 * v1->f0x8_32 + v1->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    return (v5 == a2) & (v5 != 0);
}
