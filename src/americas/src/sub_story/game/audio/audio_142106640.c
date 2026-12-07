#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142106640.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int8_t sub_142106640(uint32_t a1)
{
    struct s_142106640_32 *v1;
    uint8_t v2;

    v1 = (struct s_142106640_32 *)sub_144f12500(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x215_8 & 0x10) >> 4;
    }
    return v2;
}
