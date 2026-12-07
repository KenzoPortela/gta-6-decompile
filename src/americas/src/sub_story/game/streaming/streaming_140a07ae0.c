#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07ae0.h"

struct s_140a07ae0_0 *sub_140a07ae0(struct s_140a07ae0_0 *a1)
{
    uint8_t v1;

    a1->f0x0_32 = (a1->f0x0_32 & 0xfffffc00) | 0x21;
    a1->f0x4_8 = (a1->f0x4_8 & 0x80) | 0x20;
    v1 = (a1->f0x6_8 & 0xf0) + 1;
    a1->f0x5_8 = 0;
    a1->f0x6_8 = v1;
    a1->f0x8_64 = 0;
    return a1;
}
