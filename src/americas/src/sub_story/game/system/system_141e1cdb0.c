#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1cdb0.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14162b2a0.h"
#include "americas/src/sub_story/game/system/system_141e1cc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141e1cdb0(void)
{
    uint64_t v1, v3, v6;
    void *v2, *v4;
    struct s_141e1cdb0_32 *v5;

    *(uint8_t *)&g_1499fed0c = 1;
    v1 = sub_144f97130(504);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)v1 = 31;
        v2 = (void *)(v1 + 8);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 104) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 136) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 168) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 200) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 232) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 264) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 296) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 328) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 360) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 392) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 424) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 456) = v256(0, 0, 0, 0);
        *(uint128_u *)(v1 + 488) = 0;
    }
    *(ptr_u *)&g_1499fed10 = v2;
    v3 = sub_144f97130(2736);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        *(uint64_u *)v3 = 31;
        v5 = (struct s_141e1cdb0_32 *)(v3 + 24);
        v6 = 2728;
        do {
            *(uint32_u *)((void *)v5 - 16) = 0;
            *(uint64_u *)((void *)v5 - 8) = 127;
            v5->f0x0_64 = 127;
            v5->f0x8_64 = 0xffffffffffffffff;
            v5->f0x10_8 = 0;
            v5 = (void *)v5 + 88;
            v6 = v6 - 88;
        } while (v6 != 0);
        v4 = (void *)(v3 + 8);
    }
    *(ptr_u *)&g_1499fed18 = v4;
    return;
}
