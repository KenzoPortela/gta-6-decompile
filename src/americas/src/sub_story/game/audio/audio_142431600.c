#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142431600.h"
#include "americas/src/sub_story/game/audio/audio_1402250c0.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142431600(void)
{
    uint8_t local_1049;
    uint8_t local_1048[48];
    uint8_t local_1018[4104];

    __chkstk();
    sub_1402250c0();
    sub_144e52aa0(local_1048, 0xf0a244ef, local_1018, 4096);
    sub_144e52970(&local_1049, 0);
    ((void (*)(FD_ANYARGS))sub_144e52950)(local_1049, 0);
    ((void (*)(FD_ANYARGS))sub_144e529a0)(local_1048, 0);
    return;
}
