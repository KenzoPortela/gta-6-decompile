#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e9a140.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"

void sub_143e9a140(uint32_t a1)
{
    uint8_t local_10[4];
    uint8_t local_c[4];

    if ((uint16_t)a1 != 0xffff) {
        if ((uint8_t)sub_142776b30(a1, local_c, local_10) == 0) {
            sub_141ad8a70(a1);
        }
    }
    return;
}
