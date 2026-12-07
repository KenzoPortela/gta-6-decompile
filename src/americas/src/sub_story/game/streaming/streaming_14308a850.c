#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a850.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"

int8_t sub_14308a850(struct s_14308a850_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = a1->f0x2b9_8 & 0xaf;
    a1->f0x2b9_8 = ((a3 & a2) << 6) | (a2 << 4) | v1;
    return v1;
}
