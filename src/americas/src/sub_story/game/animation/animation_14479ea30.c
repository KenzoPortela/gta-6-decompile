#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14479ea30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"
#include "americas/src/sub_story/game/physics/physics_1421139e0.h"

void sub_14479ea30(struct s_14479ea30_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_79;
    uint8_t local_78[48];

    local_79 = a2 ^ 1;
    if (a1->f0x1c_32 != 0) {
        v1 = (void *)a1->f0x20_64;
        do {
            v2 = *(uint64_u *)(a1->f0x10_64 + 8);
            *(uint128_t *)local_78 = 0;
            *(uint32_u *)&local_78[16] = 0;
            *(uint128_u *)&local_78[24] = 0;
            *(uint64_u *)&local_78[40] = 0;
            sub_1403dd990(local_78, &g_14a020cb0, v2 & 0xfffffffffffffff0, 0);
            *(uint64_u *)&local_78[40] = *(uint64_u *)v1;
            sub_1412cc170(&g_149e48878, local_78, &local_79);
            v1 = v1 + 8;
        } while ((uint64_t)v1 != ((uint64_t)a1->f0x1c_32 << 3) + a1->f0x20_64);
    }
    return;
}
