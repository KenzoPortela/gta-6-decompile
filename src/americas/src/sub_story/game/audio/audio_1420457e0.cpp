#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420457e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t class_1464fa850::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420457e0_32 *v1;
    struct s_1420457e0_35 *v2;
    struct s_1420457e0_33 *v3;
    uint8_t v4;
    uint16_t v5;
    uint32_t v6;
    struct s_1420457e0_34 *v7;

    v1 = (struct s_1420457e0_32 *)sub_144e587b0(a2, this->f0x14_32);
    if (v1 == NULL) {
        v2 = (struct s_1420457e0_35 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v2 == NULL) {
            return 0;
        }
        v1 = (struct s_1420457e0_32 *)sub_144dd7510(v2->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
    }
    v3 = (struct s_1420457e0_33 *)sub_144eb34d0(v1->f0x9c_32);
    if (v3 == NULL || (v3->f0x10_8 & 2) == 0) {
        return 0;
    }
    v4 = 1;
    if (this->f0x18_8 != 1) {
        return v4;
    }
    v5 = v3->f0x104_16;
    if (v5 == 0xffff) {
        return 0;
    }
    v6 = this->f0x1c_32;
    if (v6 == 0) {
        return v4;
    }
    if (v5 >= *(uint16_u *)&g_14a951d10) {
        return 0;
    }
    v7 = ((struct s_140225460_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v5 << 3))));
    if (v7 == NULL || (v7->f0xbc_32 & v6) == 0) {
        v4 = 0;
    }
    return v4;
}
