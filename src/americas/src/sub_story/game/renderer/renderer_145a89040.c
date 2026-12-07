#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a89040.h"
#include "americas/src/sub_story/game/audio/audio_1408d82b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

void sub_145a89040(struct s_145a89040_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a1->f0x2c_32;
    if (v1 != a1->f0x28_32) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_14571fe80)((void *)a1 + 40, (v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = a1->f0x2c_32;
    }
    v4 = (void *)a1->f0x30_64;
    a1->f0x2c_32 = v2 + 1;
    *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v2 << 2)) = a2;
    return;
}
