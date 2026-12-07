#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419f87f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

uint64_t sub_1419f87f0(struct s_1419f87f0_0 *a1)
{
    uint64_t v1;
    struct s_1419f87f0_32 *v2;
    struct s_1452cda60_1 *v3;

    v1 = sub_144f4e390(sub_140007d70(a1->f0x40_64), 23);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1419f87f0_32 *)a1->f0x48_64;
    if ((v2->f0x1e_8 & 8) == 0 && v2->f0x1d_8 == 0) {
        v3 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
        sub_1452cda60(v2, v3, 0, 0);
    }
    v1 = sub_1419f8850(a1);
    a1->f0x68_8 = a1->f0x68_8 | 1;
    return v1;
}

uint64_t sub_1419f8850(struct s_1419f8850_0 *a1)
{
    struct s_1419f8850_33 *v1;
    struct s_1407e3090_0 *v2;
    uint64_t v3, v9;
    struct s_1419f8850_34 *v4;
    uint8_t v5;
    struct s_1419f8850_35 *v6;
    uint32_t v7, v8;
    uint8_t local_70[24];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    sub_1453c08a0((void *)a1 + 120, v1->f0xc_64);
    sub_14132ae80((void *)a1 + 144, (uint64_t)v1->f0x14_32 | 0xffffffff00000000);
    sub_145412a40((void *)a1 + 168, (uint64_t)v1->f0x18_32 | 0xffffffff00000000);
    v2 = (struct s_1407e3090_0 *)sub_144e66270(v1->f0x1c_32);
    if ((uint32_t)(uint64_t)v2 != 0) {
        v3 = v1->f0x1c_32;
        *(uint64_u *)local_70 = 0;
        *(uint64_u *)&local_70[8] = 0xffffffff00000000;
        *(uint32_u *)&local_70[16] = 0;
        sub_145412a40(local_70, v3 | 0xffffffff00000000);
        v4 = (struct s_1419f8850_34 *)sub_140007d70(a1->f0x40_64);
        v5 = v4->f0x30_8;
        v2 = (struct s_1407e3090_0 *)sub_1453df200(v5);
        if (v2 != NULL) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
            v7 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            v9 = *(uint64_u *)&local_70[16];
            *(uint128_t *)local_58 = *(uint128_u *)local_70;
            *(ptr_u *)local_38 = local_58;
            *(uint64_u *)&local_58[16] = v9;
            *(uint32_u *)&local_58[24] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((v8 << 5) & 0xffc00000);
            *(uint32_u *)&local_58[28] = 0;
            *(ptr_u *)&local_38[8] = (void *)sub_1441370d0;
            *(ptr_u *)&local_38[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            v2 = (struct s_1407e3090_0 *)sub_1407e3090(v2, v4, 0x461e92af, local_38);
        }
    }
    return (uint64_t)v2;
}
