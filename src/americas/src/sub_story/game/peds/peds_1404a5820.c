#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404a5820.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_140bb3770.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

void sub_1404a5820(struct s_1404a5820_0 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_140bb3980_0 *v3;

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 == 255) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    }
    if ((uint8_t)sub_144ffb390(v3, 0, 0x27919167) == 0) {
        sub_140bb3980(v3, 0x27919167, 2, 0, 0, a1->f0x78_64);
    }
    return;
}
