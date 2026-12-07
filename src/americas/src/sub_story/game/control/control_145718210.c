#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145718210.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/animation/animation_142b8e820.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"

void sub_145718210(struct class_146337d60 *a1, struct s_145718210_1 *a2, struct s_145718210_2 *a3)
{
    struct s_144e4e3b0_3 *v1;
    struct s_1453de340_3 *v2;
    uint32_t v3;

    if ((uint8_t)sub_140bb6f70(a3->f0x0_32, a3->f0x4_32) == 0) {
        return;
    }
    v1 = (struct s_144e4e3b0_3 *)sub_1457182d0(a3);
    if (v1 == NULL) {
        return;
    }
    sub_140b9df60(a2->f0x50_64, 0xc43edf34, v1);
    v2 = (struct s_1453de340_3 *)sub_1402a23d0(a3->f0x8_32, 0x6f0783f5);
    if (v2 != NULL) {
        sub_140a0d870(a2->f0x50_64, 0xdd9c63dc, v2);
    }
    sub_140210930(a2->f0x50_64, 0x9fa85dc6, a3->f0xc_8);
    sub_1402f0750(a2->f0x50_64, 0xa8dde1e5);
    sub_145718340(a1, a2);
    v3 = a1->f0x2b8_32;
    a1->f0x2b8_16 = v3 | 0x10;
    if (a3->f0xc_8 == 1) {
        a1->f0x2b8_16 = v3 | 0x810;
    }
    return;
}

uint64_t sub_1457182d0(void *a1)
{
    uint32_t v1, v4;
    struct s_1457182d0_32 *v2;
    void *v3;

    v1 = *(uint32_u *)a1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab73ae8;
        v3 = (void *)v2->f0x28_64;
        v4 = (uint32_t)sub_141abd610(v2->f0x20_32, v3, v1);
        if (v4 != -1) {
            return sub_1403854c0(v3 + (uint64_t)(v4 >> 4) * 272 + ((v4 & 0xf) << 4) + 20, a1 + 4);
        }
    }
    return 0;
}

void sub_145718340(struct class_146337d60 *a1, struct s_145718340_1 *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    sub_140dce540(a1);
    local_60 = (uint64_t)sub_142b8e9e0;
    sub_144dd57c0(local_38, a1, 0, &local_60, 8);
    *(ptr_u *)&local_38[24] = (void *)sub_1403b4dc0;
    v1 = *(uint128_u *)local_38;
    v2 = *(uint64_u *)&local_38[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
    *(uint64_u *)&local_58[24] = v2;
    *(uint128_u *)local_58 = v1;
    sub_140a53010(a2->f0x50_64, (void *)a1 + 1880, 0x61499fea, local_58, 1);
    return;
}
