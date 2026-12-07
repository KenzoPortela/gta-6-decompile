#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1410f1fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2040.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int32_t sub_1410f1fe0(uint64_t a1)
{
    uint64_t rbx;
    struct s_1410f1fe0_32 *v1;
    struct s_1410f1fe0_33 *v2;
    uint8_t v3;
    uint32_t v4;
    uint8_t local_20[16];

    sub_144f92f10(local_20, a1);
    v1 = (struct s_1410f1fe0_32 *)sub_145042180(local_20);
    if (v1 != NULL) {
        v2 = (struct s_1410f1fe0_33 *)sub_144f92f40(v1->f0xc_32, v1->f0x10_64, v1->f0x1c_32);
        if (v2 != NULL) {
            rbx = (uint32_t)sub_1410f2040(v2->f0x9c_32);
            v3 = 1;
            v4 = (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & v3);
            sub_1450422a0(local_20);
            return v4;
        }
    }
    v3 = 0;
    v4 = (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & v3);
    sub_1450422a0(local_20);
    return v4;
}
