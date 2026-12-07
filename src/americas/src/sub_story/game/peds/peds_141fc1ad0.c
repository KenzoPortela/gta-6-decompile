#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ad0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"

int32_t sub_141fc1ad0(uint32_t a1)
{
    uint64_t rsi;
    void *v1;
    uint16_t v2;
    uint64_t v3;
    uint32_t v4;
    struct s_141fc1ad0_32 *v5;

    v1 = (void *)(sub_144db7a10(a1) + 784);
    v2 = f32_to_i32_trunc(*(float_u *)(g_147bd1484 + ((uint64_t)*(uint8_t *)&g_147bd1490 << 2)));
    v3 = sub_144dd0c40(v1, 0, v2, 0);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if ((uint8_t)sub_144dd0c40(v1, 1, v2, 0) != 0) {
        return v4;
    }
    if ((uint8_t)sub_144dd0c40(v1, 2, v2, 0) != 0) {
        return v4;
    }
    if ((uint8_t)sub_144dd0c40(v1, 3, v2, 0) != 0) {
        return v4;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451a38f0)(a1, 3)   == 0) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd09f0)(a1, 3)   != 0) {
        v5 = (struct s_141fc1ad0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144dd1230)(a1, 3);
        if (v5 == NULL) {
            return v4;
        }
        if ((v5->f0x10_8 & 1) == 0) {
            return v4;
        }
    }
    return 0;
}
