#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a2860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/camera/camera_141fdb990.h"
#include "americas/src/sub_story/game/peds/peds_1437e2760.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1466854c0::sub_1455a2860()
{
    struct s_1455a2860_33 *v1;
    void *v2;
    uint32_t v3, v4;
    struct s_1437e2760_0 *v5;
    uint32_t local_1c;

    v1 = (struct s_1455a2860_33 *)sub_144eae890(this->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1451cada0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x53c_32;
    if (v3 == 0 || this->f0x540_32 == -1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v4 = this->f0x53c_32;
    }
    local_1c = v4;
    sub_141fdb990(v2, &local_1c, 14, 3, 2000);
    if (this->f0x548_32 == 0) {
        v5 = (struct s_1437e2760_0 *)sub_1406663a0(v1->f0x9c_32);
        if (v5 != NULL) {
            this->f0x548_32 = (uint32_t)sub_1437e2760(v5, 0xee3b2d31, 1);
        }
    }
    return;
}
