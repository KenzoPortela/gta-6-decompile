#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199ce50.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14199cdf0.h"

void sub_14199ce50(struct s_14199ce50_0 *a1)
{
    uint8_t local_20[8];

    if (a1->f0x10_32 != 0) {
        sub_140644b10(local_20, 2);
        sub_14131d9d0((void *)a1 + 16);
        a1->f0x8_64 = 0;
        a1->f0x14_32 = 0xffffffff;
        sub_140644920(local_20);
    }
    return;
}
