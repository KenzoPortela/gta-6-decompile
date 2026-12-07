#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd09b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"

void sub_141fd09b0(void *a1, void *a2)
{
    struct s_141fd09b0_32 *v1;
    void *v2;
    uint32_t v3;
    uint128_t v4, v5;
    uint8_t local_48[16];

    v1 = *(ptr_u *)a1;
    v2 = (void *)sub_144d9fa40(v1->f0x9c_32);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        v3 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(v1, 21)(v1), local_48, 0x34c53e77);
        if (*(uint8_t *)local_48 == 0) {
            v3 = 0xffffffff;
        } else {
            v3 = *(uint32_u *)&local_48[4];
        }
    }
    v4 = *(uint128_t *)a2;
    sub_144f97b70(v2, local_48);
    if (v3 == -1) {
        v5 = v4;
    } else if (*(uint8_t *)local_48 < 2) {
        v5 = v4;
    } else {
        sub_144fb4f10(class_1462e6510__vf21((struct class_1462e6510 *)*(uint64_u *)a1), local_48, v3);
        v4 = *(uint128_t *)a2;
        v5 = *(uint128_t *)local_48;
    }
    *(uint128_t *)a2 = v_shuffle32x4(v4, v5, 0, 1, 6, 3);
    return;
}
