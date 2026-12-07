#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145334c80.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"

int32_t sub_145334c80(struct s_145334c80_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    uint32_t v2;

    if (a3 == 0) {
        return 4;
    }
    v1 = a1->f0x14_8;
    if (__builtin_expect(!!(v1 == a2 || v1 == 255 || v1 == 0), 0)) {
        v2 = (uint32_t)((v1 | a2) == 0) + 1;
    } else {
        v2 = 3;
    }
    a1->f0x14_8 = a2;
    return v2;
}
