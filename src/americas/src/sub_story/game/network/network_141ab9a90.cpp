#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ab9a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_145827520.h"

uint64_t class_146316fb0::vf8(struct class_1463178b0 *a2)
{
    void *v1, *v4;
    struct s_141ab9a90_32 *v2;
    uint128_t v3;
    uint64_t local_28;
    uint8_t local_1c[4];

    sub_140591580(local_1c);
    v1 = (void *)a2->vt->vf0(a2, local_1c);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141ab9a90_32 *)this->f0x48_64;
    if (v2 == NULL) {
        local_28 = 0;
        v3 = 0;
    } else {
        v4 = (void *)sub_145827520(((void *)(v2->f0x8_64)));
        VCALL(v4, 107)(v4, &local_28);
        v3 = local_28;
    }
    v1 = (void *)a2->f0x8_64;
    *(uint64_u *)v1 = v_fsub32x4((uint128_t)*(uint64_u *)v1, v3);
    return (uint64_t)v1;
}
