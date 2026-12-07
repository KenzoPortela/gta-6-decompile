#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369b520.h"

uint64_t sub_1453b0d10(struct s_1453b0d10_0 *a1, void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 1112);
    if (v1 != (uint64_t)sub_14369b7e0) {
        v2 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(a1, a2, sub_14369b7e0);
    } else {
        v2 = a1->f0xd9_8 & 0x20;
    }
    if (v2 != 0) {
        v3 = sub_14073a4f0(a1, a2);
        if ((uint32_t)v3 != 1) {
            return v3;
        }
    }
    return 1;
}
