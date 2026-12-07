#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142bb2180.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_141d67050.h"

void sub_142bb2180(uint64_t a1, struct s_142bb2180_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    sub_141d67050(a2->f0x8_64, v1); return;
}
