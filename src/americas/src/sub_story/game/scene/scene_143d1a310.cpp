#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d1a310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141759740.h"
#include "americas/src/sub_story/game/system/system_14270c9d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_143d1a310(struct s_14270c9d0_1 *a1, struct s_143d1a310_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;
    struct class_146263e20 *v6;

    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144f3aef0(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)(v2 + 16);
        v5 = sub_1450e52e0(v4, 52);
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 52)   < 1000) {
            return;
        }
        sub_145478af0(v4, 52, *(uint32_u *)&g_14abbef40);
        v3 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_14506d5a0(v3) != 0) {
        v6 = (struct class_146263e20 *)sub_140871a00();
        ((struct class_146263e20 *)(v6))->ctor_3(a1, a2);
        sub_14082e1f0(((struct class_14626cb90 *)(v6)), -1.0f);
        sub_140871790(a2->f0x9c_32, v6); return;
    }
    return;
}
