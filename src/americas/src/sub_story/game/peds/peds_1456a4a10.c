#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456a4a10.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/scene/scene_141fe9070.h"
#include "americas/src/sub_story/game/audio/RollingReset.h"

void sub_1456a4a10(struct class_14639dce0 *a1, struct s_1456a4a10_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    void *v6, *v7;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = a1->f0x30_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            sub_141fe9070((void *)a1 + 24, v2);
            v3 = a1->f0x18_32;
        }
    } else {
        v3 = v1;
    }
    v4 = a1->f0x1c_32;
    if (v4 == v3) {
        sub_142f14d20((void *)a1 + 24, a1->f0x20_64);
        v5 = a1->f0x1c_32;
    } else {
        v5 = v4;
    }
    v6 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v5 + 1;
    if (v6 != NULL) {
        v7 = v6 + (uint64_t)(uint32_t)v5 * 20;
        *(uint32_u *)(v7 + 16) = a2->f0x10_32;
        *(uint128_u *)v7 = *(uint128_u *)a2;
    }
    return;
}
