#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196c030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"

int32_t sub_14196c030(struct s_14196c030_0 *a1)
{
    return sub_14196c040(a1->f0x8_32);
}

int32_t sub_14196c040(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;

    v1 = (uint64_t)((uint32_t)sub_140311760(a1) == 2) << 2;
    v2 = v1 + 16;
    v3 = (uint32_t)sub_1403d28b0(a1) == 0 ? v2 : (uint32_t)(v1 + 20);
    v4 = (uint32_t)sub_140311770(a1);
    if (v4 != 2) {
        if (v4 != 1) {
            v5 = v3;
        } else {
            v5 = v3 + 8;
        }
    } else {
        v5 = v3 + 4;
    }
    return v5;
}
