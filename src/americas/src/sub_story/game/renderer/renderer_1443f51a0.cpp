#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f51a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f5110.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

int32_t class_14661a6b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f51a0_32 *v1;
    struct s_1443f51a0_33 *v2;
    uint32_t v3, v4, v5;

    v1 = (struct s_1443f51a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443f51a0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452fec40(v2->f0xd0_32, ((struct class_146628a10 *)(v2->f0x1e0_64)), 0) == 0) {
        return 0;
    }
    if ((v2->f0x536_8 & 0x40) == 0) {
        return 0;
    }
    v3 = this->f0x14_32;
    if (v3 == 0) {
        return 1;
    }
    v4 = v2->f0xaf0_32;
    if (v4 != 0) {
        v5 = (uint32_t)sub_144dc06d0(v4, *(uint32_u *)&g_14a943768) >= v3;
        return v5;
    }
    return 0;
}
