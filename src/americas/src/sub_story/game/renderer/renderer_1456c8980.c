#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c8980.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"

void sub_1456c8980(struct s_1456c8980_0 *a1, uint8_t a2)
{
    a1->f0x10_32 = (a1->f0x10_32 & 0xfffffff7) + ((uint64_t)a2 << 3);
    return;
}
