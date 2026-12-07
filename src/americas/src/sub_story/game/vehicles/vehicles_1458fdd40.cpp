#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fdd40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1422600a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142260130.h"
#include "americas/src/sub_story/game/scene/scene_1422cb850.h"
#include "americas/src/sub_story/game/control/control_1423334b0.h"
#include "americas/src/sub_story/game/network/network_14585e580.h"

uint64_t class_1461b96a0::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    struct s_14585e580_0 *v2;
    uint32_t local_28;
    uint32_t local_24;

    ((struct class_1461b9460 *)((struct class_1461b9460 *)this))->vf8(a2);
    a2->vt->vf1(a2, &local_24);
    sub_1405916c0(&local_28);
    v1 = local_24;
    if (v1 == local_28 && a2->f0x28_8 == 1) {
        v2 = (struct s_14585e580_0 *)sub_142333880(((struct s_140669d40_32 *)(this->f0x30_64)));
    } else {
        v2 = (struct s_14585e580_0 *)(uint64_t)v1;
    }
    return (uint64_t)v2;
}

int32_t class_1461b9460::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    struct s_1422600a0_0 *v2;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_24);
    sub_1405916c0(&local_28);
    v1 = local_24;
    if (v1 == local_28) {
        v2 = ((struct s_14005b720_0 *)(*(ptr_u *)&g_1474fc250));
        if (a2->f0x28_8 != 1) {
            sub_142260130(v2, this);
        } else {
            sub_1422600a0(v2, this);
        }
    }
    return v1;
}
