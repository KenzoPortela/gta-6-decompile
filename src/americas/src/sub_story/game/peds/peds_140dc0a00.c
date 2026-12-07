#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a00.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

int8_t sub_140dc0a00(uint32_t a1)
{
    struct s_140dc0a00_32 *v1;
    uint8_t v2;

    v1 = (struct s_140dc0a00_32 *)sub_144f855e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x11_8 & 0x20) >> 5;
    }
    return v2;
}
