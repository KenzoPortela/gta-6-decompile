#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241d040.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"

void sub_14241d040(struct s_14241d040_0 *a1, struct s_14241d040_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 51;
    v1 = (void *)a1 + 52;
    v2 = a1->f0x33_8;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 2) + 52) - (uint64_t)a1;
    return;
}
