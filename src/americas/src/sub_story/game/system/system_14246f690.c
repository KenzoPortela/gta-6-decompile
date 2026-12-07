#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246f690.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_14246f320.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_14246f690(struct s_14246f690_0 *a1)
{
    struct s_14246f690_32 *v1;
    struct s_14246f690_33 *v2;
    void *v3, *v4;
    uint32_t v5, v7;
    uint64_t v6, v8, v9;
    struct s_14246f690_35 *v10;
    struct s_14246f690_36 *v11;
    struct s_1452cda60_1 *v12;
    uint64_t local_400;
    uint8_t local_3f8[16];
    uint32_t local_3e0;
    uint8_t local_3d8[752];
    uint8_t local_5e[46];

    v1 = (struct s_14246f690_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14246f690_33 *)v1->f0x290_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x348_64;
    if (v3 == NULL) {
        return;
    }
    if (VCALL(v3, 11)(v3)   == 0) {
        return;
    }
    v4 = (void *)v2->f0x348_64;
    v5 = *(uint32_u *)(VCALL(v4, 11)(v4)   + 156);
    if ((uint8_t)sub_144da28f0(v5) == 0) {
        return;
    }
    *(uint32_u *)local_3d8 = 0xcd6ec91;
    sub_14246f320(&local_400, v2, local_3d8);
    v6 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(&local_400, local_3d8);
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3d8 = v6 | 0xffffffff00000000;
    sub_145213ee0(local_3d8, local_3f8);
    v7 = *(uint32_u *)local_3f8;
    sub_145213ee0(&local_400, &local_3e0);
    if (v7 == local_3e0) {
        return;
    }
    sub_1452b3070(local_3d8);
    VCALL(v1, 25)(v1, local_3f8);
    *(uint128_t *)local_3d8 = *(uint128_t *)local_3f8;
    v8 = VCALL(v1, 20)(v1, 0);
    v9 = local_400;
    *(uint64_u *)&local_3d8[744] = v8;
    sub_1404a7310(a1, v9, 0, local_3d8, 1);
    v10 = (struct s_14246f690_35 *)a1->f0x48_64;
    v11 = (struct s_14246f690_36 *)v10->f0x8_64;
    if (v11 != NULL && (v11->f0x4_8 & 1) == 0) {
        v12 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
        sub_1452cda60(v10, v12, 1, 1);
    }
    sub_144de1380(local_5e);
    return;
}
