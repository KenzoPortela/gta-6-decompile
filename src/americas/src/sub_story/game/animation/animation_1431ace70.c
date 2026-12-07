#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ace70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_14053c770.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_1431a4570.h"

uint64_t sub_1431ace70(struct s_1431ace70_0 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    v1 = a1->f0x9c_32;
    sub_14053c770(&local_14, v1);
    return sub_1431acea0(v1, local_14);
}

uint64_t sub_1431acea0(uint32_t a1, uint32_t a2)
{
    struct s_1431acea0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1431acea0_32 *)sub_140e40830(a1);
    if (v1 != NULL) {
        v2 = sub_1431a45c0(v1->f0x8_64, v1->f0x10_16, a2);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            return v2;
        }
    }
    return 0;
}
