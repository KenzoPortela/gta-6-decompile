#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd5b80.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/renderer/renderer_1459733c0.h"

void sub_142fd5b80(uint64_t a1, struct s_142fd5b80_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x12_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1459733c0(a2->f0x8_64, v1); return;
    }
    return;
}
