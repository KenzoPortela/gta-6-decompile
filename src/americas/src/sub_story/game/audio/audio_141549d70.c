#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141549d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_141549da0.h"

int8_t sub_141549d70(uint32_t a1)
{
    struct s_141549d70_32 *v1;
    uint8_t v2;

    v1 = (struct s_141549d70_32 *)sub_141549da0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v2 = v1->f0x100_32 == 2;
    }
    return v2;
}
