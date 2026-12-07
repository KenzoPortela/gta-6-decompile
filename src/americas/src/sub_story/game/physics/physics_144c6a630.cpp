#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c6a630.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312fec0.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/network/network_144c69fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_1467127f0::vf42(struct s_14023f840_40 *a2, uint32_t a3)
{
    void *v1;
    struct s_144c6a630_32 *v2;
    struct s_144c6a630_33 *v3;
    uint32_t local_2c;
    uint64_t local_28;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 11) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
    v2 = (struct s_144c6a630_32 *)local_28;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c6a630_33 *)v2->f0x8_64;
    if (v3->f0x38_32 != 0) {
        return;
    }
    if (v3->f0x40_32 == 0 || v3->f0x44_32 == 0) {
        sub_144f16940(((char *)((void *)this)) + 152, &local_2c);
        sub_144893230(((struct s_144893230_0 *)(v2)), local_2c);
        v2->f0x12a_8 = 1;
        v2->f0x124_32 = (uint32_t)sub_145228e90(a2->f0x497_8);
    }
    v2->f0x118_64 = 0;
    v2->f0x128_8 = 0;
    return;
}
