#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6be30.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1419b3e70.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b640.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t class_1461b58a0::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    uint128_t v2;
    struct s_141f6be30_32 *v3;
    struct s_14530e230_0 *v4;
    void *v5;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint128_t local_48;

    a2->vt->vf1(a2, &local_54);
    sub_140591580(&local_58);
    v1 = local_54;
    if (v1 == local_58) {
        v2 = this->f0x40_64;
        if (this->f0x48_32 == 1) {
            v3 = (struct s_141f6be30_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
            v4 = (struct s_14530e230_0 *)v3->f0x70_64;
            local_48 = v3->f0x108_64;
            sub_14530e230(v4, &local_48, &local_50);
            v2 = v_fmul32x4((uint128_t)local_50, v2);
        }
        v5 = (void *)a2->f0x8_64;
        *(uint64_u *)v5 = v_fadd32x4((uint128_t)*(uint64_u *)v5, v2);
    } else {
        v5 = (void *)(uint64_t)v1;
    }
    return (uint64_t)v5;
}
