#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141736b60.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/scene/scene_14100df40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_141736b60(struct s_141736b60_0 *a1)
{
    struct s_141736b60_33 *v1;
    int32_t v2;
    uint64_t v3;

    if ((uint32_t)sub_144f3ad10(a1) != 10) {
        return 0;
    }
    v1 = (struct s_141736b60_33 *)sub_144fa1860(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v1 != NULL) {
        v2 = (uint32_t)sub_141736bc0(v1->f0x14_32, v1->f0x1c_32);
        if (v2 != -1) {
            v3 = sub_14100e090(a1);
            if (v2 < (int32_t)v3) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_141736bc0(uint32_t a1, uint32_t a2)
{
    return a2 == 2 ? a1 : 0xffffffff;
}
