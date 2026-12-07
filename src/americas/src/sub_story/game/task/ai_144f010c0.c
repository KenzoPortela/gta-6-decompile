#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f010c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"

int32_t sub_144f010c0(struct s_1400882c0_0 *a1, struct s_1400882c0_1 *a2, struct s_1400882c0_2 *a3, void *a4)
{
    uint64_t v1;

    v1 = sub_1400882c0(a1, a2, a3, a4);
    if ((uint8_t)v1 == 0) {
        return sub_144f01100(a1, a2, a3);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_144f01100(struct s_144f01100_0 *a1, struct s_144f01100_1 *a2, struct s_144f01100_2 *a3)
{
    bool v1;
    uint32_t v2, v3;

    v1 = a2 == NULL;
    if (!v1 && a2->f0x30_8 == 3) {
        return 0;
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    if ((*(uint8_t *)(sub_144e63d10(v2) + 567) & 2) == 0) {
        return 0;
    }
    if (a3->f0x156_8 == 1) {
        return 0;
    }
    if (*(uint64_u *)(sub_144e63d10(v2) + 2144) != (uint64_t)a3) {
        return 0;
    }
    v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (v1 || !(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
        return v3;
    }
    if ((uint8_t)sub_144f011a0(a2->f0x9c_32, a1) == 0) {
        return v3;
    }
    return 0;
}
