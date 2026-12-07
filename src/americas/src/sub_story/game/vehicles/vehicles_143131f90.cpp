#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143131f90.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/task/ai_143131e70.h"
#include "americas/src/sub_story/game/task/ai_143c44b50.h"

int8_t class_1463ce0c0::vf7()
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_143131f90_34 *v3;
    uint8_t v6;
    uint64_t local_28;
    uint64_t local_20;

    v1 = this->f0x28_64;
    if (v1 == 0) {
        sub_140240750(((struct class_1463cd830 *)(*(uint64_u *)(this->f0x18_64 + 72))), &local_20, *(uint32_u *)(this->f0x8_64 + 88), 1, 0);
        v2 = (void *)local_20;
        if (v2 == NULL) {
            return 0;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 36) {
            VCALL(v2, 38)(v2, &local_28);
            v3 = (struct s_143131f90_34 *)local_28;
            if (v3 != NULL) {
                v4 = sub_143c44b50(v3->f0x2c_32, ((void *)(v3->f0x30_64)), *(uint32_u *)(this->f0x8_64 + 96));
                if ((uint8_t)v4 != 0) {
                    return 1;
                }
            }
        }
    } else if ((uint8_t)sub_1407d1050(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), v1) != 0) {
        v5 = sub_1407cefe0(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), this->f0x28_64);
        v6 = 1;
        if ((uint8_t)v5 == 0) {
            return v6;
        }
    }
    return 0;
}
