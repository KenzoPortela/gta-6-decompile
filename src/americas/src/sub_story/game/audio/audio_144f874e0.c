#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int32_t sub_144f874e0(uint32_t a1)
{
    struct s_144f874e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144f874e0_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x234_8 & 0x40) >> 6;
    }
    return v2;
}
