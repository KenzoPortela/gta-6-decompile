#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1443ed730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140b41f40.h"
#include "americas/src/sub_story/game/audio/audio_1420dee50.h"
#include "americas/src/sub_story/game/script/script_142af84b0.h"
#include "americas/src/sub_story/game/script/script_1443ed6e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

int8_t class_14661d4d0::vf4(struct s_14004dc20_0 *a2)
{
    bool v1;
    struct s_1443ed730_32 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7;
    uint8_t local_30[24];

    v1 = *(uint64_u *)&g_14ab56e38 == 0;
    v2 = (struct s_1443ed730_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (((v2 == NULL) | v1) != 0) {
        v3 = 0;
    } else {
        v4 = sub_140b41fd0(v2->f0x9c_32);
        *(uint128_u *)&local_30[8] = 0;
        *(uint16_u *)&local_30[10] = 0xffff;
        *(uint8_t *)&local_30[12] = 1;
        *(ptr_u *)local_30 = (void *)&g_1466000b0;
        v5 = ((struct class_1466000b0 *)((struct class_1466000b0 *)local_30))->vf4(a2);
        v6 = sub_1450a0e20(v2, 0);
        v7 = sub_142afa950();
        v3 = (uint8_t)v7 | (uint8_t)v6 | (uint8_t)v5 | (uint8_t)v4;
    }
    return v3;
}
