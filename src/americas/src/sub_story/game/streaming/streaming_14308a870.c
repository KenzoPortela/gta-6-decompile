#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a870.h"

int8_t sub_14308a870(struct s_14308a870_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x2b9_8 & 0xdf) | (a2 << 5);
    a1->f0x2b9_8 = v1;
    return v1;
}
