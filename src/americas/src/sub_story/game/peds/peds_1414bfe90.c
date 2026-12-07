#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414bfe90.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/script/script_140e5efb0.h"

int32_t sub_1414bfe90(struct s_140e5efb0_0 *a1, void *a2)
{
    if ((uint8_t)sub_140e5efb0(a1, a2) != 0) {
        if ((uint8_t)sub_140e5efb0((void *)a1 + 16, a2 + 8) != 0) {
            return sub_140e5efb0((void *)a1 + 32, a2 + 16);
        }
    }
    return 0;
}
