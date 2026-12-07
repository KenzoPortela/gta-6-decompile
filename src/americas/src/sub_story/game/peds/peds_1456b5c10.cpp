#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b5c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146704030::sub_1456b5c10(uint128_t a2)
{
    struct s_1456b5c10_33 *v1;
    uint8_t v2;
    uint128_t v3;
    struct s_1456b5c10_34 *v4;

    v1 = (struct s_1456b5c10_33 *)sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint8_t *)(this->f0xa0_64 + 16);
    if (v1->f0x118_8 != v2) {
        v1->f0x118_8 = v2;
    }
    if ((v1->f0xb2e_8 & 0x40) != 0) {
        sub_144a3c6b0(v1, a2, ((struct s_1400016d0_33 *)(sub_1403803c0(this))));
    } else {
        if (this->f0x218_8 != 1) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v3 = this->vt->vf53(this);
        v4 = (struct s_1456b5c10_34 *)this->f0xa0_64;
        sub_141398950(v1, v4->f0x8_32, v4->f0xc_32, v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), (uint128_t)this->f0x210_32, a2), (uint32_t)v3, 1, 0, 2, 0, 1);
        this->f0x218_8 = 0;
    }
    this->sub_1456b5d70(); return;
}

void class_146704030::sub_1456b5d70()
{
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    this->f0x1d0_32 = 1;
    this->f0x210_64 = 0;
    return;
}
