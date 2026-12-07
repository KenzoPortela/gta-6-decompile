#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442b090.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/control/control_1406fd570.h"
#include "americas/src/sub_story/game/task/ai_14442b000.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int8_t class_1466015b0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct s_14442b090_32 *v4;
    void *v5;
    uint8_t local_40[16];
    uint8_t local_30[16];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        v2 = 0;
        v3 = 1;
    } else {
        sub_144f92f10(((struct s_140d885d0_0 *)(local_30)), ((void *)(v1)));
        v4 = (struct s_14442b090_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_30)));
        if (v4 == NULL) {
            v2 = 0;
            v3 = 1;
        } else {
            v3 = v4->f0xc_32;
            sub_1406fccd0(((struct s_1406fccd0_0 *)(local_40)), ((void *)(v1)));
            v5 = (void *)sub_1406fccb0(((struct s_1400f9050_37 *)(local_40)));
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v2 = (uint8_t)sub_1406fd570(v5, this->f0x14_32);
            }
            sub_1406fcd00(((struct s_1406fccd0_0 *)(local_40)));
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
    }
    return this->f0x18_8 + v2 >= v3;
}
