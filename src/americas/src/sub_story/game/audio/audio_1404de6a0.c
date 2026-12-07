#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404de6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_1404de6a0(struct s_1404de6b0_0 *a1)
{
    return sub_1404de6b0(a1);
}

int8_t sub_1404de6b0(struct s_1404de6b0_0 *a1)
{
    struct s_1404de6b0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_1404de6b0_33 *v4;

    v1 = (struct s_1404de6b0_32 *)sub_14501d0a0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = sub_144dc1de0(a1->f0x9c_32);
        return 2 - (uint8_t)v2;
    }
    v3 = 1;
    if (v1->f0x6b0_16 != 0xffff && v1->f0x6b4_16 != 0xffff) {
        return v3;
    }
    if (v1->f0x709_8 != 0 || v1->f0x70a_8 != 0 || v1->f0x70b_8 != 0) {
        return v3;
    }
    v4 = (struct s_1404de6b0_33 *)v1->f0x710_64;
    if ((v4 != NULL && v4->f0x38_64 != 0) || (int32_t)v1->f0x718_32 > -1) {
        return v3;
    }
    v2 = sub_144dc1de0(a1->f0x9c_32);
    return 2 - (uint8_t)v2;
}
