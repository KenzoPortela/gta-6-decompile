#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c056e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/system/system_144c04f20.h"
#include "americas/src/sub_story/game/animation/animation_145750f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145834d60.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b830.h"

int32_t sub_144c056e0(uint32_t a1, struct s_145750f80_2 *a2)
{
    uint32_t v1;
    uint128_t local_3f8;
    uint8_t local_3e8[68];
    uint8_t local_3a4[524];
    uint8_t local_198[384];

    if (a2 != NULL) {
        ((struct class_1463b7340 *)((struct class_1463b7340 *)local_198))->ctor_2();
        local_3f8 = 0;
        sub_145750f80(((struct class_1463b7340 *)(local_198)), a1, a2, 0, __unset(stack_28), __unset(stack_30));
        sub_145b3b830(((struct class_1466e56c0 *)(local_3e8)), 0, ((struct class_1463b7340 *)(local_198)));
        sub_144c04f20(((struct s_1400feec0_32 *)(local_3a4)), 0);
        v1 = (uint32_t)sub_140365c60(((struct s_14019a870_32 *)(local_3e8)));
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_3e8))->dtor();
    } else {
        v1 = 0;
    }
    return v1;
}
