#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141169360.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_1411693a0.h"

int8_t sub_141169360(struct s_141169360_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((a1->f0x10_8 & 4) != 0 && (a1->f0x59_8 & 8) == 0) {
        v1 = sub_1411693a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 10);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
