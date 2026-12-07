#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ff00.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ffb0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/animation/animation_145218550.h"

void sub_141b0ff00(struct s_141b0ff00_0 *a1, struct s_141b0ff00_1 *a2)
{
    void *v1, *v3, *v5;
    uint64_t v2;
    uint32_t v4, v6;

    v1 = (void *)sub_145218550(a1->f0x28_64, a1->f0x428_64);
    v2 = VCALL(v1, 2)(v1);
    v3 = (void *)sub_14505db30(a2->f0x10_32, a2->f0x18_64, (uint32_t)v2);
    sub_141b0ffb0(a1);
    v4 = a1->f0x184_32;
    v5 = (void *)a1 + 376;
    v6 = *(uint32_u *)(sub_144df8430(v5) + 4);
    sub_14505b0d0(v5, a1->f0x690_64, 0);
    if ((uint8_t)sub_1450903f0(a1->f0x594_32) != 0) {
        sub_14505b390(v5, v3, a1->f0x6bc_32, v4, v6);
    }
    return;
}
