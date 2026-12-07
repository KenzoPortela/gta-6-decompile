#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb1100.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_145cb1100(struct s_145cb1100_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    void *v5;

    v1 = sub_144f97130(2);
    v2 = a1->f0x7c_32;
    if (v2 != a1->f0x78_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void * (*)(FD_ANYARGS))sub_145791040)((void *)a1 + 120, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a1->f0x7c_32;
    }
    v5 = (void *)a1->f0x80_64;
    a1->f0x7c_32 = v3 + 1;
    *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    *(uint16_u *)v1 = a1->f0x3c_16;
    return;
}
