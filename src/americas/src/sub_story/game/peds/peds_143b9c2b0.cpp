#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143b9c2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/peds/peds_143b9c260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465344b0::vf4(uint64_t a2)
{
    uint64_t v1;
    struct s_140a51600_1 *v2;
    struct s_140a236a0_0 *v3;
    uint32_t v4;
    uint32_t local_abc;
    uint8_t local_ab8[400];
    uint8_t local_928[2296];

    v1 = this->vt->vf9(this, a2, 0);
    v2 = (struct s_140a51600_1 *)this->vt->vf7(this, a2, 1);
    if (((v2 == NULL) | (v1 == 0)) != 0) {
        return 0;
    }
    v3 = (struct s_140a236a0_0 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 24))), this->f0x14_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_abc = 15;
        sub_1406d2e80(((struct s_1406d2e80_0 *)(local_928)), ((void *)(v1)), v2, &local_abc);
        sub_1406d5560(local_ab8, local_928);
        v4 = (uint32_t)sub_140a236a0(v3, ((struct s_140a22350_1 *)(local_ab8)), (__clobbered_r8 & 0xffffffffffffff00) | this->f0x10_8);
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
    }
    return v4;
}
