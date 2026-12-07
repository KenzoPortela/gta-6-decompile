#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403a8080.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/audio/audio_1402250c0.h"
#include "americas/src/sub_story/game/audio/audio_1402250e0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_1403a80e0.h"

void sub_1403a8080(void)
{
    if (*(uint8_t *)&g_14aa31c54 == 1) {
        if ((*(uint8_t *)&g_147593e88 & 1) == 0) {
            sub_1403a80b0(*(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4396)); return;
        }
    }
    return;
}

void sub_1403a80b0(uint32_t a1)
{
    if (*(uint64_u *)&g_14a924088 == 0) {
        return;
    }
    sub_1403a80e0(a1);
    sub_1402250e0();
    sub_1403a80e0(0xffffffff); return;
}
