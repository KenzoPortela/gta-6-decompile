#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210c4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/peds/peds_1446bc5a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"

int8_t sub_14210c4d0(struct class_1466652d0 *a1)
{
    struct s_140217560_1 *v1;
    struct s_14210c4d0_32 *v2;
    struct s_14210c4d0_33 *v3;
    uint64_t v4, v5, v6;
    uint8_t v7;

    v1 = (struct s_140217560_1 *)a1->f0x10_64;
    v2 = (struct s_14210c4d0_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v2 == NULL || (uint8_t)(v2->f0xfa_8 - 7) >= 2) {
        return 0;
    }
    if ((a1->f0x1bd_8 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1446bd2d0(a1) == 0) {
        return 0;
    }
    v3 = (struct s_14210c4d0_33 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1413e6420(v1, v2, 0x7ef923a9, a1->f0x310_32) == 0) {
        return 0;
    }
    if (a1->f0x320_32 == (uint32_t)(int8_t)v3->f0x40_8) {
        v4 = sub_145270d90(v3, 0);
        return (int32_t)v4 > 0;
    }
    v5 = sub_144db6340(v2->f0x9c_32);
    if (v5 != 0) {
        v6 = sub_1401a2a90(v5 + 1664, 0x5cb301a5);
        v7 = 1;
        if ((uint8_t)v6 != 0) {
            return v7;
        }
    }
    return 0;
}
