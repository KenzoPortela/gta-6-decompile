#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d5eb0.h"

void *sub_1455d5eb0(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2 >> 5;
    if (*(uint16_u *)(a1 + (v1 << 1) + 600) == 0xffff) {
        return (void *)&g_14a923110;
    }
    return (void *)(((a2 & 0x1f) << 4) + *(uint64_u *)(a1 + (v1 << 3) + 584));
}
