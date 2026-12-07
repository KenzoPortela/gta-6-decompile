#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142133560.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

int8_t sub_142133560(struct s_142133560_0 *a1)
{
    uint32_t v1, v3;
    struct s_142133560_34 *v2;

    v1 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v2 = *(ptr_u *)(sub_144d9f7c0(v1) + 7856);
    if (v2 == NULL) {
        sub_1403ddef0((void *)a1 + 56);
        return 1;
    }
    if (v2->f0x360_64 != 0 && a1->f0x78_32 == v2->f0x458_32) {
        v3 = *(uint32_u *)&g_147c24d40 + 1;
        if ((*(uint32_u *)((void *)v2 + ((uint64_t)(v3 >> 5) << 2) + 144) >> (v3 & 0x1f)) & 1) {
            *(uint128_u *)&v2->f0x360_64 = 0;
            v2->f0x3dc_64 = 0x3f800000bf800000;
            v2->f0x491_8 = 0;
        }
    }
    sub_1403ddef0((void *)a1 + 56);
    return 1;
}
