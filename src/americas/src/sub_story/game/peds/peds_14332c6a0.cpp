#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332c6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/peds/peds_14332abe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

struct class_1463eba40 *class_1463eba40::ctor(struct s_14003be70_32 *a2, float a3, struct s_1400016d0_33 *a4, uint8_t a5)
{
    uint8_t v1, v2, v3;
    uint32_t local_3c;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eba40_vtbl *)((void *)&g_1463eba40));
    this->f0x10_64 = ((uint64_t)(sub_1452f7180(a2->f0x4_32)));
    this->f0x18_64 = sub_140b7d930(a2->f0x4_32);
    this->f0x20_32 = 0;
    this->f0x24_32 = as_u32(a3);
    v1 = this->f0x28_8 & 0xf8;
    this->f0x28_8 = v1;
    this->f0x8_8 = 1;
    if (a4 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_144e238f0(a4->f0x9c_32) != 0) {
            v3 = v1 | 2;
            this->f0x28_8 = v3;
            this->f0x28_8 = (uint8_t)sub_144da28f0(a4->f0x9c_32) | v3;
        }
        sub_14332b840(&local_3c, a4);
        this->f0x20_32 = local_3c;
        this->f0x28_8 = (this->f0x28_8 & 0xfb) | (v2 << 2);
    }
    return this;
}
