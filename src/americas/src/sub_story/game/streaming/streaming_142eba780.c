#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba780.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70c0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

int8_t sub_142eba780(struct s_142eba780_0 *a1)
{
    uint64_t v1;

    if (a1->f0xec_32 == 3) {
        if (a1->f0xf4_32 != 0) {
            v1 = sub_144e4ba80();
            if (((uint32_t)v1 | 1) >= a1->f0xf4_32) {
                return 1;
            }
        }
    }
    return 0;
}
