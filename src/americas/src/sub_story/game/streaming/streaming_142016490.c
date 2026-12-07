#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142016490.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_142016490(struct s_142016490_0 *a1)
{
    struct s_142016490_33 *v1;
    uint8_t local_6[6];

    v1 = *(ptr_u *)(*(uint64_u *)&g_148617d50 + 8);
    if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_6 = 0xffffffff;
        *(uint16_u *)&local_6[4] = 0xffff;
        sub_144dbce00(a1, 0, v1, local_6, 259);
    }
    return;
}
