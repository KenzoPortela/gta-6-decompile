#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145129860.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/network/network_140266690.h"

void sub_145129860(struct s_140266690_0 *a1, struct s_140266690_1 *a2, struct s_145129860_2 *a3, void *a4, uint8_t a5)
{
    sub_140266690(a1, a2, a3, a4, a5, (*(uint8_t *)&g_14908f6e1 ^ 1) & ((a3->f0xb17_8 & 0x20) >> 5), 0);
    return;
}
