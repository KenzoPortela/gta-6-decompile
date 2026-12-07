#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430c0d90.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"

void sub_1430c0d90(struct class_1466503a0 *a1)
{
    struct s_1453de340_3 *v1;
    struct s_1430c0d90_32 *v2;
    uint32_t v3, v4;
    uint8_t local_48[44];

    sub_14025cea0(a1->f0x280_64, 0x7aac47a3, 1);
    sub_140b9df60(a1->f0x280_64, 0x4c3fd74a, a1->f0x940_64);
    sub_14042fa70(a1->f0x280_64, 0x1167ea70, 0.0);
    v1 = (struct s_1453de340_3 *)sub_1402a23d0(0x20ba5761, 0x6f0783f5);
    sub_140a0d870(a1->f0x280_64, 0xf64031c8, v1);
    v2 = (struct s_1430c0d90_32 *)a1->f0x940_64;
    if (v2 == NULL) {
        sub_14025cea0(a1->f0x280_64, 0x8dbfdf6d, 0);
    } else {
        *(uint64_u *)local_48 = v2->f0x40_64;
        *(uint64_u *)&local_48[8] = 0xffffffff;
        *(uint64_u *)&local_48[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[32] = 0x3f80000000000000;
        *(uint32_u *)&local_48[40] = 0x61dda5f0;
        sub_144dd6e40(local_48);
        v3 = *(uint32_u *)&local_48[16];
        v4 = *(uint32_u *)(*(uint64_u *)local_48 + 28) & 0x7fffffff;
        sub_14025cea0(a1->f0x280_64, 0x8dbfdf6d, v3 != v4);
        if (v3 != v4) {
            return;
        }
    }
    sub_140210950(a1->f0x280_64, 0x38d0152b, *(uint32_u *)(a1->f0x950_64 + 168)); return;
}
