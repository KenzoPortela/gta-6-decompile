#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190a0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/peds/peds_140806450.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1465ca700::vf5(uint64_t a2, struct s_140210fd0_1 *a3)
{
    uint64_t rbx;
    struct s_14190a0b0_32 *v1;
    uint64_t v2, v3, v5;
    struct s_14190a0b0_33 *v4;
    uint8_t local_11;

    if (this->f0x18_32 == 0) {
        this->f0x18_32 = *(uint32_u *)&g_14abbef40;
    }
    v1 = (struct s_14190a0b0_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a3->f0x8_64)));
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
    if (v3 != 0) {
        v4 = (struct s_14190a0b0_33 *)this->f0x8_64;
        local_11 = 0;
        if ((uint8_t)sub_1413995c0(v3, v4->f0x8_32, v4->f0xc_32, &local_11) != 0) {
            v5 = sub_144dc06c0(this->f0x18_32);
            v2 = (rbx & 0xffffffffffffff00) | (((float)(int64_t)(uint64_t)(uint32_t)v5 * 0.001f >= 2.0f) | local_11);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
