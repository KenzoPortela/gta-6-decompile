#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/network/network_1406860b0.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/renderer/renderer_141276510.h"
#include "americas/src/sub_story/game/system/system_141470940.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466dcaa0::vf29()
{
    struct s_1417ac400_34 *v1;
    uint8_t v2;
    uint8_t local_20[16];

    v1 = (struct s_1417ac400_34 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        if (this->f0x758_32 != 1) {
            v2 = 0;
        } else {
            v2 = (this->f0x20_64 != 0) & (this->f0x68_32 != 0);
        }
        if (v2 != 0) {
            this->f0x724_32 = 0;
        } else if (!(v1->f0x1490_f32 > 0.0f)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            this->f0x724_f32 = this->f0x724_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        } else {
            this->f0x724_32 = 0;
        }
    }
    if ((this->f0x8e8_8 & 0x20) == 0) {
        if ((uint8_t)sub_1417ac510(this) != 0) {
            sub_140073530(((struct class_14670d520 *)(local_20)), this->f0x118_32, this->f0x11c_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
                sub_1406860b0(((struct s_140014c20_0 *)(local_20)));
                this->f0x8e8_8 = this->f0x8e8_8 | 0x20;
            }
        }
    }
    return 0;
}

uint64_t sub_1417ac510(struct class_1466dcaa0 *a1)
{
    struct s_1417ac510_33 *v1;
    uint64_t v2;

    if (a1->f0x758_32 == 2) {
        v1 = (struct s_1417ac510_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v2 = ((uint64_t)(sub_1431fdf10(((struct s_1418e4a30_0 *)(v1->f0x63c0_64)))));
            if (v2 != 0) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return sub_1412765c0(a1);
}
