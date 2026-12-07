#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408036e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14523fbb0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int32_t sub_1408036e0(struct s_1408036e0_0 *a1)
{
    struct s_1408036e0_32 *v1;

    v1 = (struct s_1408036e0_32 *)sub_144fa4a90(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140803710(v1->f0x8_64, v1->f0x28_64);
}

int8_t sub_140803710(uint64_t a1, uint64_t a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)(sub_145310cd0(a1) + 194);
    if ((uint8_t)sub_140803750(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), v1) == 0) {
        return 1;
    }
    return sub_14523fe50(a2);
}

int8_t sub_140803750(struct s_140803780_0 *a1, uint16_t a2)
{
    return sub_140803760(a1, a2);
}

int8_t sub_140803760(struct s_140803780_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_140803780(a1, a2) != 2;
    return v1;
}

int8_t sub_140803780(struct s_140803780_0 *a1, uint16_t a2)
{
    return *(uint8_t *)(a1->f0x48_64 + (a2 + (uint32_t)((uint64_t)a1->f0x86_16 * 11) - a1->f0x84_16));
}
