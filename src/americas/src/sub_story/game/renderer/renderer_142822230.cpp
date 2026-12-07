#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142822230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140763300.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b5fcf0.h"
#include "americas/src/sub_story/game/peds/peds_142822220.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"

uint64_t class_1462f9ae0::vf3(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3;

    v1 = sub_144f47310(a2->f0x9c_32, 1);
    if ((uint8_t)v1 != 0) {
        return sub_140763300(((struct class_1462f9a60 *)(this)), a2, a3);
    }
    if (this->f0x28_8 != 1) {
        return v1;
    }
    v2 = this->f0x34_32;
    v1 = sub_1407caee0(this->f0x30_32, (uint32_t)v2);
    if ((uint8_t)v1 != 0) {
        return this->vt->vf2(this, a3);
    }
    if (v2 <= -1) {
        this->f0x30_32 = *(uint32_u *)&g_14a02e1b4;
        v3 = *(uint32_u *)&g_14abbef40;
        this->f0x34_32 = v3;
        v1 = v3;
    }
    return v1;
}
