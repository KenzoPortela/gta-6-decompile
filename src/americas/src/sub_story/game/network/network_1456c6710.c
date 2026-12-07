#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c6710.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"

int8_t sub_1456c6710(struct s_1456c6710_0 *a1, void *a2)
{
    struct s_1456c6710_0 *v1, *v3;
    uint64_t v2;
    bool v4;

    v1 = (struct s_1456c6710_0 *)a1->f0x0_64;
    v2 = sub_144fc2280((int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v1 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v1), 0);
    sub_14079e350(a1, a2);
    a1->f0x10_32 = 0;
    v3 = (struct s_1456c6710_0 *)a1->f0x0_64;
    v4 = (uint32_t)v2 != (uint32_t)sub_144fc2280((int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v3 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v3), 0);
    return v4;
}
