#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9bf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/text/text_1427e0d90.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_144a9bf60(void *a1, float a2)
{
    struct s_144a9bf60_32 *v1;
    struct s_144a9bf60_33 *v2;
    int64_t v3;
    struct s_144a9bf60_34 *v4;
    uint128_t local_38;

    local_38 = *(uint128_u *)a1;
    v1 = (struct s_144a9bf60_32 *)sub_140d35050(&local_38);
    v2 = (struct s_144a9bf60_33 *)sub_14518cf10(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v1, v1->f0xc0_16, 0x30031, 1, 1, 1, 1, 5);
        v2 = (struct s_144a9bf60_33 *)sub_14518cf10(v1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
    }
    if ((int32_t)v2->f0xc0_32 < 1) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)((void *)v2 + (v3 << 3) + 32);
        if (v4 == NULL) goto continue_b8;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4)   != 11) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4)   != 10) goto continue_b8;
        }
        v4->f0xb0_32 = as_u32(a2);
    continue_b8:
        v3 = v3 + 1;
        if (v3 >= (int32_t)v2->f0xc0_32) {
            return;
        }
    }
}
