#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c52c0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/network/network_1441c5230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465b4d40 *class_1465b5000::vf4(struct s_140143bb0_42 *a2)
{
    struct class_1465b4d40 *v1;
    uint16_t v2;
    uint8_t v3, v4;

    v1 = (struct class_1465b4d40 *)sub_144f97130(48);
    if (v1 != NULL) {
        v2 = a2->f0x0_16;
        v3 = a2->f0x2_8;
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_16 = v2;
        v1->f0x12_8 = v3;
        v1->f0x13_8 = 0;
        v1->f0x14_32 = 0;
        v1->f0x18_8 = this->f0xc_8;
        v4 = this->f0xd_8;
        v1->f0x19_8 = v4;
        v1->vt = ((struct class_1465b4d40_vtbl *)((void *)&g_1465b4d40));
        v1->f0x20_32 = 0;
        v1->f0x28_32 = 0;
        v1->f0x24_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14074ab10)(this->f0x1c_32, v4);
    }
    return v1;
}
