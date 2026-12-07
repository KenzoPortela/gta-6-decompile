#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437cf030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_1437cf030(struct s_1437cf030_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = (uint32_t)*(uint8_t *)a2 ^ 0xff;
    *(uint32_u *)a2 = v1;
    a1->f0xc_32 = a1->f0xc_32 & v1;
    return;
}
