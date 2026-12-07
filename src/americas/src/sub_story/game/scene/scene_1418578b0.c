#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418578b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_141857930.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t sub_1418578b0(uint64_t a1, uint64_t a2, struct s_1418578b0_2 *a3, struct s_1418578d0_1 *a4, uint32_t a5, uint64_t a6)
{
    return sub_1418578d0(a3->f0x10_64, a4, a5, a6);
}

int32_t sub_1418578d0(struct s_1418578d0_0 *a1, struct s_1418578d0_1 *a2, uint32_t a3, struct s_141857930_2 *a4)
{
    uint32_t v1, v2, v3;

    sub_141857930((void *)a1 + 64, a3, a4);
    v1 = a2->f0x0_32;
    v2 = a1->f0x40_64;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(a2);
        } else {
            sub_145282af0(a2);
        }
    }
    v3 = (a2->f0x0_32 & 0xffffffe0) | 3;
    a2->f0x0_32 = v3;
    a2->f0x10_32 = v2;
    return v3;
}
