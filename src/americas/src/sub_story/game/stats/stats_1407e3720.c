#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e3720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/renderer/renderer_144550a00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_1407e3720(struct class_1461d7020 *a1)
{
    uint32_t v1, v2, v3, v5, v7, v9, v11, v15;
    struct s_1452dfd90_0 *v4;
    struct s_1452dfd90_0 *v6;
    struct s_1452dfd90_0 *v8;
    struct s_1452dfd90_0 *v10;
    struct s_1452dfd90_0 *v12;
    struct s_1404cafc0_0 *v13;
    uint64_t v14;

    v1 = *(uint32_u *)&g_14abbef50;
    v2 = a1->f0x7674_32 + v1;
    a1->f0x7674_32 = v2;
    if (v2 < 4000) {
        v3 = v1;
    } else {
        if (a1->f0x7668_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v4 = (struct s_1452dfd90_0 *)a1->f0x7668_64;
            if (v4 != NULL) {
                sub_1452dfd90(v4, (void *)a1 + 0x7668);
            }
            a1->f0x7668_64 = 0;
            sub_144d9dab0(&g_14abbf350);
            v3 = *(uint32_u *)&g_14abbef50;
        } else {
            v3 = v1;
        }
        a1->f0x7670_32 = 0;
    }
    v5 = a1->f0x7684_32 + v3;
    a1->f0x7684_32 = v5;
    if (v5 >= 4000) {
        if (a1->f0x7678_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v6 = (struct s_1452dfd90_0 *)a1->f0x7678_64;
            if (v6 != NULL) {
                sub_1452dfd90(v6, (void *)a1 + 0x7678);
            }
            a1->f0x7678_64 = 0;
            sub_144d9dab0(&g_14abbf350);
            v3 = *(uint32_u *)&g_14abbef50;
        }
        a1->f0x7680_32 = 0;
    }
    v7 = a1->f0x7694_32 + v3;
    a1->f0x7694_32 = v7;
    if (v7 >= 4000) {
        if (a1->f0x7688_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v8 = (struct s_1452dfd90_0 *)a1->f0x7688_64;
            if (v8 != NULL) {
                sub_1452dfd90(v8, (void *)a1 + 0x7688);
            }
            a1->f0x7688_64 = 0;
            sub_144d9dab0(&g_14abbf350);
            v3 = *(uint32_u *)&g_14abbef50;
        }
        a1->f0x7690_32 = 0;
    }
    v9 = a1->f0x76a4_32 + v3;
    a1->f0x76a4_32 = v9;
    if (v9 >= 4000) {
        if (a1->f0x7698_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v10 = (struct s_1452dfd90_0 *)a1->f0x7698_64;
            if (v10 != NULL) {
                sub_1452dfd90(v10, (void *)a1 + 0x7698);
            }
            a1->f0x7698_64 = 0;
            sub_144d9dab0(&g_14abbf350);
            v3 = *(uint32_u *)&g_14abbef50;
        }
        a1->f0x76a0_32 = 0;
    }
    v11 = v3 + a1->f0x76b4_32;
    a1->f0x76b4_32 = v11;
    if (v11 >= 4000) {
        if (a1->f0x76a8_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v12 = (struct s_1452dfd90_0 *)a1->f0x76a8_64;
            if (v12 != NULL) {
                sub_1452dfd90(v12, (void *)a1 + 0x76a8);
            }
            a1->f0x76a8_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        a1->f0x76b0_32 = 0;
    }
    v13 = *(ptr_u *)&g_14ab56e38;
    if (v13 != NULL) {
        v14 = sub_1404cafc0(v13);
        v15 = *(uint32_u *)&g_14abbef50;
        if ((uint8_t)v14 != 0) {
            a1->f0xaf7c_32 = a1->f0xaf7c_32 + v15;
            a1->f0xaf80_32 = 0;
        } else {
            a1->f0xaf80_32 = a1->f0xaf80_32 + v15;
            sub_1407e3af0(a1);
            sub_1407e39c0(a1);
            a1->f0xaf7c_32 = 0;
        }
    }
    return;
}

void sub_1407e39c0(struct class_1461d7020 *a1)
{
    void *v1, *v2, *v4;
    uint128_t v3;
    struct s_1451fcd90_0 *v5;
    uint32_t v6;
    uint64_t v7, v8;
    uint8_t local_3f8[8];
    uint8_t local_3f0[8];
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_5e[38];

    if (a1->f0xaf87_8 != 1) {
        return;
    }
    v1 = (void *)a1 + 0x76f4;
    if (sub_144da31b0(v1) != 0) {
        return;
    }
    v2 = (void *)a1 + 0x7550;
    local_3e8 = *(uint128_t *)v2;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_3e8,   &v3);
    if (*(uint32_u *)&g_147591480 < 2000) {
        return;
    }
    if (a1->f0x7640_64 == 0 || a1->f0x7648_32 < 10) {
        a1->f0xaf87_8 = 0;
        return;
    }
    a1->f0xaf87_8 = 0;
    sub_1452b3070(&local_3d8);
    v4 = (void *)a1 + 32;
    local_3d8 = *(uint128_t *)v2;
    v5 = (struct s_1451fcd90_0 *)a1->f0x7650_64;
    v6 = a1->f0x765c_32;
    if (as_f32((uint32_t)v3) > 100.0f) {
        v7 = (uint64_t)local_3f8;
        v8 = 0x93f32379;
    } else {
        v7 = (uint64_t)local_3f0;
        v8 = 0xda17134c;
    }
    sub_1451fcd00(v5, v6, v7, v8);
    sub_1404a75b0(v4, *(uint64_u *)v7, v1, &local_3d8);
    sub_144de1380(local_5e);
    a1->f0xaf87_8 = 0;
    return;
}

