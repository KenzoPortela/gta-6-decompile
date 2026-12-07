#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140536f40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3a70.h"
#include "americas/src/sub_story/game/audio/audio_1452f3af0.h"

void sub_140536f40(void)
{
    sub_140004b40(&g_14764e808);
    sub_140536fa0();
    if (*(uint8_t *)&g_14aa31a80 == 0) {
        sub_1452f3af0(&g_149c60e38, &g_149c60e48);
    }
    sub_1452f3af0(&g_14764e7f8, &g_149c60e38);
    sub_144d9dab0(&g_14764e808); return;
}

void sub_140536fa0(void)
{
    sub_1452f3a70(&g_14764e7f8);
    sub_1452f3a70(&g_149c60e38);
    sub_1452f3a70(&g_149c60e48); return;
}
