#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96430.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/audio/audio_1454616c0.h"

uint64_t sub_140a96430(uint32_t a1)
{
    struct s_1454616c0_0 *v1;

    v1 = (struct s_1454616c0_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1454616c0)(v1, 1);
}
