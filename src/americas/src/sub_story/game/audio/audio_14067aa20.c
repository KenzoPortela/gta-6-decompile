#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14067aa20.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"

int8_t sub_14067aa20(void)
{
    sub_14067aa30();
    return 1;
}

void sub_14067aa30(void)
{
    uint8_t local_9;

    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_144e52970(&local_9, 0);
        sub_1410dfc00();
        sub_144e52950(local_9);
    }
    return;
}
