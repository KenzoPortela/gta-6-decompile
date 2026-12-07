#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2800.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"

void sub_1455b2800(struct s_1455b2800_0 *a1, struct s_1455b2800_1 *a2)
{
    uint32_t v1;

    a2->f0x0_64 = (uint64_t)a1 + (uint64_t)a1->f0x0_16 * 24 + 12;
    v1 = a1->f0x4_32;
    a2->f0x8_32 = v1;
    return;
}
