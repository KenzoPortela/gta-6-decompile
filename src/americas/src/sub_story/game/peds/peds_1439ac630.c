#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ac630.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/peds/peds_141a09220.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_1439ac630(uint64_t a1, uint32_t a2, void *a3)
{
    struct s_1439ac630_32 *v1;
    uint32_t v2;
    uint8_t local_38[16];

    v1 = (struct s_1439ac630_32 *)sub_145310cd0(a1);
    if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)v1) == 0) {
        *(uint128_t *)a3 = *(uint128_t *)((void *)v1 + 112);
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   != 0) {
        sub_14006e840(VCALL(v1, 21)(v1), local_38, a2);
        if (*(uint8_t *)local_38 != 0) {
            v2 = *(uint32_u *)&local_38[4];
            if (v2 != -1) {
                sub_141a09220(class_1462e6510__vf21((struct class_1462e6510 *)v1), local_38, v2);
                *(uint128_t *)a3 = *(uint128_t *)local_38;
                return 1;
            }
        }
    }
    *(uint128_t *)a3 = *(uint128_t *)((void *)v1 + 112);
    return 0;
}
