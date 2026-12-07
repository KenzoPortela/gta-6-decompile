#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c260.h"
#include "americas/src/sub_story/game/peds/peds_141c930f0.h"
#include "americas/src/sub_story/game/text/text_143135b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14312c260(void)
{
    uint64_t v1;

    sub_143135b00();
    v1 = *(uint64_u *)&g_149fd64d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149fd64d8 = 0;
    return;
}
