#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b16d00.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ed70.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"

void sub_143b16d00(struct s_143b16d10_0 *a1, uint16_t a2)
{
    if (a2 == 0) {
        sub_143b16d10(a1); return;
    }
    return;
}

void sub_143b16d10(struct s_143b16d10_0 *a1)
{
    if (a1 == NULL || (a1->f0x11c8_8 & 0x40) != 0) {
        return;
    }
    sub_14254d030(a1); return;
}
