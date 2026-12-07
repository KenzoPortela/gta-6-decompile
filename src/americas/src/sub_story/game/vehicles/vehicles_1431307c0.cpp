#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431307c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"

int8_t class_1463ce260::vf8()
{
    struct s_140240750_0 *v1;
    uint64_t local_10;

    if ((uint8_t)sub_1407cecf0(this) != 0) {
        v1 = ((struct class_1463cd830 *)(*(ptr_u *)(this->f0x18_64 + 72)));
        if (v1 != NULL) {
            sub_140240750(v1, &local_10, *(uint32_u *)(this->f0x8_64 + 56), 1, 0);
            return local_10 != 0;
        }
    }
    return 0;
}
