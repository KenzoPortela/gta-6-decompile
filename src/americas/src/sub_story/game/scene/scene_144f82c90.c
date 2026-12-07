#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f82c90.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140456e60.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"

int8_t sub_144f82c90(struct s_144f82c90_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_144f82cf0(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), *(uint16_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 194));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 1;
    } else if (a1->f0xd2_8 != 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_14abbef44;
        v2 = (a1->f0x18c_32 != v3) | (a1->f0x1c0_32 == 0);
    }
    return v2;
}

int8_t sub_144f82cf0(struct s_144f82d20_0 *a1, uint16_t a2)
{
    return sub_144f82d00(a1, a2);
}

int8_t sub_144f82d00(struct s_144f82d20_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_144f82d20(a1, a2) != 2;
    return v1;
}

int8_t sub_144f82d20(struct s_144f82d20_0 *a1, uint16_t a2)
{
    return *(uint8_t *)(a1->f0x0_64 + (a2 + (uint32_t)((uint64_t)a1->f0x3e_16 * 37) - a1->f0x3c_16));
}
