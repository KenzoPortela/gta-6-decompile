#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420f4e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"

int32_t sub_1420f4e60(void)
{
    struct s_1420f4e60_32 *v1;
    uint32_t v2;

    v1 = (struct s_1420f4e60_32 *)sub_140bf0840();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32;
    }
    return v2;
}
