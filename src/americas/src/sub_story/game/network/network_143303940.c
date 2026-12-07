#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143303940.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/script/script_141b6a960.h"
#include "americas/src/sub_story/game/streaming/streaming_145851380.h"

void sub_143303940(uint64_t a1, struct s_143303940_1 *a2)
{
    uint16_t v1;

    sub_145851650((void *)a2 + 24);
    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    sub_141b6a960(a2->f0x8_64, v1); return;
}
