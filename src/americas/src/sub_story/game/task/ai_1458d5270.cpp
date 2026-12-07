#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458d5270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

int8_t class_1465d0de0::vf4()
{
    uint64_t v1;

    v1 = sub_1458d5290(((struct s_140214df0_32 *)(this->f0x10_64)));
    this->f0x18_8 = v1;
    return v1;
}

int8_t sub_1458d5290(struct s_144db7a60_0 *a1)
{
    uint32_t v1;
    struct s_1458d5290_33 *v2;
    struct s_1458d5290_34 *v3;
    struct s_1458d5290_35 *v4;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
    v2 = (struct s_1458d5290_33 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_1458d5290_34 *)sub_1452f0240(((struct class_146628a10 *)(v2->f0x650_64)));
        if (v3 != NULL) {
            v4 = (struct s_1458d5290_35 *)v3->f0x128_64;
            if (v4 != NULL) {
                return v4->f0xbd_8 >> 7;
            }
        }
    }
    return 0;
}
