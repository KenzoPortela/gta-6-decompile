#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140090b30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_144f1aa50.h"

uint64_t class_1465e7580::vf2(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    class_1465e7510__vf2((struct class_1465e7510 *)this, ((struct s_1420cb240_1 *)(local_38)));
    v1 = this->f0x28_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        return ((fn_t)v3)(7, v1);
    }
    return ((fn_t)v3)(v2, 7, v1);
}
