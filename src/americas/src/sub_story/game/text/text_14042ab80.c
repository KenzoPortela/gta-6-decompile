#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14042ab80.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

void sub_14042ab80(struct s_14042ab80_0 *a1, int16_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    v2 = a2;
    v1 = *(uint64_u *)a3;
    a1->f0x20_64 = v1;
    a1->f0x18_32 = v2;
    *(uint64_u *)a3 = ((uint32_t)(((uint64_t)v2 << 3) + 15) & 0xfffffff0) + v1;
    return;
}
