#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1402251e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f82070.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_1402251e0(struct s_1402251e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;
    struct s_1402251e0_32 *v6;
    uint8_t local_a08[258];
    uint8_t local_900[2264];

    *(uint16_u *)local_a08 = 0;
    *(uint8_t *)&local_a08[2] = 1;
    v1 = a2 >> 16;
    *(v256_u *)&local_a08[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a08[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a08[72] = 0;
    *(v256_u *)&local_a08[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a08[112] = 0;
    *(v256_u *)&local_a08[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a08[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a08[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a08[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a08[256] = 0;
    sub_144f82070(local_a08);
    v2 = sub_144ed0150(local_900);
    v3 = (uint16_t)a2;
    *(ptr_u *)&local_a08[120] = local_900;
    if (v3 > v1) {
        v4 = (uint64_t)a1 + ((int64_t)(int32_t)a1->f0x80_32 << 4) + 8;
        v5 = v1;
        do {
            v6 = *(ptr_u *)(*(uint64_u *)v4 + (v5 << 3));
            v2 = sub_14519fae0(v6->f0x0_64, local_a08);
            v5 = v5 + 1;
            v6->f0x10_8 = v2;
        } while (v3 > (uint32_t)v5);
    }
    return v2;
}
