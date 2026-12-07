#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c9f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/physics/physics_1448bc050.h"

int8_t class_146694560::vf1(struct class_1463cd830 *a2, void *a3)
{
    uint32_t v1, v3;
    struct s_144c9f640_32 *v2;
    uint64_t local_18;

    v1 = this->f0x10_32;
    if (v1 != 0) {
        sub_140240750(a2, &local_18, v1, 1, 0);
        v2 = (struct s_144c9f640_32 *)local_18;
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 17) {
                v3 = v2->f0x108_32;
                *(uint32_u *)a3 = v3;
                return 1;
            }
        }
    }
    return 0;
}
