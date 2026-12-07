#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5150.h"

int8_t sub_142ee5150(struct s_142ee5150_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x2be_8 & 0xfe) | a2;
    a1->f0x2be_8 = v1;
    return v1;
}
