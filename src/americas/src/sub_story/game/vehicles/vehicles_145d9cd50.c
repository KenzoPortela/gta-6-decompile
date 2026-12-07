#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9cd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/audio/audio_1408e6580.h"
#include "americas/src/sub_story/game/peds/peds_1408e65f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140b5ff20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/renderer/renderer_141406220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1a10.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_145d9cd50(struct class_146523ca0 *a1)
{
    struct s_145d9cd50_32 *v1;
    void *v2, *v16;
    struct s_145d9cd50_33 *v3;
    uint32_t v4, v9, v11, v12, v14, v20;
    struct s_145d9cd50_34 *v5;
    struct s_14017c310_0 *v6;
    struct s_145d9cd50_36 *v7, *v10;
    uint8_t v8;
    float v13;
    struct s_145d9cd50_37 *v15;
    struct s_145d9cd50_38 *v17;
    struct s_14501bc50_0 *v18;
    struct s_145d9cd50_39 *v19;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_145d9cd50_32 *)a1->f0x10_64;
    v2 = (void *)sub_144e6ea40(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145d9cd50_33 *)sub_1408e65f0(sub_1408e6580((uint8_t)sub_141ad1a10(a1) != 0 ? (uint64_t)a1 + 1904 : (uint64_t)a1 + 1832));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x8_32;
    local_48 = v4;
    v5 = (struct s_145d9cd50_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v5 != NULL) {
        v5->f0xe8c_32 = *(uint32_u *)&g_14abbef40;
    }
    v6 = (struct s_14017c310_0 *)sub_144e6e9f0(v2);
    *(uint8_t *)local_50 = 1;
    sub_140264ac0(v6, 0xf2eca174, local_50, 2);
    sub_1404b8950(v6, 0x23a840f0, &local_48, 2);
    *(uint32_u *)local_50 = *(uint32_u *)(a1->f0x488_64 + 452);
    sub_14017c310(v6, 0x435c1146, local_50, 2);
    *(float_u *)local_50 = *(float_u *)(a1->f0x498_64 + 196) * 0.33333334f;
    sub_14017c310(v6, 0x1ef9cba0, local_50, 2);
    *(uint32_u *)local_50 = *(uint32_u *)(a1->f0x488_64 + 516);
    sub_14017c310(v6, 0x251ff23c, local_50, 2);
    v7 = (struct s_145d9cd50_36 *)a1->f0x498_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = v7->f0x40_32 - 3;
        v8 = v9 < 2;
    }
    *(uint8_t *)local_50 = v8;
    sub_140264ac0(v6, 0x848d1597, local_50, 2);
    *(uint8_t *)local_50 = (*(uint8_t *)(a1->f0x498_64 + 848) >> 3) & 1;
    sub_140264ac0(v6, 0xea53b977, local_50, 2);
    *(uint8_t *)local_50 = 1;
    sub_140264ac0(v6, 0x7d6555d5, local_50, 2);
    sub_1404b8950(v6, 0x33247b79, (void *)a1 + 2036, 2);
    v10 = (struct s_145d9cd50_36 *)a1->f0x498_64;
    v11 = v10->f0x40_32;
    if (v11 - 3 < 2) {
        *(float_u *)local_50 = f32_max_x86(*(float_u *)(a1->f0x488_64 + 452), 2.0f);
        sub_14017c310(v6, 0x435c1146, local_50, 2);
        v10 = (struct s_145d9cd50_36 *)a1->f0x498_64;
        v12 = v10->f0x40_32;
    } else {
        v12 = v11;
    }
    if (v12 - 1 < 2) {
        *(uint32_u *)local_50 = *(uint32_u *)&g_14abbef40;
        sub_1404b8950(v6, 0x74e44ddf, local_50, 0x8000);
        v10 = (struct s_145d9cd50_36 *)a1->f0x498_64;
    }
    v13 = *(float_u *)((void *)v10 + ((uint32_t)!(v10->f0x104_f32 > v10->f0xe4_f32) << 5) + 228);
    local_44 = !(0.75f > v13) ? (uint32_t)!(1.5f > v13) + 1 : 0;
    sub_1404b8950(v6, 0x2860edb, &local_44, 2);
    v14 = v1->f0x9c_32;
    v15 = (struct s_145d9cd50_37 *)sub_144e371c0(v14);
    if (v15 != NULL) {
        if ((uint8_t)sub_144def740(v15->f0x10_32, 2) == 0) {
            v16 = (void *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v14, 2);
            if (v16 != NULL) {
                sub_141be0790(v16 + 8144, v4);
                sub_14004f4b0(v16);
            }
        }
    }
    v17 = (struct s_145d9cd50_38 *)sub_1450718b0(v1, 1);
    if (v17 != NULL) {
        sub_14501bda0(v17->f0x308_64, v17->f0x2a45_8, local_50, v17->f0x2b14_16, v17->f0x2b16_8);
        v18 = *(ptr_u *)local_50;
        v19 = (struct s_145d9cd50_39 *)sub_14501bc50(v18);
        if ((uint8_t)sub_141406220(v19->f0x4_32, v19->f0x8_64) != 0) {
            v20 = *(uint32_u *)&g_14a9b3f50;
            if ((uint32_t)sub_140b5ff20(sub_14501bc50(v18), 0, 2000, 0.5f, v20, 1) >= 3) {
                sub_140c5aec0(v2, 0x1abf5e1a, 1, 1000);
            }
        }
    }
    return;
}
