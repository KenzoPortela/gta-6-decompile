#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5060.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

uint64_t sub_141fb5060(uint64_t a1, void *a2, struct s_141fb5060_2 *a3)
{
    uint32_t v1;

    v1 = a3->f0x0_32;
    return VCALL(a2, 44)(a2, (v1 >> 5) & 0x3fff, v1 >> 19, a3->f0x4_32);
}
