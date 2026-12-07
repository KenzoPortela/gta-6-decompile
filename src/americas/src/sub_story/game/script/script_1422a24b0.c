#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1422a24b0.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/audio/audio_1455aeda0.h"

int8_t sub_1422a24b0(void)
{
    if (*(uint8_t *)(sub_144d9eda0() + 0x16988) == 0) {
        return sub_1455aeda0(sub_144d9eda0(), 8);
    }
    return 1;
}
