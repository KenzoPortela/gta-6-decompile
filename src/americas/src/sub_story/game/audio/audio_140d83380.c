#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d83380.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"

uint64_t sub_140d83380(uint32_t a1)
{
    if ((uint8_t)sub_140a77d80(a1) == 0) {
        return 0;
    }
    return sub_144f3d090(*(uint64_u *)(sub_1408815c0(a1) + 656));
}
