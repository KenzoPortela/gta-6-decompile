#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe1c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"

uint64_t sub_141fe1c30(uint32_t a1, struct s_145224ba0_1 *a2, void *a3)
{
    struct s_141fe1c30_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_141fe1c30_33 *v5;
    struct s_1452a2f40_0 *v6;
    uint64_t local_4a0;
    uint64_t local_498;
    uint64_t local_490;
    uint8_t local_488[24];
    uint8_t local_448[148];
    uint8_t local_2c0[24];
    uint8_t local_2a8[392];
    uint8_t local_120[224];

    local_490 = (uint64_t)a3;
    v1 = (struct s_141fe1c30_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)v1 + 64;
    local_498 = (uint64_t)local_120;
    local_4a0 = (uint64_t)local_2c0;
    v3 = 0;
    for (;;) {
        v4 = sub_144db6280(v1->f0x8_64);
        if (v3 >= (uint32_t)v4) {
            v1 = (struct s_141fe1c30_32 *)v4;
            break;
        }
        v5 = (struct s_141fe1c30_33 *)sub_144db6390(v2, v3);
        if ((((void *)v5 == a2) | (v5 == NULL)) != 0) goto continue_b4;
        v6 = (struct s_1452a2f40_0 *)sub_144f99170(v5->f0x9c_32);
        if (v6 != NULL) {
            sub_1452a2590(local_448);
            *(uint32_u *)&local_448[144] = (uint64_t)v5 == local_490 ? (uint32_t)0xfaa074e1 : 0x63d82ede;
            sub_145224ba0(local_448, a2, 0);
            sub_1452a2ef0(local_488);
            *(uint32_u *)&local_488[8] = 2000;
            *(uint32_u *)&local_488[20] = 0x3f9c61a6;
            sub_140ba5e90(local_2a8, 0, 140, local_488, local_448, 1, 0);
            sub_1452a2f40(v6, (void *)v6 + 6332, local_2a8);
            sub_1452a2430(local_498);
            sub_1452a2430(local_4a0);
        }
    continue_b4:
        v3 = v3 + 1;
    }
    return (uint64_t)v1;
}
