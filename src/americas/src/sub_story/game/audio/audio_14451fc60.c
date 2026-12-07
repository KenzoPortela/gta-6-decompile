#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451fc60.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int8_t sub_14451fc60(uint32_t a1)
{
    struct s_14451fc60_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14ab73228;
    if (__builtin_expect(!!(v1->f0x31ad_8 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = v1->f0x319c_32;
    }
    return v2 >= a1;
}
