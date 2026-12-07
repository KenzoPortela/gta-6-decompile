#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc8d10.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/weapons/weapons_142baf120.h"
#include "americas/src/sub_story/game/weapons/weapons_145b222b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a890.h"
#include "americas/src/sub_story/game/scene/scene_145bd8bc0.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

int32_t sub_142bc8d10(void *a1)
{
    uint64_t rbx;
    bool v1;
    struct s_145b222f0_0 *v2;
    uint32_t v3;

    sub_145ec4210();
    sub_145b3a890(a1);
    v1 = *(uint8_t *)&g_147bdf6a8 != 0;
    if (v1) {
        v2 = *(ptr_u *)&g_147bdf630;
        v3 = (rbx & 0xffffffffffffff00) | (uint8_t)v1;
        *(ptr_u *)&g_14a9582c0 = v2;
        sub_145b222f0(v2);
        sub_145bd8bc0();
        return v3;
    }
    __trap("bp");
}
