#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144036dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"

uint64_t sub_144036dc0(struct s_144036dc0_0 *a1, int64_t a2)
{
    uint32_t v1;
    int64_t v2;

    v1 = a1->f0x10_32;
    if ((int64_t)((uint64_t)a1 + a2 + 40) >= (int64_t)((uint64_t)a1 + a1->f0x8_32 * v1 + 40)) {
        v2 = 0xffffffff;
    } else {
        v2 = a2 / v1;
    }
    return v2;
}
