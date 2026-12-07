#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144309d10.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"

void sub_144309d10(struct s_144309d10_0 *a1, struct s_145584bc0_0 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint32_t)v1 << 2;
        v4 = 0;
        do {
            sub_1402007f0(a2, 1, *(uint32_u *)(v2 + v4), a1->f0x18_32, 0x3f800000, 0);
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    return;
}
