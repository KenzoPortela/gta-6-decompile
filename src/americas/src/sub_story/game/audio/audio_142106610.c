#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142106610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14062ec60.h"

int8_t sub_142106610(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14062ec60(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef40 <= *(uint32_u *)(v1 + ((uint64_t)a2 << 2) + 432);
    }
    return v2;
}
