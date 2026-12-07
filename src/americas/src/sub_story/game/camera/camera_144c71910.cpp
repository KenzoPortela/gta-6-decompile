#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c71910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/network/network_1417f1a90.h"
#include "americas/src/sub_story/game/camera/camera_144a4fa10.h"
#include "americas/src/sub_story/game/camera/camera_144a4ff30.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146704030::sub_144c71910()
{
    struct s_144c71910_33 *v1;
    uint32_t v2, v4, v5;
    uint8_t v3;
    void *v6;
    uint128_t v7, v9;
    float v8, v10;

    v1 = (struct s_144c71910_33 *)sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x118_8 == 0) {
        v1->f0x118_8 = 1;
    }
    if (this->f0x218_8 != 1) {
        v2 = this->f0x210_32;
        v3 = this->f0x219_8;
        v4 = this->f0x208_32;
        v5 = this->f0x20c_32;
        sub_144a4fab0(v1, ((struct s_1400016d0_33 *)(sub_1403803c0(this))), v4, v5, 0, 0, 0, v2, 0, v3, 1);
        v6 = (void *)this->f0x200_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = this->f0x214_f32;
            v9 = VCALL(v6, 4)(v6);
            v10 = v1->f0x544_f32 * this->f0x21c_f32;
            v7 = (uint128_t)as_u32(f32_fma(v8, as_f32((uint32_t)v9), v10 / as_f32((uint32_t)sub_140385bf0(((struct s_140004850_16 *)(this->f0x8_64)), this->f0x1f8_32))));
        }
        sub_144a4ff30(v1, v7); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_141398950(v1, this->f0x208_32, this->f0x20c_32, 0.0, this->f0x210_32, 2, 0, 1, 0, 1);
    sub_1417f1a90(v1, this->f0x214_32); return;
}
