#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ecec30.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f2ea50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144eceda0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4630.h"

void sub_144ecec30(struct s_144ecec30_0 *a1, uint16_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145560970_0 *v3;
    uint8_t local_6c[4];
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint8_t local_38[40];

    v1 = a1->f0x3868_64 + ((uint32_t)((uint64_t)a2 * 3) << 4);
    if ((int32_t)(*(uint16_u *)(v1 + 6) - (uint32_t)*(uint16_u *)(v1 + 4)) >= 2) {
        if (*(uint8_t *)(v1 + 15) != 0 || *(uint8_t *)(v1 + 14) != 0) {
            v2 = atomic_add32((uint64_t)&a1->f0x3958_32, 1);
            *(uint128_t *)local_38 = 0;
            *(uint32_u *)&local_38[24] = 4;
            *(uint64_u *)&local_38[32] = 0;
            *(uint32_u *)&local_38[8] = 8;
            *(uint64_u *)&local_38[16] = 0x400000001;
            v3 = *(ptr_u *)&g_14a210cb0;
            *(uint16_u *)local_68 = a2;
            *(ptr_u *)&local_68[8] = a1;
            *(ptr_u *)local_58 = local_68;
            *(ptr_u *)&local_58[8] = (void *)sub_143f2f2b0;
            *(ptr_u *)&local_58[16] = (void *)sub_1455b4630;
            *(ptr_u *)&local_58[24] = (void *)sub_144e89130;
            sub_1400548c0(v3, local_6c, local_58, local_38);
            return;
        }
    }
    sub_144eced30(a1, a2);
    sub_144eced50(a1, a2); return;
}

void sub_144eced30(struct s_144eced30_0 *a1, uint16_t a2)
{
    *(uint8_t *)(a1->f0x3868_64 + ((uint32_t)((uint64_t)a2 * 3) << 4) + 17) = 1;
    return;
}

void sub_144eced50(struct s_144eced50_0 *a1, uint16_t a2)
{
    uint64_t v1;
    uint16_t v2, v3;
    uint32_t v4, v5;

    v1 = a1->f0x3868_64 + ((uint32_t)((uint64_t)a2 * 3) << 4);
    v2 = *(uint16_u *)(v1 + 4);
    v3 = *(uint16_u *)(v1 + 6);
    if (v2 < v3) {
        v4 = v2;
        do {
            sub_144eceda0(a1, (uint16_t)v4);
            v5 = v4 + 1;
            v4 = v5;
        } while (v3 != (uint16_t)v4);
    }
    return;
}
