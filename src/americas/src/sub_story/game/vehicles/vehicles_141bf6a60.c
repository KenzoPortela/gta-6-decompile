#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

int32_t sub_141bf6a60(struct s_141bf6a60_0 *a1, uint8_t a2)
{
    uint64_t rbx;
    uint32_t v1, v4;
    struct s_141bf6a60_32 *v2;
    struct s_141bf6a60_33 *v3;
    void *v5;
    struct s_141bf6a60_34 *v6;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a2 & 2) != 0) {
        return v1;
    }
    v2 = (struct s_141bf6a60_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_141bf6a60_33 *)sub_144fce000(v2->f0x14_32);
    if (v3 == NULL) {
        return v1;
    }
    v4 = v3->f0x88_32;
    if ((uint8_t)sub_1403f15c0(v3->f0x58_32, v4) != 0) {
        v5 = (void *)sub_144fcdfb0(v4);
        if (v5 != NULL) {
            v6 = (struct s_141bf6a60_34 *)VCALL(v5, 39)(v5);
            if (v6 != NULL) {
                v1 = (rbx & 0xffffffffffffff00) | (v6->f0x1438_8 ^ 1);
            }
        }
    }
    return v1;
}
