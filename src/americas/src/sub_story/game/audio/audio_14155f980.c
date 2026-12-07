#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14155f980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_14155f9c0.h"

void sub_14155f980(struct s_14155f980_0 *a1)
{
    uint8_t v1;
    int32_t v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x4_8;
    v2 = (uint32_t)sub_14155f9c0(a1);
    if (v2 >= 3) {
        v3 = 2;
        do {
            v4 = (void *)a1 + v3;
            *(uint8_t *)v4 = *(uint8_t *)v4 ^ v1;
            v3 = v3 + 1;
        } while ((uint32_t)v2 != v3);
    }
    a1->f0x4_8 = v1;
    return;
}
