#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/physics/physics_1409f5840.h"
#include "americas/src/sub_story/game/peds/peds_14506ce90.h"
#include "americas/src/sub_story/game/task/ai_145246990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1409f56d0(struct s_1409f56d0_0 *a1, struct s_1409f56d0_1 *a2, void *a3)
{
    uint8_t v1;
    uint16_t v2;
    uint64_t v3, v4, v8;
    void *v5, *v7;
    struct s_140862600_1 *v6;
    uint64_t local_a0;
    uint32_t local_98;

    if (a2->f0x0_32 != 0) {
        v1 = 0;
    } else if (a2->f0x4_32 != 0 || a2->f0x70_64 != 0 || a2->f0x3c_32 != 0 || a2->f0x40_64 != 0 || a2->f0x58_64 != 0 || a2->f0x4c_32 != 0) {
        v1 = 0;
    } else {
        v1 = a2->f0x64_32 == 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (v1 != 0) {
        return 0;
    }
    v2 = a1->f0x18_16;
    if (v2 == 0) {
        return 1;
    }
    local_a0 = v2;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)a1->f0x10_64;
        v6 = (struct s_140862600_1 *)sub_1409f5840(v5, (uint32_t)v3);
        if (v6 == NULL) goto continue_b18;
        v7 = v5 + v4;
        v8 = sub_1409f5800(v7);
        sub_140862600(&local_98, v6, (uint32_t)v8, *(uint32_u *)(a1->f0x10_64 + v4 + 32));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_98 = local_98 | *(uint32_u *)a3;
        if ((uint8_t)sub_145246990(a2, &local_98) == 0) {
            return 0;
        }
    continue_b18:
        v3 = v3 + 1;
        v4 = v4 + 72;
    } while (local_a0 != v3);
    return 1;
}

int32_t sub_1409f5800(struct s_14506ce90_0 *a1)
{
    struct s_1409f5800_32 *v1;
    uint32_t v2;

    v1 = (struct s_1409f5800_32 *)sub_14506ce90(a1, 1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xdc4c43fa)   == 0) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x1c_32;
    }
    return v2;
}
