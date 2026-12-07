#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df0020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"
#include "americas/src/sub_story/game/network/network_1441c32b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145887ba0.h"

struct class_1465b4e30 *class_1465b50a0::vf4(struct s_140001550_33 *a2, struct s_140143bb0_42 *a3)
{
    struct class_1465b4e30 *v1;
    uint16_t v2;
    uint8_t v3;

    v1 = (struct class_1465b4e30 *)sub_144f97130(128);
    if (v1 != NULL) {
        v2 = a3->f0x0_16;
        v3 = a3->f0x2_8;
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_64 = (uint64_t)a2;
        v1->f0x18_16 = v2;
        v1->f0x1a_8 = v3;
        v1->f0x1b_8 = 0;
        v1->f0x1c_64 = 8;
        v1->f0x30_64 = (uint64_t)&v1->f0x38_64;
        v1->f0x28_64 = 0x100000001;
        v1->f0x38_64 = 0xf000ff;
        v1->f0x40_16 = 256;
        v1->vt = ((struct class_1465b4e30_vtbl *)((void *)&g_1465b4e30));
        *(v256_u *)(((char *)((void *)v1)) + 80) = v256(0, 0, 0, 0);
        v1->f0x70_32 = 0;
        ((struct class_1465b4cb0 *)(v1))->sub_141405720(a2->f0x4_32);
    }
    return v1;
}
