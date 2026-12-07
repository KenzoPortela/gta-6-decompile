#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144c82110.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/animation/animation_1449085c0.h"
#include "americas/src/sub_story/game/vfx/vfx_144c82190.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

uint64_t class_14670e970::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c82110_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_40[8];
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = (struct s_144c82110_32 *)this->f0x8_64;
    v2 = v1->f0x38_32 != 0;
    if (((a2 != 0) & (a3 == 0) & v2) != 1) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    } else {
        *(ptr_u *)local_38 = this;
        *(uint64_u *)&local_38[8] = a2;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_144c82190;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_40);
        v3 = sub_140242550(local_28);
    }
    return v3;
}
