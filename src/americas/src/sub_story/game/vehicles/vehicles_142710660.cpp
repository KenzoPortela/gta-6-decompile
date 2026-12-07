#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1426b89c0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8af0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

struct class_14628cab0 *class_14628cab0::ctor_2(struct s_1400016d0_33 *a2, struct class_14637e0e0 *a3, uint32_t a4)
{
    void *v1;
    struct s_140872830_3 *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_14628cab0_vtbl *)((void *)&g_14628cab0));
    sub_14055a920(((struct s_14055a920_0 *)(v1)));
    this->f0x140_32 = a4;
    this->f0x144_8 = 0;
    this->f0x10_32 = 364;
    if (a3 == NULL) {
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, &local_58);
        v2 = NULL;
    } else {
        VCALL(a3, 15)(a3, &local_58);
        v2 = (struct s_140872830_3 *)VCALL(a3, 71)(a3);
    }
    local_38 = local_58;
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_38, a2, v2);
    sub_142de9000(((struct s_14055a920_0 *)(v1)), a3);
    return this;
}
