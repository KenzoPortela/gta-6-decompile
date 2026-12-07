#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ca040.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"

int32_t sub_1436ca040(void)
{
    if ((*(uint8_t *)(sub_144eb0860() + 341) & 1) == 0) {
        if (*(int8_t *)(sub_144eb0860() + 340) > -1) {
            return 229;
        }
    }
    return 1;
}
