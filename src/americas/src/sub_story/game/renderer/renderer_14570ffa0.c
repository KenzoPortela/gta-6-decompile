#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f50.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffe0.h"

void sub_14570ffa0(struct s_14570ffe0_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint16_t v2;
    uint8_t v3;
    uint8_t local_4[4];

    v1 = (int64_t)a2 << 2;
    v2 = *(uint16_u *)(g_14ab7a320 + v1);
    v3 = *(uint8_t *)(g_14ab7a322 + v1);
    *(uint16_u *)local_4 = v2;
    *(uint8_t *)&local_4[2] = v3;
    *(uint8_t *)&local_4[3] = 0;
    ((void (*)(FD_ANYARGS))sub_14570ffe0)(a1, local_4, 208, (uint8_t)v2);
    return;
}
