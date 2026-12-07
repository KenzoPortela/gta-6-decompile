#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c65c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87a0.h"
#include "americas/src/sub_story/game/task/ai_143693790.h"
#include "americas/src/sub_story/game/task/ai_1436c6120.h"
#include "americas/src/sub_story/game/task/ai_1436c6140.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int32_t class_14649afb0::vf50(struct s_1436c6120_1 *a2)
{
    uint64_t v1, v3;
    struct s_1436c65c0_33 *v2;

    v1 = class_14649a570__vf50(((uint64_t)((struct class_14649a570 *)__noarg)), a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436c65c0_33 *)sub_144efb210(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v2 != NULL) {
        if ((uint8_t)sub_140083270(v2->f0x18c_32) != 0) {
            return 126;
        }
        v3 = sub_1408e7d50(v2->f0x184_32);
        if (v3 == 0) {
            return 163;
        }
        if (*(int32_u *)(((char *)(sub_141111d50(((void *)(v3))))) + 4) < 1) {
            return 163;
        }
    }
    if ((uint8_t)sub_1436c6140(a2) == 0) {
        v1 = 275;
    } else {
        v1 = (uint8_t)sub_1407d4520(*(uint32_u *)(a2->f0x0_64 + 156)) != 0 ? (uint32_t)63 : 1;
    }
    return v1;
}
