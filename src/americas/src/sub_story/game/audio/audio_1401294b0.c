#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401294b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145273380.h"

void sub_1401294b0(void *a1, struct s_1401294b0_1 *a2, void *a3, void *a4)
{
    uint64_t v1;

    *(uint8_t *)a3 = *(uint8_t *)(a1 + 426);
    *(uint8_t *)a4 = *(uint8_t *)(a1 + 424);
    v1 = sub_145274500(a2->f0x180_64, a2->f0x188_64);
    *(uint8_t *)a4 = *(uint8_t *)a4 & (uint8_t)v1;
    return;
}
