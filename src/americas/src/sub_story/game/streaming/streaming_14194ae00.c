#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14194ae00.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"

uint64_t sub_14194ae00(struct s_14194ae00_0 *a1, uint64_t a2)
{
    uint64_t v1;

    a1->f0x2298_64 = a2;
    v1 = VCALL(a1, 137)(a1);
    a1->f0x18_8 = a1->f0x18_8 & 0xf7;
    return v1;
}
