#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c9daa0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/camera/camera_1406bc8a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"
#include "americas/src/sub_story/game/audio/audio_1453758d0.h"

void sub_141c9daa0(void)
{
    struct s_141c9daa0_32 *v1;
    int32_t v2;
    int64_t v3;
    struct s_141c9daa0_33 *v4;

    v1 = *(ptr_u *)&g_1492def88;
    v2 = v1->f0x4_32 - 1;
    if (v2 < 0) {
        sub_1453758d0(); return;
    }
    v3 = (uint32_t)v2;
    for (;;) {
        v4 = *(ptr_u *)(v1->f0x8_64 + (v3 << 3));
        if (v4->f0x9c_32 == 2 && v4->f0x10_64 != 0) {
            sub_1406bcb70(v1, (uint32_t)v3);
        }
        if (v3 > 0) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    sub_1453758d0(); return;
}
