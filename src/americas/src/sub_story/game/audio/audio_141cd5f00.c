#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd5f00.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abbdb0.h"
#include "americas/src/sub_story/game/control/control_141a1be50.h"
#include "americas/src/sub_story/game/audio/audio_141cd3630.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805500.h"

void sub_141cd5f00(struct class_1463cac30 *a1, struct s_141cd5f00_1 *a2)
{
    struct s_141cd5f00_33 *v1;
    struct s_141cd5f00_34 *v2;
    uint32_t v3;
    uint128_t v4;
    uint8_t local_58[44];

    sub_145805500(a2);
    v1 = (struct s_141cd5f00_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_14025cea0(a1->f0x280_64, *(uint32_u *)a2->f0x38_64, 1);
    if ((uint8_t)sub_141a1c6d0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v2 = (struct s_141cd5f00_34 *)v1->f0xf8b0_64;
        if (v2 != NULL) {
            *(uint64_u *)local_58 = v2->f0x40_64;
            *(uint64_u *)&local_58[8] = 0xffffffff;
            *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = 0x3f80000000000000;
            *(uint32_u *)&local_58[40] = 0xed67e3f8;
            sub_144dd6e40(local_58);
        }
    }
    sub_140a0d870(a1->f0x280_64, *(uint32_u *)a2->f0x58_64, 0);
    sub_14025cea0(a1->f0x280_64, *(uint32_u *)a2->f0x28_64, 0);
    sub_14025cea0(a1->f0x280_64, *(uint32_u *)a2->f0x30_64, 1);
    v3 = *(uint32_u *)(v1->f0xf8d0_64 + 164);
    sub_140210950(a1->f0x280_64, *(uint32_u *)a2->f0x78_64, v3 != 0 ? v3 : 0xf6c9e526);
    v4 = v1->f0xfa38_32;
    sub_14042fa70(a1->f0x280_64, *(uint32_u *)a2->f0x60_64, v4);
    sub_14042fa70(a1->f0x280_64, *(uint32_u *)a2->f0x70_64, v4); return;
}