void sub_1407e3af0(struct class_1461d7020 *a1)
{
    void *v1;
    struct s_1407e3af0_32 *v2, *v7;
    struct class_1461dcdf0 *v3;
    uint8_t v4;
    uint128_t v5;
    struct s_1404a7680_0 *v6;
    uint64_t v8, v10, v11;
    struct s_1451fcd90_0 *v9;
    uint8_t local_420[8];
    uint8_t local_418[8];
    uint8_t local_410[8];
    uint128_t local_408;
    uint8_t local_3f8[16];
    uint8_t local_3e8[688];
    uint8_t local_6e[23];

    if (a1->f0xaf86_8 != 1) {
        return;
    }
    v1 = (void *)a1 + 0x76ec;
    if (sub_144da31b0(v1) != 0) {
        return;
    }
    v2 = (struct s_1407e3af0_32 *)a1->f0x7708_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct class_1461dcdf0 *)a1->f0x7498_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = ((int32_t (*)(FD_ANYARGS))v3->vt->vf2)(v3)   < 1;
        v2 = (struct s_1407e3af0_32 *)a1->f0x7708_64;
    }
    local_408 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_408, local_3f8);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_3f8,   &v5);
    if (*(uint32_u *)&g_147591480 < (!(as_f32((uint32_t)v5) > 100.0f) ? (uint32_t)350 : 700)) {
        return;
    }
    if ((uint32_t)sub_144550a60(a1->f0x7708_64) >= 25) {
        v6 = (struct s_1404a7680_0 *)sub_14506c3d0(*(uint32_u *)(a1->f0x7708_64 + 156));
        if (v6 != NULL) {
            a1->f0xaf86_8 = 0;
            sub_1452b3070(local_3e8);
            v7 = (struct s_1407e3af0_32 *)a1->f0x7708_64;
            *(uint64_u *)&local_3e8[680] = sub_145020220(v7->f0x30_8, v7->f0x9c_32);
            *(uint8_t *)&local_6e[22] = 0;
            if (as_f32((uint32_t)v5) > 100.0f) {
                if (v4 != 0) goto L_b17;
                v8 = (uint64_t)local_420;
                v9 = (struct s_1451fcd90_0 *)a1->f0x7650_64;
                v10 = a1->f0x765c_32;
                v11 = 0xa88a1963;
            } else {
                v9 = (struct s_1451fcd90_0 *)a1->f0x7650_64;
                v10 = a1->f0x765c_32;
                if (v4 == 0) {
                    v8 = (uint64_t)local_410;
                    v11 = 0x9d0a93aa;
                } else {
                    v8 = (uint64_t)local_418;
                    v11 = 0xdb4ad363;
                }
            }
            sub_1451fcd00(v9, v10, v8, v11);
            sub_1404a75b0(v6, *(uint64_u *)v8, v1, local_3e8);
        L_b17:
            sub_144de1380(local_6e);
        }
    }
    a1->f0xaf86_8 = 0;
    sub_14546b690((void *)a1 + 0x7708, 0);
    return;
}
