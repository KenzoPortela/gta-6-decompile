#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14199ee70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_142ace170.h"

int8_t sub_14199ee70(uint32_t a1)
{
    struct s_14199ee70_32 *v1;
    uint8_t v2;

    v1 = (struct s_14199ee70_32 *)sub_142ace170(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32 != 0;
    }
    return v2;
}
