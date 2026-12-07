#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aa7190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/script/script_140c90530.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/scene/scene_145430270.h"

int8_t sub_144aa7190(void *a1)
{
    bool v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (uint32_t)sub_144aa71c0(&local_18) == 6;
    return v1;
}

int32_t sub_144aa71c0(struct s_144aa71c0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa71c0_32 *v3;
    uint32_t v4;
    void *v5;
    struct s_144aa71c0_33 *v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 1;
    }
    v3 = (struct s_144aa71c0_32 *)sub_140d35050(local_20);
    if (v3 == NULL) {
        return 1;
    }
    v4 = v3->f0x9c_32;
    v5 = (void *)sub_144e68150(v4);
    if (v5 == NULL) {
        return 4;
    }
    if ((uint8_t)sub_145430270(v5, 0) != 0) {
        return 2;
    }
    if ((uint8_t)sub_145430270(v5, 1) != 0) {
        return 3;
    }
    v6 = (struct s_144aa71c0_33 *)((void * (*)(FD_ANYARGS))sub_144db6340)(v4, 1);
    if (v6 == NULL) {
        return 6;
    }
    return 6 - ((uint32_t)v6->f0x678_8 & 1);
}
