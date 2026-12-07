#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141029fd0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405e04a0.h"
#include "americas/src/sub_story/game/task/ai_1405e0540.h"
#include "americas/src/sub_story/game/physics/physics_140c01920.h"
#include "americas/src/sub_story/game/task/ai_140fe4680.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/task/ai_1453224c0.h"
#include "americas/src/sub_story/game/task/ai_145322500.h"

uint64_t class_1465fccf0::vf7(struct s_1405e0540_0 *a2)
{
    struct s_141029fd0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = (struct s_141029fd0_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 7)(v1);
    local_28 = v2;
    if (v2 != 0) {
        sub_1405e0540(a2, ((struct s_1401811e0_34 *)(this->f0x18_64)), v2);
        v3 = sub_1453224c0(this);
        if (this->f0x10_64 != 0) {
            this->vt->vf2(this, local_1c);
            v4 = sub_145322500(local_1c, 4);
            local_20 = (uint32_t)sub_14102a080(((void *)(this->f0x10_64)), (uint32_t)v4);
            v3 = sub_144db9180(((struct s_140008d40_0 *)(&local_20)), 4, v3);
        }
        v5 = sub_144db9180(((struct s_140008d40_0 *)(&local_28)), 8, v3);
        return v5;
    }
    return 0;
}

int32_t sub_14102a080(void *a1, uint32_t a2)
{
    uint8_t local_48[44];

    ((struct class_14659ef10 *)((struct class_14659ef10 *)local_48))->ctor();
    *(ptr_u *)local_48 = (void *)&g_146600110;
    *(uint32_u *)&local_48[40] = a2;
    sub_140fe4680(((struct class_146307100 *)(local_48)), a1);
    return *(uint32_u *)&local_48[40];
}
