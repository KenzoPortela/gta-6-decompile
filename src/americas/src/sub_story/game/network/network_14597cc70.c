#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14597cc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_14116b500.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t sub_14597cc70(struct class_1463b81e0 *a1, struct s_14597ccb0_1 *a2)
{
    struct s_1419400d0_1 *v1;

    v1 = (struct s_1419400d0_1 *)sub_14597ccb0((void *)a1 + 2000, a2, a1->f0x20_64);
    if (v1 != NULL) {
        sub_1419400d0(a1, v1);
    }
    return v1 != NULL;
}

uint64_t sub_14597ccb0(struct s_141941080_0 *a1, struct s_14597ccb0_1 *a2, struct s_140bc95a0_1 *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_58[24];
    uint8_t local_40[16];

    v1 = sub_144f3a220(a2->f0x100_32);
    if (v1 == 0) {
        return 0;
    }
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0x1ffff;
    sub_14116b500(local_58, v1);
    sub_14597cd60(a1, local_40, local_58);
    v2 = *(uint32_u *)&local_40[12];
    return sub_14164d450((uint64_t)(v2 & 0xf) * 448 + ((uint64_t)(v2 >> 4) * 7184 + *(uint64_u *)local_40) + 48, a2, a3, 0);
}

void sub_14597cd60(struct s_141941080_0 *a1, struct s_14597cd60_1 *a2, struct s_14597cd60_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_141941080(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 & 0xf) * 448 + ((uint64_t)(v1 >> 4) * 7184 + a2->f0x0_64);
        *(uint128_u *)(v2 + 16) = 0;
        *(uint32_u *)(v2 + 32) = a3->f0x10_32;
        *(uint32_u *)(v2 + 36) = a3->f0x14_32;
        *(uint8_t *)(v2 + 64) = 255;
        *(uint64_u *)(v2 + 56) = v2 + 80;
        *(uint64_u *)(v2 + 48) = 1;
    }
    return;
}
