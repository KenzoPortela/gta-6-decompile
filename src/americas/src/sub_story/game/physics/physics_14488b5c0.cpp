#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488b5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146687ad0::vf41(struct class_1463cd830 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint8_t local_9;

    v1 = sub_1402473d0(this, &local_9, a2);
    if ((uint8_t)v1 == 0) {
        if (this->f0x10a_8 == 0) {
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(this->f0x8_64 + 56);
            sub_145228090(((struct s_140049600_0 *)(this)), v2, (uint8_t)v1); return;
        }
    } else {
        v3 = local_9;
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | v3;
        if (this->f0x108_8 != v3) {
            sub_145228090(((struct s_140049600_0 *)(this)), v2, (uint8_t)v1); return;
        }
    }
    return;
}
