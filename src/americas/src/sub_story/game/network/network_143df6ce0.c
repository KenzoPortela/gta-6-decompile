#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df6ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dccde0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"

void *sub_143df6ce0(uint8_t a1, uint64_t a2)
{
    bool v1;
    uint16_t v2;
    void *v3;

    v1 = (a1 & 0x40) == 0;
    v2 = (uint32_t)a2 - 1;
    if (v2 > 3) {
        v3 = v1 ? (void *)&g_14abc4420 : (void *)&g_14abc4398;
    } else {
        v3 = *(ptr_u *)((v1 ? (uint64_t)&g_146554b10 : (uint64_t)&g_146554af0) + ((uint64_t)v2 << 3));
    }
    return v3;
}
