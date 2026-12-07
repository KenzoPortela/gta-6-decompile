#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a470.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/frontend/frontend_141a85900.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"

int32_t sub_14308a470(struct s_14308a470_0 *a1)
{
    struct s_1452feca0_0 *v1;
    uint64_t v2;
    struct s_14308a470_32 *v3;
    uint32_t v4;

    v1 = (struct s_1452feca0_0 *)a1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, v1, 0) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14308a470_32 *)sub_1409cc960(v1, a1->f0x3f0_64);
    if (v3 != NULL) {
        v4 = v3->f0x290_32;
        if (v4 <= 31) {
            v2 = (uint32_t)0xcf001e03 >> ((uint8_t)v4 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
