#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f53b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1434f53b0(uint32_t a1)
{
    struct s_1434f53b0_32 *v1;
    struct s_1434f53b0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1434f53b0_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1434f53b0_33 *)sub_144f3ea40(v1->f0x660_64, 238);
        if (v2 != NULL) {
            if ((v2->f0xc0_8 & 4) == 0) {
                v3 = sub_141953830(v2->f0xd0_32, v2->f0x3b8_8);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
