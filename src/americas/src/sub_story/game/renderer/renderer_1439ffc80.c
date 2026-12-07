#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ffc80.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

void *sub_1439ffc80(struct s_1439ffc80_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)v1 + ((uint64_t)a1->f0x8_32 << 7) + 180;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
    return v1;
}
