#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/audio/audio_141352310.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e1b0.h"

void sub_1453cee00(void *a1, uint32_t a2, uint32_t a3)
{
    sub_1453cee30(sub_144ddb100(a3), a1, a2); return;
}

void sub_1453cee30(struct s_1453cee30_0 *a1, void *a2, uint32_t a3)
{
    int64_t v1;
    uint8_t v2;
    struct s_144e7e380_2 *v3;
    uint32_t v4;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = a1->f0x60_16;
    v2 = a1->f0xd6_8;
    v3 = (struct s_144e7e380_2 *)(v1 * 248 + a1->f0x58_64 - 248);
    while (v1 >= 1) {
        v1 = v1 - 1;
        v4 = (uint32_t)sub_144e7e380(v2, a3, v3);
        if (v4 != -1) {
            *(uint32_u *)a2 = (v4 & 0x7ffff) + (uint64_t)(((a1->f0xac_32 & 0xf) << 20) | ((uint32_t)v1 << 24)) + 0x80000;
            break;
        }
        v3 = (void *)v3 - 248;
    }
    return;
}
