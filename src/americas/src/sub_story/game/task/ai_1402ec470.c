#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402ec470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/system/system_1443c5570.h"
#include "americas/src/sub_story/game/system/system_144e34030.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1402ec470(struct s_1402ec470_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_1402ec470_38 *v4, *v6;
    void *v5;
    uint8_t local_58[36];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4464;
    *(ptr_u *)v1 = a1;
    if ((uint8_t)sub_1443c5570(a1, a2, 1) != 0) {
        *(uint64_u *)v1 = 0;
        return v1;
    }
    v2 = (uint32_t)sub_144e34030(a1);
    if (v2 == 0) {
        *(uint64_u *)v1 = 0;
        return v1;
    }
    v3 = sub_142495400(a1->f0x40_64);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e72fd0(local_58);
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4424) != *(uint64_u *)local_58 || *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4432) != *(uint64_u *)&local_58[8] || *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4448) != *(uint64_u *)&local_58[24] || *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4456) != *(uint32_u *)&local_58[32]) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452db2e0(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4424, 0);
    }
    if (v2 != 2) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_14248ce00(v4, *(uint32_u *)(a1->f0x10_64 + 8), a2, a3, 0);
        if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v4) != 0) {
                v5 = (void *)v4->f0x12198_64;
                while ((*(uint32_u *)v5 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v5, 0, 1);
                }
                sub_140056cb0(v4, __noarg, __noarg);
            }
        }
    } else {
        sub_1443c5b80(a1->f0x40_64, a2, __noarg, __noarg);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v6->f0x1237d_8 != 4) {
        v6->f0x1237d_8 = 4;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123fd_8 != 4) << 18) | (v6->f0x12520_64 & 0xfffffffffffbffff);
    }
    *(uint64_u *)v1 = 0;
    return v1;
}
