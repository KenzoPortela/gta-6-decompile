#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/network/network_14037d3c0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038abf0.h"
#include "americas/src/sub_story/game/peds/peds_140392ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/stats/stats_1407ba8a0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_14100c8e0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/audio/audio_14129d070.h"
#include "americas/src/sub_story/game/text/text_1413d7480.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7d20.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/animation/animation_141c47940.h"
#include "americas/src/sub_story/game/network/network_141d26d70.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aac0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/system/system_14225dd10.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e0b0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/network/network_1422afac0.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/control/control_1422da8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422fa620.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14230ef90.h"
#include "americas/src/sub_story/game/streaming/streaming_14230f020.h"
#include "americas/src/sub_story/game/streaming/streaming_14230f080.h"
#include "americas/src/sub_story/game/streaming/streaming_14230f0e0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423513b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423514c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351660.h"
#include "americas/src/sub_story/game/frontend/frontend_142351700.h"
#include "americas/src/sub_story/game/streaming/streaming_1423577f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14235b210.h"
#include "americas/src/sub_story/game/frontend/frontend_14235b270.h"
#include "americas/src/sub_story/game/scene/scene_14238faa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d70.h"
#include "americas/src/sub_story/game/frontend/frontend_1423981d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a5410.h"
#include "americas/src/sub_story/game/frontend/StngPrev.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"
#include "americas/src/sub_story/game/network/network_143242570.h"
#include "americas/src/sub_story/game/network/network_1432425a0.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a150.h"
#include "americas/src/sub_story/game/text/text_144083f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_1450556f0.h"
#include "americas/src/sub_story/game/peds/peds_145055e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/scene/scene_145a0ec50.h"
#include "americas/src/sub_story/game/scene/scene_145a0eca0.h"
#include "americas/src/sub_story/game/scene/scene_145b6e7c0.h"
#include "americas/src/sub_story/game/system/system_145ba9920.h"
#include "americas/src/sub_story/game/system/system_145ba9a20.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9b20.h"

uint64_t sub_14239abd0(struct s_14239abd0_0 *a1)
{
    struct class_146195790 *v1;
    struct s_14239abd0_32 *v2;
    uint32_t v3;

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = (struct s_14239abd0_32 *)v1->vt->vf9(v1);
    v3 = (v2->f0x174_32 ^ a1->f0x184_32) | (a1->f0x180_32 ^ v2->f0x170_32);
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
}

void sub_14239ac10(struct s_14239ac30_0 *a1)
{
    sub_14239ac30(a1);
    sub_14239ac70(a1); return;
}

void sub_14239ac30(struct s_14239ac30_0 *a1)
{
    if ((uint8_t)sub_14239b290(((struct s_1423036c0_0 *)(((char *)((void *)a1)) + 4104)), a1->f0x1b70_32) != 0) {
        sub_14239b480(a1);
    }
    a1->f0x1b8c_8 = 0;
    return;
}

void sub_14239ac70(struct s_14239ac70_0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_28;
    local_28 = (uint64_t)a1;
    *(ptr_u *)&local_20[8] = (void *)sub_14239acc0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14239ad40(((struct s_1423036c0_0 *)(((char *)((void *)a1)) + 4104)), a1->f0x1b70_32, ((uint64_t)(local_20)));
    return;
}

uint64_t sub_14239acc0(void *a1, void *a2)
{
    void *v1, *v3, *v4;
    struct s_14239acc0_32 *v2;
    uint32_t v5, v6;
    uint32_t local_28;
    uint32_t local_24;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_14239acc0_32 *)sub_14239b200(a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (void *)v2->f0x50_64;
    v4 = ((char *)(v1)) + 16;
    sub_1422474d0(&local_24, ((struct s_1422474d0_1 *)(v4)), v3);
    v5 = local_24;
    if (v5 != 0) {
        sub_14239b240(((char *)(v1)) + 4896, v5);
    }
    v2 = (struct s_14239acc0_32 *)sub_1422470e0(&local_28, v4, v3);
    v6 = local_28;
    if (v6 != 0) {
        v2 = (struct s_14239acc0_32 *)sub_14239b260(((char *)(v1)) + 4896, v6);
    }
    return (uint64_t)v2;
}

void sub_14239ad40(struct s_14239ad40_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    int32_t v2;
    uint8_t local_1b8[32];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[212];
    uint8_t local_a8[32];
    uint8_t local_88[40];
    uint8_t local_60[48];

    local_198 = a2;
    *(v256_u *)&local_188[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    if ((uint64_t)a1 + 320 == (uint64_t)local_188) {
        v1 = 0;
    } else {
        v2 = a1->f0x210_32;
        *(uint32_u *)&local_188[208] = v2;
        if (v2 == 0) {
            v1 = 0;
        } else {
            memcpy(&local_188[16], ((char *)((void *)a1)) + 336, (int64_t)v2 << 2);
            v1 = *(uint32_u *)&local_188[208];
        }
    }
    *(uint32_u *)&local_188[208] = v1 + 1;
    *(uint32_u *)(local_1b8 + ((int64_t)(int32_t)v1 << 2) + 64) = 0x950fc840;
    *(ptr_u *)&local_60[8] = &local_194;
    *(ptr_u *)local_60 = local_188;
    *(uint64_u *)local_88 = a3;
    local_194 = 0;
    *(uint32_u *)&local_88[8] = a2;
    *(ptr_u *)&local_88[16] = &local_18c;
    *(ptr_u *)&local_88[24] = local_188;
    local_18c = 0;
    v3 = *(int32_u *)&local_188[208];
    *(ptr_u *)&local_60[16] = &local_190;
    *(ptr_u *)&local_60[24] = local_88;
    *(ptr_u *)&local_88[32] = &local_190;
    *(ptr_u *)&local_60[32] = &local_18c;
    *(ptr_u *)&local_60[40] = &local_198;
    *(ptr_u *)local_188 = &local_188[16];
    local_190 = 0;
    *(ptr_u *)local_a8 = local_60;
    *(ptr_u *)&local_a8[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_a8[8] = (void *)sub_14239aeb0;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    *(uint64_u *)&local_188[8] = v3;
    sub_14239afe0(a1->f0x21c_32, a1->f0x220_64, ((uint64_t)(local_a8)));
    return;
}

int8_t sub_14239aeb0(struct s_14239aeb0_0 *a1, struct s_14239aeb0_1 *a2)
{
    void *v1;
    struct s_14239aeb0_32 *v2, *v6, *v9;
    uint32_t v3;
    int32_t v4, v7;
    uint64_t v5, v8, v10, v11, v12;
    uint32_t local_44;
    uint8_t local_40[32];

    if (a2->f0x18_8 != 1) {
        v1 = (void *)a1->f0x8_64;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        return *(int32_u *)a1->f0x20_64 > *(int32_u *)a1->f0x28_64;
    }
    v2 = (struct s_14239aeb0_32 *)a1->f0x0_64;
    sub_141b19d80(&local_44, *(uint32_u *)a1->f0x8_64);
    v3 = local_44;
    if (v3 != 0) {
        v4 = v2->f0xd0_32;
        v2->f0xd0_32 = v4 + 1;
        *(uint32_u *)(((char *)((void *)v2)) + ((int64_t)v4 << 2) + 16) = v3;
        v5 = (int32_t)v2->f0xd0_32;
        v2->f0x0_64 = (uint64_t)v2 + 16;
        v2->f0x8_64 = v5;
    }
    *(uint32_u *)a1->f0x10_64 = 0;
    v6 = (struct s_14239aeb0_32 *)a1->f0x0_64;
    v7 = v6->f0xd0_32;
    v6->f0xd0_32 = v7 + 1;
    *(uint32_u *)(((char *)((void *)v6)) + ((int64_t)v7 << 2) + 16) = 0xabb1e011;
    v8 = (int32_t)v6->f0xd0_32;
    v6->f0x8_64 = v8;
    v6->f0x0_64 = (uint64_t)v6 + 16;
    *(uint64_u *)local_40 = a1->f0x18_64;
    *(ptr_u *)&local_40[8] = (void *)sub_14239b070;
    *(ptr_u *)&local_40[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_14239b160(a2->f0x4_32, ((void *)(a2->f0x8_64)), ((uint64_t)(local_40)));
    v9 = (struct s_14239aeb0_32 *)a1->f0x0_64;
    if (v9->f0x8_64 != 0) {
        v10 = (int32_t)v9->f0xd0_32;
        v11 = v10 - 1;
        v9->f0xd0_32 = v11;
        v9->f0x0_64 = (uint64_t)v9 + 16;
        v9->f0x8_64 = v11;
        if ((uint32_t)v11 != 0) {
            v12 = v10 - 2;
            v9->f0xd0_32 = v12;
            v9->f0x8_64 = v12;
        }
    }
    v1 = (void *)a1->f0x8_64;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return *(int32_u *)a1->f0x20_64 > *(int32_u *)a1->f0x28_64;
}

void sub_14239afe0(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422ac430;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14239b020(a1, a2, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_14239b020(uint32_t a1, uint64_t a2, struct s_14239b020_2 *a3)
{
    uint64_t v1, v2, v3, v4;

    if (a1 == 0) {
        return;
    }
    v1 = ((uint64_t)a1 << 5) - 32;
    do {
        v2 = a3->f0x0_64;
        v3 = a3->f0x8_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(a2);
        } else {
            v4 = ((fn_t)v3)(v2);
        }
        if ((uint32_t)v4 != 0) break;
        a2 = a2 + 32;
        v1 = v1 - 32;
    } while (v1 != -32);
    return;
}

int8_t sub_14239b070(struct s_14239b070_0 *a1, struct s_14239b070_1 *a2)
{
    struct s_14239b070_32 *v1, *v9;
    uint32_t v2;
    int32_t v3;
    uint64_t v4, v6, v7, v8, v10;
    struct s_14239b070_33 *v5;
    void *v11, *v12;
    uint32_t local_24;

    VCALL(a2, 8)(a2);
    if (a2->f0x38_8 != 2) {
        if (a1->f0x8_32 == *(uint32_u *)a1->f0x10_64) {
            v1 = (struct s_14239b070_32 *)a1->f0x18_64;
            sub_141b19d80(&local_24, *(uint32_u *)a1->f0x20_64);
            v2 = local_24;
            if (v2 != 0) {
                v3 = v1->f0xd0_32;
                v1->f0xd0_32 = v3 + 1;
                *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v3 << 2) + 16) = v2;
                v4 = (int32_t)v1->f0xd0_32;
                v1->f0x0_64 = (uint64_t)v1 + 16;
                v1->f0x8_64 = v4;
            }
            v5 = (struct s_14239b070_33 *)a1->f0x0_64;
            v6 = a1->f0x18_64;
            v7 = v5->f0x0_64;
            v8 = v5->f0x8_64;
            if (v7 == 0) {
                ((fn_t)v8)(a2, v6);
            } else {
                ((fn_t)v8)(v7, a2, v6);
            }
            v9 = (struct s_14239b070_32 *)a1->f0x18_64;
            if (v9->f0x8_64 != 0) {
                v10 = (int64_t)(int32_t)v9->f0xd0_32 - 1;
                v9->f0xd0_32 = v10;
                v9->f0x0_64 = (uint64_t)v9 + 16;
                v9->f0x8_64 = v10;
            }
        }
        v11 = (void *)a1->f0x10_64;
        *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
    } else {
        v11 = (void *)a1->f0x10_64;
    }
    v12 = (void *)a1->f0x20_64;
    *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
    return *(int32_u *)v11 > (int32_t)a1->f0x8_32;
}

void sub_14239b160(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422ac430;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14239b1a0(a1, a2, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_14239b1a0(uint32_t a1, void *a2, struct s_14239b1a0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (a1 == 0) {
        return;
    }
    v1 = ((uint64_t)a1 << 3) - 8;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(((char *)(a2)) + v2);
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            v6 = ((fn_t)v5)(v3);
        } else {
            v6 = ((fn_t)v5)(v4, v3);
        }
        if ((uint32_t)v6 != 0) break;
        if (v1 != v2) {
            v2 = v2 + 8;
        } else {
            break;
        }
    }
    return;
}

void *sub_14239b200(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_14239b280(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

int32_t sub_14239b240(void *a1, uint32_t a2)
{
    return sub_14231fbf0(((char *)(a1)) + 536, a2, 2);
}

int32_t sub_14239b260(void *a1, uint32_t a2)
{
    return sub_14231fbf0(((char *)(a1)) + 524, a2, 2);
}

void sub_14239b280(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687e218;
    return;
}

int32_t sub_14239b290(struct s_14239b290_0 *a1, int32_t a2)
{
    uint32_t v1, v2, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v18, v19;
    uint64_t v3;
    uint8_t v4;
    int32_t v8, v16, v17;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a1->f0x128_32;
    v2 = a2;
    local_4c = 0;
    v3 = sub_14239c530(a1->f0x21c_32, ((struct s_14148feb0_0 *)(a1->f0x220_64)), &local_4c);
    sub_145a0eca0(((char *)((void *)a1)) + 552, local_4c, 0);
    sub_145a0ec50(a1, (uint32_t)v3);
    sub_145ba9a20(a1);
    v4 = ((uint32_t)v3 != v1) | a1->f0x230_8;
    v5 = ((uint64_t)&local_4c & 0xffffffffffffff00) | v4;
    if (a2 >= 0 && v4 != 0) {
        v6 = a1->f0x234_32;
        if (v6 != (uint32_t)a2) {
            if (v6 != -1) {
                v7 = v6;
            } else {
                v7 = a1->f0x238_32;
            }
            v2 = v7;
        }
    }
    local_40 = 0;
    local_48 = 0;
    local_50 = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_14239c580(a1, v2, &local_40, &local_48, ((uint64_t)(&local_50))) == 0), 0)) {
        if (v4 == 0) {
            return v5;
        }
        v8 = local_50;
    } else {
        v9 = local_50;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            if (a1->f0x124_32 == v9) {
                return v5;
            }
            a1->f0x124_32 = v9;
            VCALL(a1, 5)(a1, v9);
            return v5;
        }
        a1->f0x124_32 = v9;
        v8 = v9;
    }
    v10 = a1->f0x118_32;
    if ((uint32_t)v3 < 18) {
        v11 = 0;
    } else {
        v12 = a1->f0x12c_32;
        v13 = ~(v8 >> 31) & v8;
        if (__builtin_expect(!!(((v10 == 0) & (v13 < v12)) != 0), 0)) {
            sub_145ba9a20(a1);
            goto L_b27;
        }
        v14 = v10 + 17;
        if (v2 == (uint32_t)a2 && v14 != v1 && v14 <= (uint32_t)v3) {
            sub_145ba9a20(a1);
            goto L_b27;
        }
        v15 = v12 >> 1;
        v16 = v10 - v13 + v15;
        if (v16 < 1) {
            v17 = v15 - v14 + v13;
            if (v17 < 1) {
                v18 = v10;
            } else {
                v18 = (uint32_t)(v15 + (uint64_t)(uint32_t)v17 - 1) * v15 / v15 + v10;
            }
            v19 = (uint32_t)v3 - 17;
            v11 = v18 < v19 ? v18 : v19;
        } else {
            v11 = v10 - (uint32_t)(v15 + (uint64_t)(uint32_t)v16 - 1) * v15 / v15;
        }
    }
    if (v11 != v10) {
        sub_14230f0e0(a1);
        sub_145a0ec50(a1, (uint32_t)v3);
        sub_145ba9920(a1, v11, 17, 0, 0);
    } else {
        sub_145ba9a20(a1);
    }
L_b27:
    sub_14230f080(a1);
    a1->f0x230_8 = 0;
    return v5;
}

void sub_14239b480(struct s_14239b480_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[32];
    uint8_t local_148[48];
    uint8_t local_118[212];

    *(ptr_u *)local_148 = &local_184;
    *(ptr_u *)&local_148[8] = &local_170;
    *(ptr_u *)&local_148[16] = &local_178;
    *(ptr_u *)&local_148[24] = &local_180;
    *(ptr_u *)&local_148[32] = &local_188;
    local_188 = 0;
    *(ptr_u *)local_168 = local_148;
    *(ptr_u *)&local_148[40] = local_118;
    *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
    local_170 = 0;
    local_178 = 0;
    local_180 = 0;
    local_184 = 0;
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a1)) + 4104;
    *(ptr_u *)&local_168[8] = (void *)sub_14239b600;
    *(ptr_u *)&local_168[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_168[24] = (void *)sub_140004380;
    sub_14239ad40(((struct s_1423036c0_0 *)(v1)), a1->f0x1b70_32, ((uint64_t)(local_168)));
    sub_14239b6e0(((struct s_1423036c0_0 *)(v1)), a1->f0x1b70_32, ((struct s_14006a130_0 *)(local_118)));
    sub_14239b740(((struct s_14239bef0_0 *)(((char *)((void *)a1)) + 4896)), ((void *)(local_170)));
    v2 = ((char *)((void *)a1)) + 6576;
    sub_14239b750(((struct class_1461c4118 *)(v2)), local_178);
    sub_14239b770(((struct class_1461c4118 *)(v2)), ((void *)(local_180)));
    v3 = sub_14231fbf0(((char *)((void *)a1)) + 7028, local_184, 2);
    sub_14239b7e0(((struct s_14239b7e0_0 *)(a1)));
    if ((uint8_t)v3 != 0) {
        sub_14239b830(((struct s_14239b830_0 *)(a1)));
    }
    sub_14231fbf0(((char *)((void *)a1)) + 7032, local_188, 2);
    sub_14239ac70(a1);
    sub_14239b880(a1);
    return;
}

void sub_14239b600(struct s_14239b600_0 *a1, struct s_14239b600_1 *a2, struct s_14239b600_2 *a3)
{
    uint64_t v1, v2, v3, v8, v9, v10;
    uint32_t v4;
    struct s_14239b600_32 *v5;
    int32_t v6;
    void *v7;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    *(uint32_u *)a1->f0x0_64 = a2->f0x24_32;
    local_24 = 0x58e5e37f;
    v1 = VCALL(a2, 1)(a2, &local_24);
    *(uint64_u *)a1->f0x8_64 = v1;
    local_20 = 0xd8b96ac4;
    v2 = VCALL(a2, 1)(a2, &local_20);
    *(uint64_u *)a1->f0x10_64 = v2;
    local_1c = 0x1f11db1;
    v3 = VCALL(a2, 1)(a2, &local_1c);
    *(uint64_u *)a1->f0x18_64 = v3;
    v4 = a2->f0x28_32;
    if (((v4 != 0) & (a2->f0x38_8 == 1)) == 1) {
        *(uint32_u *)a1->f0x20_64 = v4;
    }
    v5 = (struct s_14239b600_32 *)a1->f0x28_64;
    if ((void *)v5 == a3) {
        sub_14263c8e0(a2->f0x1c_32);
        return;
    }
    v6 = a3->f0xd0_32;
    v7 = ((char *)((void *)v5)) + 16;
    v5->f0xd0_32 = v6;
    if (v6 == 0) {
        v8 = 0;
    } else {
        v9 = (int64_t)v6 << 2;
        v10 = 0;
        do {
            *(uint32_u *)(((char *)(v7)) + v10) = *(uint32_u *)(((char *)((void *)a3)) + v10 + 16);
            v10 = v10 + 4;
        } while (v9 != v10);
        v8 = (int32_t)v5->f0xd0_32;
    }
    v5->f0x0_64 = (uint64_t)v7;
    v5->f0x8_64 = v8;
    sub_14263c8e0(a2->f0x1c_32);
    return;
}

void sub_14239b6e0(struct s_14239b6e0_0 *a1, uint32_t a2, struct s_14239b6e0_2 *a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    a1->f0x234_32 = a2;
    if ((void *)&a1->f0x240_64 == a3) {
        return;
    }
    v1 = a3->f0xd0_32;
    v2 = ((char *)((void *)a1)) + 592;
    a1->f0x310_32 = v1;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (int64_t)v1 << 2;
        v5 = 0;
        do {
            *(uint32_u *)(((char *)(v2)) + v5) = *(uint32_u *)(((char *)((void *)a3)) + v5 + 16);
            v5 = v5 + 4;
        } while (v4 != v5);
        v3 = (int32_t)a1->f0x310_32;
    }
    a1->f0x240_64 = (uint64_t)v2;
    a1->f0x248_64 = v3;
    return;
}

void sub_14239b740(struct s_14239bef0_0 *a1, void *a2)
{
    sub_14239bef0(a1, a2, 0, 0); return;
}

void sub_14239b750(struct s_14239b750_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0x150_64 == a2), 0)) {
        return;
    }
    a1->f0x150_64 = a2;
    sub_14239ba10(a1); return;
}

void sub_14239b770(struct s_14239b770_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_1c;

    if (a2 != NULL) {
        v1 = VCALL(a2, 3)(a2);
        if ((uint8_t)v1 != a1->f0x180_8) {
            sub_14239b960(((struct s_1409a12c0_32 *)(a1)), (uint8_t)v1);
            a1->f0x180_8 = v1;
        }
        VCALL(a2, 2)(a2, &local_1c);
        sub_14231fbf0(((char *)((void *)a1)) + 324, local_1c, 0);
    }
    return;
}

int32_t sub_14239b7e0(struct s_14239b7e0_0 *a1)
{
    uint64_t rdx;
    uint64_t v1;
    void *v2;

    if (a1->f0x1b74_32 != 0xf4683e38) {
        if (a1->f0x1234_32 != 0x5926d505) {
            v1 = (rdx & 0xffffffffffffff00) | 1;
        } else {
            v2 = (void *)a1->f0x1b00_64;
            v1 = (uint32_t)sub_14239b950(v2);
        }
    } else {
        v1 = 0;
    }
    return sub_140b84c10(((char *)((void *)a1)) + 7040, v1, 0);
}

int32_t sub_14239b830(struct s_14239b830_0 *a1)
{
    uint64_t rdx;
    uint32_t v1;

    v1 = a1->f0x1b74_32;
    if (v1 == 0) {
        rdx = (rdx & 0xffffffffffffff00) | 1;
        if ((a1->f0x1b83_8 & 1) != 0) {
            return sub_140b84c10(((char *)((void *)a1)) + 7046, rdx, 0);
        }
    }
    rdx = (rdx & 0xffffffffffffff00) | (((v1 == 0x2e57a6d0) & a1->f0x1b84_8) | ((v1 == 0xf61ce5b7) & a1->f0x1b85_8));
    return sub_140b84c10(((char *)((void *)a1)) + 7046, rdx, 0);
}

void sub_14239b880(struct s_14239b880_0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_28;
    local_28 = (uint64_t)a1;
    *(ptr_u *)&local_20[8] = (void *)sub_14239b8d0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14239ad40(((struct s_1423036c0_0 *)(((char *)((void *)a1)) + 4104)), a1->f0x1b70_32, ((uint64_t)(local_20)));
    return;
}

struct s_14239b8d0_16 *sub_14239b8d0(void *a1, void *a2)
{
    struct s_14239b8d0_32 *v1;
    struct s_14239b8d0_16 *v2;
    uint64_t v3, v7;
    struct s_14239b8d0_33 *v4;
    struct s_14239b8d0_34 *v5;
    void *v6;

    v1 = ((struct s_1400b2cf0_35 *)(*(ptr_u *)a1));
    v2 = (struct s_14239b8d0_16 *)sub_14239b200(a2);
    if (v2 == NULL) {
        return v2;
    }
    if (v1->f0x370_32 == 0) {
        v3 = 0;
        return ((struct s_14239b8d0_16 *)(sub_140b84c10(((char *)((void *)v1)) + 7042, v3, 2)));
    }
    v4 = (struct s_14239b8d0_33 *)v2->f0x40_64;
    if (v4 == NULL) {
        v5 = (struct s_14239b8d0_34 *)v2->f0x48_64;
        if (v5 == NULL) {
            v3 = 0;
            return ((struct s_14239b8d0_16 *)(sub_140b84c10(((char *)((void *)v1)) + 7042, v3, 2)));
        }
        v6 = (void *)v5->f0x10_64;
    } else {
        v6 = *(ptr_u *)v4->f0x8_64;
    }
    if (v6 != NULL) {
        v7 = VCALL(v6, 1)(v6, *(uint32_u *)&g_1498d5374);
        if (v7 != 0) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)v7 == 0xab58062c);
            return ((struct s_14239b8d0_16 *)(sub_140b84c10(((char *)((void *)v1)) + 7042, v3, 2)));
        }
    }
    v3 = 0;
    return ((struct s_14239b8d0_16 *)(sub_140b84c10(((char *)((void *)v1)) + 7042, v3, 2)));
}

uint64_t sub_14239b950(void *a1)
{
    uint64_t rax;

    if (a1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(a1, 1)(a1);
}

int32_t sub_14239b960(struct s_14239b960_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t local_24;
    uint64_t local_20;

    sub_1432bd470(a2);
    if ((uint8_t)sub_1432bd550() == 0) {
        v1 = sub_14239b9d0(a1, 0, 0);
        a1->f0x181_8 = 1;
        return v1;
    }
    sub_1432bdd50(&local_24);
    sub_1432bdd40(&local_20);
    return sub_14239b9d0(a1, local_20, local_24);
}

int32_t sub_14239b9d0(void *a1, uint64_t a2, uint32_t a3)
{
    sub_1423578f0(((char *)(a1)) + 312, a2, 0);
    return sub_14231fbf0(((char *)(a1)) + 320, a3, 0);
}

void sub_14239ba10(struct s_14239ba10_0 *a1)
{
    struct s_140787a70_0 *v1;
    void *v2, *v5;
    uint32_t v3, v4, v6, v12, v14;
    uint32_t v7, v10, v11;
    uint64_t v8, v13, v15, v16, v17;
    struct class_1461c40c0 *v9;
    uint8_t v18;
    uint8_t local_248[52];
    uint32_t local_214;
    uint64_t local_210;
    uint32_t local_204;
    uint8_t local_200[16];
    uint8_t local_1f0[196];
    uint8_t local_128[32];
    uint8_t local_108[196];

    VCALL(&a1->f0x8_64, 18)(((char *)((void *)a1)) + 8);
    sub_144ec8b40();
    v1 = (struct s_140787a70_0 *)sub_140787a40();
    *(v256_u *)&local_1f0[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f0[40] = v256(0, 0, 0, 0);
    *(uint64_u *)local_1f0 = 0xae0ab7f672417e17;
    *(uint32_u *)&local_1f0[192] = 3;
    *(uint32_u *)&local_1f0[8] = 0x5926d505;
    *(ptr_u *)local_200 = local_1f0;
    *(uint64_u *)&local_200[8] = 3;
    v2 = (void *)a1->f0x150_64;
    if (v2 != NULL) {
        *(uint64_u *)&local_1f0[12] = 0x2b2c0552514d4ddd;
        *(uint32_u *)&local_1f0[192] = 5;
        *(uint64_u *)&local_200[8] = 5;
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2);
        v4 = 0;
        while (v3 != v4) {
            v5 = (void *)a1->f0x150_64;
            local_214 = 0;
            local_210 = 0;
            VCALL(v5, 4)(v5, v4, &local_214, &local_210);
            if (local_214 == 0 && local_210 == 0) goto continue_b17;
            sub_141b19d80(&local_204, v4);
            v6 = local_204;
            if (v6 != 0) {
                v7 = *(uint32_u *)&local_1f0[192];
                *(uint32_u *)&local_1f0[192] = v7 + 1;
                *(uint32_u *)(local_248 + ((int64_t)v7 << 2) + 88) = v6;
                v8 = *(int32_u *)&local_1f0[192];
                *(ptr_u *)local_200 = local_1f0;
                *(uint64_u *)&local_200[8] = v8;
            }
            v9 = (struct class_1461c40c0 *)sub_144f97130(64);
            if (v9 != NULL) {
                v10 = *(uint32_u *)&local_1f0[192];
                *(uint32_u *)&local_128[8] = 1;
                *(ptr_u *)local_128 = (void *)&g_146318d70;
                *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_108 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_108[192] = v10;
                if (v10 == 0) {
                    v11 = 0;
                } else {
                    memcpy(local_108, local_1f0, (int64_t)v10 << 2);
                    v11 = *(uint32_u *)&local_108[192];
                }
                *(ptr_u *)&local_128[16] = local_108;
                *(uint64_u *)&local_128[24] = v11;
                ((struct class_1461c40c0 *)(v9))->ctor(local_128);
            }
            v12 = local_214;
            if (v12 == 0) {
                sub_14239bde0(v9, local_210, v1, ((struct s_1403873b0_32 *)(local_200)));
            } else {
                sub_14239bdb0(v9, v12, v1, ((struct s_1403873b0_32 *)(local_200)));
            }
            sub_141b19dd0(((struct class_1463158c0 *)(((char *)((void *)a1)) + 8)), v9);
            if (*(uint64_u *)&local_200[8] != 0) {
                v13 = (int64_t)*(int32_u *)&local_1f0[192] - 1;
                *(uint32_u *)&local_1f0[192] = v13;
                *(ptr_u *)local_200 = local_1f0;
                *(uint64_u *)&local_200[8] = v13;
            }
        continue_b17:
            v14 = v4 + 1;
            v4 = v14;
        }
        if (*(uint64_u *)&local_200[8] != 0) {
            v15 = *(int32_u *)&local_1f0[192];
            v16 = v15 - 1;
            *(uint32_u *)&local_1f0[192] = v16;
            *(ptr_u *)local_200 = local_1f0;
            *(uint64_u *)&local_200[8] = v16;
            if ((uint32_t)v16 != 0) {
                v17 = v15 - 2;
                *(uint32_u *)&local_1f0[192] = v17;
                *(uint64_u *)&local_200[8] = v17;
            }
        }
    }
    v18 = (uint8_t)sub_14239b950(((void *)(a1->f0x150_64)));
    *(uint8_t *)local_128 = v18 ^ 1;
    sub_140389260(((char *)((void *)a1)) + 328, local_128, v1, ((struct s_1403873b0_32 *)(local_200)), 0xe046f9d0);
    if (v18 == 1) {
        sub_14239be10(((void *)(a1->f0x150_64)));
    }
    return;
}

struct class_1461c40c0 *class_1461c40c0::ctor(void *a2)
{
    struct class_1461c40c0 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_1461c40c0_vtbl *)((void *)&g_1466259a0));
    self->f0x10_64 = (uint64_t)&g_1466259f8;
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x18_64 = VCALL(a2, 1)(a2);
    self->f0x28_8 = 0;
    self->vt = ((struct class_1461c40c0_vtbl *)((void *)&g_1461c40c0));
    self->f0x10_64 = (uint64_t)&g_1461af828;
    self->f0x30_32 = 0;
    self->f0x38_64 = 0;
    return self;
}

void sub_14239bdb0(struct class_1461c40c0 *a1, uint32_t a2, struct s_140787a70_0 *a3, struct s_140388560_3 *a4)
{
    uint32_t local_4;

    local_4 = a2;
    sub_140388560(((char *)((void *)a1)) + 48, &local_4, a3, a4, 0xb5a7cd47);
    return;
}

void sub_14239bde0(struct class_1461c40c0 *a1, uint64_t a2, struct s_140787a70_0 *a3, struct s_14239be30_3 *a4)
{
    uint64_t local_8;

    local_8 = a2;
    sub_14239be30(((char *)((void *)a1)) + 56, &local_8, a3, a4, 0x6844ca32);
    return;
}

void sub_14239be10(void *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    v1 = VCALL(a1, 3)(a1);
    sub_14263c830((uint32_t)v1); return;
}

void sub_14239be30(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_14239be30_3 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3;
    int32_t v4;
    uint8_t local_30[8];

    if (*(uint64_u *)a1 == *(uint64_u *)a2) {
        return;
    }
    v1 = a5;
    if (v1 == 0) {
        v2 = a4->f0x8_64;
        v3 = (void *)a4->f0x0_64;
    } else {
        v4 = a4->f0xd0_32;
        v3 = ((char *)((void *)a4)) + 16;
        a4->f0xd0_32 = v4 + 1;
        *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)v4 << 2) + 16) = v1;
        v2 = (int32_t)a4->f0xd0_32;
        a4->f0x0_64 = (uint64_t)v3;
        a4->f0x8_64 = v2;
    }
    sub_1403877d0(((struct s_140005030_32 *)(local_30)), v3, v2);
    if (v2 != 0) {
        v5 = (int64_t)(int32_t)a4->f0xd0_32 - 1;
        a4->f0xd0_32 = v5;
        a4->f0x0_64 = (uint64_t)a4 + 16;
        a4->f0x8_64 = v5;
    }
    sub_1422b1260(a1, *(uint64_u *)a2, a3, local_30);
    return;
}

struct class_14659e650 *class_1461c40c0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146878fc8));
}

void sub_14239bef0(struct s_14239bef0_0 *a1, void *a2, struct s_14239bef0_2 *a3, struct s_14239bef0_3 *a4)
{
    int32_t v1, v9;
    void *v2, *v8, *v11;
    uint64_t v3, v4, v5, v10;
    uint32_t v6, v7;
    uint8_t local_108[212];

    VCALL(&a1->f0xd8_64, 18)(((char *)((void *)a1)) + 216);
    if ((((void *)a3 == a1) | (a3 == NULL)) == 0) {
        v1 = a3->f0xd0_32;
        v2 = ((char *)((void *)a1)) + 16;
        a1->f0xd0_32 = v1;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = (int64_t)v1 << 2;
            v5 = 0;
            do {
                *(uint32_u *)(((char *)(v2)) + v5) = *(uint32_u *)(((char *)((void *)a3)) + v5 + 16);
                v5 = v5 + 4;
            } while (v4 != v5);
            v3 = (int32_t)a1->f0xd0_32;
        }
        a1->f0x0_64 = (uint64_t)v2;
        a1->f0x8_64 = v3;
    }
    if (a2 == NULL) {
        v6 = 0;
        v7 = 0;
    } else {
        VCALL(a2, 1)(a2, local_108);
        v6 = *(uint32_u *)local_108;
        v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2);
        if (a4 == NULL) {
            v8 = (void *)VCALL(a2, 3)(a2, 0);
            sub_14239c0b0(a1, v8);
        } else {
            *(v256_u *)&local_108[180] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_108 = v256(0, 0, 0, 0);
            if ((void *)local_108 != a4) {
                v9 = a4->f0xd0_32;
                *(uint32_u *)&local_108[208] = v9;
                if (v9 == 0) {
                    v10 = 0;
                } else {
                    memcpy(&local_108[16], ((char *)((void *)a4)) + 16, (int64_t)v9 << 2);
                    v10 = *(int32_u *)&local_108[208];
                }
                *(ptr_u *)local_108 = &local_108[16];
                *(uint64_u *)&local_108[8] = v10;
            }
            VCALL(a2, 4)(a2, 0, local_108);
            v11 = (void *)VCALL(a2, 3)(a2, 0);
            sub_14239c0a0(a1, v11, 0, ((struct s_14037d3c0_0 *)(local_108)));
        }
    }
    sub_14239c0c0(a1, v6);
    sub_14239c0e0(a1, v7);
    return;
}

void sub_14239c0a0(struct s_14239c240_0 *a1, void *a2, uint64_t a3, struct s_14239c240_2 *a4)
{
    sub_14239c100(a1, a2, a3, a4); return;
}

void sub_14239c0b0(struct s_14239c240_0 *a1, void *a2)
{
    sub_14239c100(a1, a2, 0, 0); return;
}

int32_t sub_14239c0c0(void *a1, uint32_t a2)
{
    return sub_14231fbf0(((char *)(a1)) + 520, a2, 2);
}

void sub_14239c0e0(void *a1, uint32_t a2)
{
    sub_145a0eca0(((char *)(a1)) + 552, a2, 2); return;
}

void sub_14239c100(struct s_14239c240_0 *a1, void *a2, uint32_t a3, struct s_14239c240_2 *a4)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    uint8_t local_48[8];

    if (a2 == NULL) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        VCALL(a2, 1)(a2, local_48);
        v1 = *(uint32_u *)local_48;
        VCALL(a2, 2)(a2, local_48);
        v2 = *(uint64_u *)local_48;
        VCALL(a2, 3)(a2, local_48);
        v3 = *(uint32_u *)local_48;
        VCALL(a2, 4)(a2, local_48);
        v4 = *(uint64_u *)local_48;
    }
    sub_14239c1e0(a1, a3);
    sub_14239b260(a1, v1);
    sub_14239c200(a1, v2);
    sub_14239b240(a1, v3);
    sub_14239c220(a1, v4);
    if (a4 != NULL) {
        sub_14239c240(a1, a2, a4);
    }
    return;
}

void sub_14239c1e0(void *a1, uint32_t a2)
{
    sub_145a0eca0(((char *)(a1)) + 556, a2, 2); return;
}

void sub_14239c200(void *a1, uint64_t a2)
{
    sub_1423578f0(((char *)(a1)) + 528, a2, 2); return;
}

void sub_14239c220(void *a1, uint64_t a2)
{
    sub_1423578f0(((char *)(a1)) + 544, a2, 2); return;
}

void sub_14239c240(struct s_14239c240_0 *a1, void *a2, struct s_14239c240_2 *a3)
{
    uint32_t v1, v4, v7, v13, v15;
    uint32_t v2, v8, v11, v12;
    uint64_t v3, v5, v9, v14;
    void *v6;
    struct s_14239c240_32 *v10;
    uint8_t local_248[40];
    uint32_t local_220;
    uint32_t local_21c;
    uint8_t local_218[212];
    uint8_t local_140[32];
    uint8_t local_120[196];

    VCALL(&a1->f0xd8_64, 18)(((char *)((void *)a1)) + 216);
    if (a2 == NULL) {
        return;
    }
    if (a3->f0x8_64 == 0) {
        return;
    }
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2);
    if (v1 == 0) {
        return;
    }
    *(v256_u *)&local_218[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_218 = v256(0, 0, 0, 0);
    if ((void *)local_218 != a3) {
        v2 = a3->f0xd0_32;
        *(uint32_u *)&local_218[208] = v2;
        if (v2 == 0) {
            v3 = 0;
        } else {
            memcpy(&local_218[16], ((char *)((void *)a3)) + 16, (int64_t)v2 << 2);
            v3 = *(int32_u *)&local_218[208];
        }
        *(ptr_u *)local_218 = &local_218[16];
        *(uint64_u *)&local_218[8] = v3;
    }
    VCALL(a2, 6)(a2, local_218);
    v4 = 0;
    do {
        v5 = v4;
        v6 = (void *)VCALL(a2, 7)(a2, v5);
        if (v6 == NULL) goto continue_b19;
        VCALL(a2, 8)(a2, v5);
        sub_141b19d80(&local_21c, v4);
        v7 = local_21c;
        if (v7 != 0) {
            v8 = *(uint32_u *)&local_218[208];
            *(uint32_u *)&local_218[208] = v8 + 1;
            *(uint32_u *)(local_248 + ((int64_t)v8 << 2) + 64) = v7;
            v9 = *(int32_u *)&local_218[208];
            *(ptr_u *)local_218 = &local_218[16];
            *(uint64_u *)&local_218[8] = v9;
        }
        v10 = (struct s_14239c240_32 *)sub_144f97130(48);
        if (__builtin_expect(!!(v10 != NULL), 1)) {
            v11 = *(uint32_u *)&local_218[208];
            *(uint32_u *)&local_140[8] = 1;
            *(ptr_u *)local_140 = (void *)&g_146318d70;
            *(v256_u *)&local_120[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_120[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_120[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_120[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_120[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_120 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_120[192] = v11;
            if (v11 == 0) {
                v12 = 0;
            } else {
                memcpy(local_120, &local_218[16], (int64_t)v11 << 2);
                v12 = *(uint32_u *)&local_120[192];
            }
            *(ptr_u *)&local_140[16] = local_120;
            *(uint64_u *)&local_140[24] = v12;
            VCALL(v6, 5)(v6, &local_220);
            v13 = local_220;
            *(uint128_u *)v10 = 0;
            v10->f0x10_64 = 0;
            ((struct class_146209118 *)((struct class_146209118 *)v10))->ctor_14();
            v10->f0x0_64 = (uint64_t)&g_1466259a0;
            v10->f0x10_64 = (uint64_t)&g_1466259f8;
            v10->f0x18_64 = 0;
            v10->f0x20_32 = v13;
            v10->f0x18_64 = VCALL(local_140, 1)(local_140);
            v10->f0x0_64 = (uint64_t)&g_146625940;
            v10->f0x10_64 = (uint64_t)&g_1461af828;
            v10->f0x28_8 = 0;
            sub_141b19dd0(((struct class_1463158c0 *)(((char *)((void *)a1)) + 216)), v10);
        }
        if (*(uint64_u *)&local_218[8] != 0) {
            v14 = (int64_t)*(int32_u *)&local_218[208] - 1;
            *(uint32_u *)&local_218[208] = v14;
            *(ptr_u *)local_218 = &local_218[16];
            *(uint64_u *)&local_218[8] = v14;
        }
    continue_b19:
        v15 = v4 + 1;
        v4 = v15;
    } while (v1 != v4);
    return;
}

int32_t sub_14239c530(uint32_t a1, struct s_14239c710_0 *a2, void *a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    if (a1 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = 0;
        v3 = (uint64_t)a1 << 5;
        do {
            v4 = (uint32_t)sub_14239c710(a2);
            if (v4 != 0) {
                *(uint32_u *)a3 = *(uint32_u *)a3 + v4;
                v2 = (uint32_t)v2 + 1;
            }
            a2 = ((struct s_14148feb0_0 *)(((char *)((void *)a2)) + 32));
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (v2 << 1) - 1;
    }
    return v1 + *(uint32_u *)a3;
}

int8_t sub_14239c580(struct s_14239c580_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[40];

    v1 = (void *)a5;
    local_7c = a2;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    *(uint32_u *)v1 = 0xffffffff;
    *(ptr_u *)&local_58[8] = &local_80;
    *(uint32_u *)local_58 = a2;
    *(ptr_u *)&local_58[16] = a3;
    *(ptr_u *)&local_58[24] = v1;
    local_80 = 0;
    *(ptr_u *)local_38 = v1;
    *(ptr_u *)&local_38[8] = local_58;
    *(ptr_u *)&local_38[16] = &local_80;
    *(ptr_u *)&local_38[24] = &local_7c;
    *(ptr_u *)&local_38[32] = a4;
    *(ptr_u *)local_78 = local_38;
    *(ptr_u *)&local_78[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_78[8] = (void *)sub_14239c630;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_14239afe0(a1->f0x21c_32, a1->f0x220_64, ((uint64_t)(local_78)));
    return *(uint64_u *)a3 != 0;
}

int32_t sub_14239c630(struct s_14239c630_0 *a1, struct s_14239c630_1 *a2)
{
    void *v1, *v2;
    uint8_t local_30[32];

    if (a2->f0x18_8 != 1) {
        if (*(int32_u *)a1->f0x10_64 <= *(int32_u *)a1->f0x18_64) {
            return 0;
        }
    } else {
        v1 = (void *)a1->f0x0_64;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        *(uint64_u *)local_30 = a1->f0x8_64;
        *(ptr_u *)&local_30[8] = (void *)sub_14239c6c0;
        *(ptr_u *)&local_30[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_14239b160(a2->f0x4_32, ((void *)(a2->f0x8_64)), ((uint64_t)(local_30)));
        if (*(int32_u *)a1->f0x10_64 <= *(int32_u *)a1->f0x18_64) {
            v2 = (void *)a1->f0x0_64;
            *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
            return 0;
        }
    }
    *(ptr_u *)a1->f0x20_64 = a2;
    return 1;
}

int8_t sub_14239c6c0(struct s_14239c6c0_0 *a1, struct s_14239c6c0_1 *a2)
{
    void *v1, *v2;
    uint32_t v3;
    int32_t v4, v5;

    VCALL(a2, 8)(a2);
    if (a2->f0x38_8 != 2) {
        v1 = (void *)a1->f0x18_64;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        v2 = (void *)a1->f0x8_64;
        v3 = *(uint32_u *)v2 + 1;
        *(uint32_u *)v2 = v3;
        v4 = v3;
    } else {
        v4 = *(uint32_u *)a1->f0x8_64;
    }
    v5 = a1->f0x0_32;
    if (v4 > v5) {
        *(ptr_u *)a1->f0x10_64 = a2;
    }
    return v4 > v5;
}

int32_t sub_14239c710(struct s_14239c710_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5, v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v7 = VCALL(v6, 8)(v6);
            v5 = v5 + 8;
            v2 = v2 + (uint8_t)v7;
        } while (v4 != v5);
    }
    a1->f0x18_8 = v2 != 0;
    return v2;
}

void *class_146625920::ctor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 32;
    sub_142351660(((struct s_142351660_0 *)(((char *)((void *)this)) + 504)));
    *(ptr_u *)v1 = (void *)&g_146625810;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_146625840;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1466258f0;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146625900;
    this->vt = ((struct class_146625920_vtbl *)((void *)&g_146625920));
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 224)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    return v1;
}

void *class_146625900::ctor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 24;
    sub_142351660(((struct s_142351660_0 *)(((char *)((void *)this)) + 512)));
    *(ptr_u *)v1 = (void *)&g_146625810;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_146625840;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1466258f0;
    this->vt = ((struct class_146625900_vtbl *)((void *)&g_146625900));
    this->f0x8_64 = (uint64_t)&g_146625920;
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 232)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    return v1;
}

void *class_1466258f0::ctor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 16;
    sub_142351660(((struct s_142351660_0 *)(((char *)((void *)this)) + 520)));
    *(ptr_u *)v1 = (void *)&g_146625810;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146625840;
    this->vt = ((struct class_1466258f0_vtbl *)((void *)&g_1466258f0));
    this->f0x8_64 = (uint64_t)&g_146625900;
    this->f0x10_64 = (uint64_t)&g_146625920;
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 240)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    return v1;
}

void *class_146625840::ctor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 8;
    sub_142351660(((struct s_142351660_0 *)(((char *)((void *)this)) + 528)));
    *(ptr_u *)v1 = (void *)&g_146625810;
    this->vt = ((struct class_146625840_vtbl *)((void *)&g_146625840));
    this->f0x8_64 = (uint64_t)&g_1466258f0;
    this->f0x10_64 = (uint64_t)&g_146625900;
    this->f0x18_64 = (uint64_t)&g_146625920;
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 248)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    return v1;
}

struct class_1461c6140 *class_1461c6140::deleting_dtor(uint32_t a2)
{
    sub_142351660(((struct s_142351660_0 *)(((char *)((void *)this)) + 536)));
    this->vt = ((struct class_1461c6140_vtbl *)((void *)&g_146625810));
    this->f0x8_64 = (uint64_t)&g_146625840;
    this->f0x10_64 = (uint64_t)&g_1466258f0;
    this->f0x18_64 = (uint64_t)&g_146625900;
    this->f0x20_64 = (uint64_t)&g_146625920;
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 256)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct s_1401ebae0_34 *class_1461c6140::vf3()
{
    struct s_14239c9f0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144fd9d80_16 *v5;
    uint64_t local_38;

    v1 = (struct s_14239c9f0_32 *)this->f0x220_64;
    v2 = this->f0x21c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + (uint64_t)v1;
        do {
            sub_1422fa620(v1);
            v1->f0x4_32 = 0;
            v4 = v1->f0x8_64;
            sub_144fc9930(&local_38, 0);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            sub_144fd9d80(local_38);
            v1->f0x8_64 = 0;
            v1->f0x0_32 = 0;
            sub_144fc9930(&local_38, 0);
            sub_144fd9d80(local_38);
            v1->f0x8_64 = 0;
            v1 = ((struct s_14148feb0_0 *)(((char *)((void *)v1)) + 32));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_14239c9f0_32 *)this->f0x220_64;
    }
    this->f0x21c_32 = 0;
    sub_144fc9930(&local_38, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    v5 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_38);
    this->f0x220_64 = 0;
    this->f0x218_32 = 0;
    return v5;
}

int32_t class_1461c6140::vf4(uint32_t a2, uint32_t a3)
{
    return sub_14239caf0(this, a2, a3);
}

int32_t sub_14239caf0(struct class_1461c6140 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    int32_t v2;
    uint32_t v4;
    uint8_t local_1e8[43];
    uint8_t local_1bd;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[212];
    uint8_t local_c8[32];
    uint8_t local_a8[56];
    uint8_t local_70[64];

    *(v256_u *)&local_1a8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    if ((uint64_t)a1 + 320 == (uint64_t)local_1a8) {
        v1 = 0;
    } else {
        v2 = a1->f0x210_32;
        *(uint32_u *)&local_1a8[208] = v2;
        if (v2 == 0) {
            v1 = 0;
        } else {
            memcpy(&local_1a8[16], ((char *)((void *)a1)) + 336, (int64_t)v2 << 2);
            v1 = *(uint32_u *)&local_1a8[208];
        }
    }
    *(uint32_u *)&local_1a8[208] = v1 + 1;
    *(uint32_u *)(local_1e8 + ((int64_t)(int32_t)v1 << 2) + 80) = 0x950fc840;
    local_1ac = 0;
    local_1b8 = 0;
    v3 = *(int32_u *)&local_1a8[208];
    *(ptr_u *)local_1a8 = &local_1a8[16];
    local_1b0 = 0;
    local_1b4 = 0;
    *(uint64_u *)&local_1a8[8] = v3;
    a1->f0x230_8 = 0;
    *(ptr_u *)local_70 = a1;
    a1->f0x234_64 = 0xffffffff;
    *(ptr_u *)&local_70[8] = &local_1ac;
    *(ptr_u *)&local_70[16] = &local_1b0;
    *(ptr_u *)&local_70[24] = &local_1b4;
    *(ptr_u *)&local_70[32] = local_1a8;
    *(ptr_u *)&local_70[40] = &local_1b8;
    *(ptr_u *)&local_70[48] = &local_1bd;
    local_1bd = 0;
    *(uint32_u *)&local_70[56] = a2;
    *(uint32_u *)&local_70[60] = a3;
    *(ptr_u *)local_a8 = a1;
    *(ptr_u *)&local_a8[8] = &local_1ac;
    *(ptr_u *)&local_a8[16] = local_1a8;
    *(ptr_u *)&local_a8[24] = &local_1bc;
    *(ptr_u *)&local_a8[32] = &local_1b8;
    *(ptr_u *)&local_a8[40] = local_70;
    *(uint8_t *)&local_a8[48] = 0;
    *(ptr_u *)local_c8 = local_a8;
    *(ptr_u *)&local_c8[8] = (void *)sub_14239cca0;
    local_1bc = 0;
    *(uint32_u *)&local_a8[52] = a3;
    *(ptr_u *)&local_c8[16] = (void *)sub_1422f5220;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    sub_14239afe0(a1->f0x21c_32, a1->f0x220_64, ((uint64_t)(local_c8)));
    v4 = local_1b4;
    a1->f0x120_32 = v4;
    return v4;
}

int32_t sub_14239cca0(struct s_14239cca0_0 *a1, struct s_14239cca0_1 *a2)
{
    struct s_14239cca0_32 *v1;
    struct s_14239cca0_33 *v2, *v11, *v14, *v23;
    uint32_t v3, v7, v8, v9, v16, v19, v20, v21, v28;
    int32_t v4, v12;
    uint64_t v5, v10, v13, v15, v17, v22, v24, v25, v26;
    void *v6, *v18, *v27;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[32];

    if (a2->f0x18_8 == 1) {
        v1 = (struct s_14239cca0_32 *)a1->f0x0_64;
        v2 = (struct s_14239cca0_33 *)a1->f0x10_64;
        sub_141b19d80(&local_54, *(uint32_u *)a1->f0x18_64);
        v3 = local_54;
        if (v3 != 0) {
            v4 = v2->f0xd0_32;
            v2->f0xd0_32 = v4 + 1;
            *(uint32_u *)(((char *)((void *)v2)) + ((int64_t)v4 << 2) + 16) = v3;
            v5 = (int32_t)v2->f0xd0_32;
            v2->f0x0_64 = (uint64_t)v2 + 16;
            v2->f0x8_64 = v5;
        }
        v6 = (void *)a1->f0x8_64;
        v7 = *(uint32_u *)v6;
        v8 = (uint32_t)sub_142303950(((struct s_142303950_0 *)(v1)), v7);
        if (v8 == -1) {
            v9 = v7;
        } else {
            v10 = sub_14230ef90(v1->f0x104_32, ((void *)(v1->f0x108_64)), v8, ((struct s_1403873b0_32 *)(a1->f0x10_64)));
            v1->f0x230_8 = v1->f0x230_8 | ((uint8_t)v10 ^ 1);
            local_58 = 0x7173d616;
            sub_14230e370(v1, *(uint32_u *)a1->f0x8_64, v8, ((struct s_1403873b0_32 *)(a1->f0x10_64)), ((uint64_t)(&local_58)));
            v6 = (void *)a1->f0x8_64;
            v9 = *(uint32_u *)v6;
        }
        *(uint32_u *)v6 = v9 + 1;
        *(uint32_u *)a1->f0x20_64 = 0;
        v11 = (struct s_14239cca0_33 *)a1->f0x10_64;
        v12 = v11->f0xd0_32;
        v11->f0xd0_32 = v12 + 1;
        *(uint32_u *)(((char *)((void *)v11)) + ((int64_t)v12 << 2) + 16) = 0xabb1e011;
        v13 = (int32_t)v11->f0xd0_32;
        v11->f0x8_64 = v13;
        v11->f0x0_64 = (uint64_t)v11 + 16;
        *(uint64_u *)local_50 = a1->f0x28_64;
        *(ptr_u *)&local_50[8] = (void *)sub_14239cf00;
        *(ptr_u *)&local_50[16] = (void *)sub_14226c570;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_14239b160(a2->f0x4_32, ((void *)(a2->f0x8_64)), ((uint64_t)(local_50)));
        v14 = (struct s_14239cca0_33 *)a1->f0x10_64;
        v15 = v14->f0x8_64;
        v16 = v14->f0xd0_32;
        v14->f0xd0_32 = (v15 == 0) + v16;
        *(uint32_u *)(((char *)((void *)v14)) + ((int64_t)(int32_t)(v16 - (v15 != 0)) << 2) + 16) = 0x55eae848;
        v14->f0x0_64 = (uint64_t)v14 + 16;
        v17 = (int32_t)v14->f0xd0_32;
        v14->f0x8_64 = v17;
        v18 = (void *)a1->f0x8_64;
        v19 = *(uint32_u *)v18;
        v20 = (uint32_t)sub_142303950(((struct s_142303950_0 *)(v1)), v19);
        if (v20 == -1) {
            v21 = v19;
        } else {
            v22 = sub_14230ef90(v1->f0x104_32, ((void *)(v1->f0x108_64)), v20, ((struct s_1403873b0_32 *)(a1->f0x10_64)));
            v1->f0x230_8 = v1->f0x230_8 | ((uint8_t)v22 ^ 1);
            *(uint32_u *)local_50 = 0x488ad9f6;
            sub_14230e370(v1, *(uint32_u *)a1->f0x8_64, v20, ((struct s_1403873b0_32 *)(a1->f0x10_64)), ((uint64_t)(local_50)));
            v18 = (void *)a1->f0x8_64;
            v21 = *(uint32_u *)v18;
        }
        *(uint32_u *)v18 = v21 + 1;
        v23 = (struct s_14239cca0_33 *)a1->f0x10_64;
        if (v23->f0x8_64 != 0) {
            v24 = (int32_t)v23->f0xd0_32;
            v25 = v24 - 1;
            v23->f0xd0_32 = v25;
            v23->f0x0_64 = (uint64_t)v23 + 16;
            v23->f0x8_64 = v25;
            if ((uint32_t)v25 != 0) {
                v26 = v24 - 2;
                v23->f0xd0_32 = v26;
                v23->f0x8_64 = v26;
            }
        }
    }
    v27 = (void *)a1->f0x18_64;
    *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
    if (a1->f0x30_8 != 1) {
        v28 = 0;
    } else {
        v28 = *(uint32_u *)a1->f0x8_64 >= a1->f0x34_32;
    }
    return v28;
}

int32_t sub_14239cf00(struct s_14239cf00_0 *a1, struct s_14239cf00_1 *a2)
{
    struct s_14239cf00_32 *v1;
    struct s_14239cf00_33 *v2, *v9, *v27;
    uint32_t v3, v17, v18, v21, v30;
    void *v4, *v7, *v13, *v14, *v24, *v25, *v26, *v29;
    int32_t v5;
    uint64_t v6, v10, v11, v15, v16, v22, v28;
    uint8_t v8, v12, v19, v20, v23;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_14239cf00_32 *)a1->f0x0_64;
    VCALL(a2, 8)(a2);
    v2 = (struct s_14239cf00_33 *)a1->f0x20_64;
    sub_141b19d80(&local_34, *(uint32_u *)a1->f0x28_64);
    v3 = local_34;
    if (v3 == 0) {
        v4 = (void *)__clobbered_rcx;
    } else {
        v5 = v2->f0xd0_32;
        v4 = ((char *)((void *)v2)) + 16;
        v2->f0xd0_32 = v5 + 1;
        *(uint32_u *)(((char *)((void *)v2)) + ((int64_t)v5 << 2) + 16) = v3;
        v6 = (int32_t)v2->f0xd0_32;
        v2->f0x0_64 = (uint64_t)v4;
        v2->f0x8_64 = v6;
    }
    v7 = (void *)a1->f0x30_64;
    v8 = *(uint8_t *)v7;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        v9 = (struct s_14239cf00_33 *)a1->f0x20_64;
        v11 = v9->f0x8_64;
        v10 = v1->f0x248_64;
        v12 = v11 == v10;
        if (((v10 == 0) | (v11 != v10)) == 0) {
            v13 = (void *)v9->f0x0_64;
            v14 = (void *)v1->f0x240_64;
            v15 = 1;
            for (;;) {
                v16 = v15 << 2;
                v17 = *(uint32_u *)(((char *)(v13)) + v16 - 4);
                v18 = *(uint32_u *)(((char *)(v14)) + v16 - 4);
                v12 = v17 == v18;
                if (v17 != v18) break;
                if (v15 < v11) {
                    v15 = v15 + 1;
                } else {
                    break;
                }
            }
        }
    } else {
        v12 = 0;
    }
    v19 = v8 | v12;
    *(uint8_t *)v7 = v19;
    if (a2->f0x38_8 == 2) {
        v20 = v19;
    } else {
        v21 = (uint32_t)sub_142303950(((struct s_142303950_0 *)(v1)), *(uint32_u *)a1->f0x8_64);
        if (v21 != -1) {
            v22 = sub_14230ef90(v1->f0x104_32, ((void *)(v1->f0x108_64)), v21, ((struct s_1403873b0_32 *)(a1->f0x20_64)));
            v1->f0x230_8 = v1->f0x230_8 | ((uint8_t)v22 ^ 1);
            local_38 = a2->f0x34_32;
            sub_14230e370(v1, *(uint32_u *)a1->f0x8_64, v21, ((struct s_1403873b0_32 *)(a1->f0x20_64)), ((uint64_t)(&local_38)));
            VCALL(a2, 9)(a2, a1->f0x20_64);
        }
        if (v12 != 0) {
            v1->f0x234_32 = *(uint32_u *)a1->f0x10_64;
        }
        v23 = *(uint8_t *)a1->f0x30_64;
        v20 = v23;
        if (v23 == 0) {
            v1->f0x238_32 = *(uint32_u *)a1->f0x10_64;
        }
        v24 = (void *)a1->f0x8_64;
        if (*(uint32_u *)v24 < a1->f0x38_32) {
            v25 = (void *)a1->f0x18_64;
            *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
        }
        v26 = (void *)a1->f0x10_64;
        *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
        *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
    }
    v27 = (struct s_14239cf00_33 *)a1->f0x20_64;
    if (v27->f0x8_64 != 0) {
        v28 = (int64_t)(int32_t)v27->f0xd0_32 - 1;
        v27->f0xd0_32 = v28;
        v27->f0x0_64 = (uint64_t)v27 + 16;
        v27->f0x8_64 = v28;
    }
    v29 = (void *)a1->f0x28_64;
    *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
    if (__builtin_expect(!!(v20 == 0), 1)) {
        v30 = 0;
    } else {
        v30 = *(uint32_u *)a1->f0x8_64 >= a1->f0x3c_32;
    }
    return v30;
}

struct class_1461cba80 *sub_14239d0d0(void *a1, uint32_t a2)
{
    struct class_1461cba80 *v1;

    v1 = ((struct class_1461cba80 *)(((char *)(a1)) - 8));
    ((struct class_1461cba80 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    return v1;
}

void sub_14239d110(struct s_14239d110_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint32_t v3;

    v1 = *(uint32_u *)a2;
    v2 = ((char *)((void *)a1)) - 8;
    if (__builtin_expect(!!(v1 > -544223541), 0)) {
        if (v1 == -544223540 || v1 == 1507200115) {
            sub_14239b830(((struct s_14239b830_0 *)(v2))); return;
        }
        if (v1 == 1619201947) {
            sub_14239b480(((struct class_1461c3fb0 *)(v2))); return;
        }
    } else if (v1 == -1251616155) {
        v3 = a1->f0x1b60_32;
        if (v3 == -1) {
            sub_14239d1b0(((struct class_1461c3fb0 *)(v2)));
            sub_14239b480(((struct class_1461c3fb0 *)(v2))); return;
        }
        if (v3 == a1->f0x1b64_32) {
            a1->f0x1b60_32 = 0xffffffff;
        }
    } else if (v1 == -731196703) {
        if (a1->f0x1b87_8 == 1) {
            if (__builtin_expect(!!((uint8_t)sub_14239abd0(((struct s_14007beb0_0 *)(v2))) != 0), 0)) {
                a1->f0x1b85_8 = 1;
            }
        }
    } else if (v1 == -562905423) {
        sub_14239b830(((struct s_14239b830_0 *)(v2))); return;
    }
    return;
}

void sub_14239d1b0(struct s_14239d1b0_0 *a1)
{
    struct s_14239d1b0_32 *r13;
    uint32_t v1, v2, v4, v12, v13, v17;
    uint32_t v3, v7, v8, v14;
    struct s_140787a70_0 *v5;
    uint64_t v6, v9, v10, v11, v15, v16, v18;
    uint8_t local_148[40];
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[212];

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xed8_64, 15))(((char *)((void *)a1)) + 3800);
    v2 = a1->f0x1b6c_32;
    if (v2 < v1) {
        v3 = v2;
    } else {
        v4 = -(int32_t)(v1 == 0);
        a1->f0x1b6c_32 = v4;
        v3 = v4;
    }
    if (v3 < 0) {
        return;
    }
    v5 = (struct s_140787a70_0 *)sub_140787a40();
    *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    if ((uint64_t)a1 + 3584 == (uint64_t)local_118) {
        v6 = 0;
    } else {
        v7 = a1->f0xed0_32;
        *(uint32_u *)&local_118[208] = v7;
        if (v7 == 0) {
            v6 = 0;
        } else {
            memcpy(&local_118[16], ((char *)((void *)a1)) + 3600, (int64_t)v7 << 2);
            v6 = *(uint32_u *)&local_118[208];
        }
    }
    *(uint32_u *)&local_118[208] = v6 + 1;
    *(uint32_u *)(local_148 + ((int64_t)(int32_t)v6 << 2) + 64) = 0x3e37b632;
    v8 = *(uint32_u *)&local_118[208];
    *(uint32_u *)&local_118[208] = v8 + 1;
    *(uint32_u *)(local_148 + ((int64_t)v8 << 2) + 64) = 0x2b2c0552;
    v9 = *(int32_u *)&local_118[208];
    *(ptr_u *)local_118 = &local_118[16];
    *(uint64_u *)&local_118[8] = v9;
    if ((int32_t)v1 < 1) {
        *(uint32_u *)&local_148[36] = 0;
        *(uint32_u *)&local_148[32] = 0xe4df46d5;
    } else {
        *(uint32_u *)&local_148[32] = 0xe4df46d5;
        *(uint32_u *)&local_148[36] = 0;
        v10 = 0;
        do {
            if (v10 < ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xed8_64, 15))(((char *)((void *)a1)) + 3800)) {
                r13 = ((struct s_14026bff0_3 *)(*(ptr_u *)(a1->f0xef8_64 + (v10 << 3))));
            }
            if (r13 == NULL) goto continue_b17;
            v11 = a1->f0x1b6c_32;
            if (v10 == v11) {
                v12 = r13->f0x3c_32;
                *(uint32_u *)&local_148[36] = r13->f0x30_32;
                *(uint32_u *)&local_148[32] = v12;
            }
            sub_141b19d80(&local_120, (uint32_t)v10);
            v13 = local_120;
            if (v13 != 0) {
                v14 = *(uint32_u *)&local_118[208];
                *(uint32_u *)&local_118[208] = v14 + 1;
                *(uint32_u *)(local_148 + ((int64_t)v14 << 2) + 64) = v13;
                v15 = *(int32_u *)&local_118[208];
                *(ptr_u *)local_118 = &local_118[16];
                *(uint64_u *)&local_118[8] = v15;
            }
            sub_14239dc80(((struct s_140081150_36 *)(r13)), v5, ((struct s_1403873b0_32 *)(local_118)), v10 == v11);
            if (*(uint64_u *)&local_118[8] != 0) {
                v16 = (int64_t)*(int32_u *)&local_118[208] - 1;
                *(uint32_u *)&local_118[208] = v16;
                *(ptr_u *)local_118 = &local_118[16];
                *(uint64_u *)&local_118[8] = v16;
            }
        continue_b17:
            v10 = v10 + 1;
        } while (v1 != v10);
    }
    sub_14239d460(((char *)((void *)a1)) + 7012, *(uint32_u *)&local_148[32]);
    v17 = *(uint32_u *)&local_148[36];
    local_11c = v17;
    sub_14239d470(((struct s_1423036c0_0 *)(((char *)((void *)a1)) + 4104)), &local_11c);
    sub_14239dc70(a1, v17 == 0x5926d505);
    if (!(v17 != 0x5926d505)) {
        sub_14239dcc0(((struct class_1461c4118 *)(((char *)((void *)a1)) + 6576)));
        v18 = 0;
    } else {
        if (v17 != 0x1b243adf) {
            v18 = 0;
        } else {
            sub_1423903b0(((struct s_14238fc60_0 *)(((char *)((void *)a1)) + 5456)));
            v18 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        }
    }
    sub_140b84c10(((char *)((void *)a1)) + 7047, v18, 2);
    sub_14239dce0(((struct s_14239dce0_0 *)(a1)));
    sub_14263c810(v17);
    return;
}

void sub_14239d460(void *a1, uint32_t a2)
{
    sub_1423a5410(a1, a2); return;
}

void sub_14239d470(struct s_14239d470_0 *a1, void *a2)
{
    uint32_t v1, v5, v8, v9, v10, v13, v14, v22, v26, v35, v39, v48, v52, v56, v57, v65, v69;
    struct s_14239d470_32 *v2;
    uint64_t v3, v4, v7, v12, v17, v18, v19, v20, v23, v27, v30, v31, v32, v33, v36, v40, v43, v44, v45,
        v46, v49, v53, v55, v60, v61, v62, v63, v66, v70, v72, v73, v74, v75;
    void *v6, *v24, *v25, *v28, *v37, *v38, *v41, *v50, *v51, *v54, *v67, *v68, *v71;
    struct s_14239c710_0 *v11;
    struct s_14239d470_33 *v15;
    struct s_14239d470_34 *v16;
    bool v21, v34, v47, v64;
    struct s_14239d470_35 *v29;
    struct s_14239d470_36 *v42;
    struct s_14239d470_37 *v58;
    struct s_14239d470_38 *v59;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint32_t local_178;
    uint32_t local_170;
    uint8_t local_168[16];
    uint64_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_114[20];
    uint8_t local_100[24];
    uint8_t local_e8[32];
    uint8_t local_c8[132];

    v1 = a1->f0x21c_32;
    if (v1 != 0) {
        v2 = (struct s_14239d470_32 *)a1->f0x220_64;
        v3 = ((uint64_t)v1 << 5) + (uint64_t)v2;
        do {
            sub_1422fa620(v2);
            v2->f0x4_32 = 0;
            v4 = v2->f0x8_64;
            sub_144fc9930(local_c8, 0);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            sub_144fd9d80(*(uint64_u *)local_c8);
            v2->f0x8_64 = 0;
            v2->f0x0_32 = 0;
            sub_144fc9930(local_c8, 0);
            sub_144fd9d80(*(uint64_u *)local_c8);
            v2->f0x8_64 = 0;
            v2 = ((struct s_14148feb0_0 *)(((char *)((void *)v2)) + 32));
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x21c_32 = 0;
    a1->f0x234_64 = 0xffffffff;
    a1->f0x310_32 = 0;
    a1->f0x240_64 = (uint64_t)a1 + 592;
    a1->f0x248_64 = 0;
    v5 = *(uint32_u *)a2;
    a1->f0x22c_32 = v5;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return;
    }
    *(uint32_u *)&local_114[16] = 0;
    *(uint32_u *)&local_c8[128] = 0;
    v6 = (void *)a1->f0x138_64;
    v7 = VCALL(v6, 1)(v6);
    *(uint64_u *)local_100 = 0;
    *(uint64_u *)&local_100[8] = v7;
    *(ptr_u *)local_e8 = local_c8;
    *(ptr_u *)&local_100[16] = v6;
    *(ptr_u *)&local_e8[8] = local_114;
    v8 = *(uint32_u *)a2;
    *(ptr_u *)local_128 = local_c8;
    *(ptr_u *)local_198 = local_128;
    *(ptr_u *)&local_128[8] = local_114;
    *(ptr_u *)&local_198[8] = (void *)sub_14239de90;
    *(ptr_u *)local_188 = (void *)sub_1408d04c0;
    *(ptr_u *)&local_188[8] = (void *)sub_140004380;
    *(uint32_u *)&local_e8[16] = v8;
    *(ptr_u *)&local_e8[24] = a1;
    *(ptr_u *)&local_1b8[8] = (void *)sub_14239deb0;
    *(ptr_u *)local_1b8 = local_e8;
    *(ptr_u *)local_1a8 = (void *)sub_1422e87a0;
    *(ptr_u *)&local_1a8[8] = (void *)sub_140004380;
    sub_14231f890(((struct s_145055a70_0 *)(local_100)), ((uint64_t)(local_1b8)), ((uint64_t)(local_198)));
    local_1c4 = 0;
    v9 = (uint32_t)sub_14239e0a0(a1, &local_1c4);
    v10 = *(uint32_u *)a2;
    if (v10 == 0x1b243adf) {
        *(uint32_u *)local_198 = 0x20718561;
        v11 = (struct s_14239c710_0 *)sub_14239e120(a1, ((struct s_140005030_32 *)(local_198)));
        sub_14239e1f0(v11, 0x5d43e54a, 0, 1);
        sub_14239e1f0(v11, 0x685dc423, 7, 0);
        sub_14239e1f0(v11, 0xce1bb007, 1, 0);
        sub_14239e1f0(v11, 0xab92a525, 4, 0);
        sub_14239e1f0(v11, 0xbfc95cfe, 5, 0);
        sub_14239e1f0(v11, 0xc3b73890, 6, 0);
        sub_14239e1f0(v11, 0x1df68bdf, 2, 0);
        sub_14239e1f0(v11, 0xdf221095, 3, 0);
        v12 = sub_14239c710(v11);
        v14 = (uint32_t)v12 + local_1c4;
        v13 = v9 + v12 + 2;
    } else {
        if (v10 == 0x5926d505) {
            local_170 = 0xeaf71f78;
            v15 = (struct s_14239d470_33 *)sub_14239e120(a1, ((struct s_140005030_32 *)(&local_170)));
            sub_14239e2f0(v15, 0, 0xbbc33785, 0x64fdfac, 0xb374aa9a);
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v17 = v16->f0x20_64;
            for (;;) {
                if ((uint32_t)v17 == 0x1fffe) break;
                v18 = (uint64_t)(uint32_t)v17 << 2;
                v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
                v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
                v21 = v17 == v20;
                if (v17 == v20) {
                    v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                    v23 = v16->f0x28_64 + v18;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                    v24 = (void *)v16->f0x0_64;
                    if (v24 == NULL) break;
                    v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
                    if (v16->f0x18_64 != 0) {
                        sub_14004c030(v16, v25);
                    }
                    ((struct class_1461c64b0 *)((struct class_1461c64b0 *)v25))->ctor();
                    VCALL(v25, 7)(v25);
                    VCALL(v25, 8)(v25);
                    v26 = v15->f0x4_32;
                    if (v26 != v15->f0x0_32) {
                        v27 = v26;
                    } else {
                        sub_1422be480(v15, (v26 > 1 ? v26 >> 1 : 1) + v26);
                        v27 = v15->f0x4_32;
                    }
                    v28 = (void *)v15->f0x8_64;
                    v15->f0x4_32 = v27 + 1;
                    if (v28 != NULL) {
                        *(ptr_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 3)) = v25;
                    }
                    v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                    v30 = v29->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v30 == 0x1fffe) break;
                        v31 = (uint64_t)(uint32_t)v30 << 2;
                        v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
                        v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
                        v34 = v30 == v33;
                        if (v30 == v33) {
                            v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                            v36 = v29->f0x28_64 + v31;
                            *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
                            v37 = (void *)v29->f0x0_64;
                            if (v37 == NULL) break;
                            v38 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
                            if (v29->f0x18_64 != 0) {
                                sub_14004c030(v29, v38);
                            }
                            ((struct class_1461c5fb0 *)((struct class_1461c5fb0 *)v38))->ctor();
                            VCALL(v38, 7)(v38);
                            VCALL(v38, 8)(v38);
                            v39 = v15->f0x4_32;
                            if (v39 != v15->f0x0_32) {
                                v40 = v39;
                            } else {
                                sub_1422be480(v15, (v39 > 1 ? v39 >> 1 : 1) + v39);
                                v40 = v15->f0x4_32;
                            }
                            v41 = (void *)v15->f0x8_64;
                            v15->f0x4_32 = v40 + 1;
                            if (v41 != NULL) {
                                *(ptr_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)v40 << 3)) = v38;
                            }
                            v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                            v43 = v42->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v43 == 0x1fffe) break;
                                v44 = (uint64_t)(uint32_t)v43 << 2;
                                v45 = (*(uint32_u *)(v42->f0x28_64 + v44) & 0x1ffff) | (v43 & 0xffffffff00000000);
                                v46 = atomic_cas64((uint64_t)&v42->f0x20_64, v43, v45);
                                v47 = v43 == v46;
                                if (v43 == v46) {
                                    v48 = atomic_add32((uint64_t)&v42->f0x10_32, 1);
                                    v49 = v42->f0x28_64 + v44;
                                    *(uint32_u *)v49 = *(uint32_u *)v49 | v42->f0x30_32;
                                    v50 = (void *)v42->f0x0_64;
                                    if (v50 == NULL) break;
                                    v51 = ((char *)(v50)) + v42->f0x8_32 * (uint32_t)v43;
                                    if (v42->f0x18_64 != 0) {
                                        sub_14004c030(v42, v51);
                                    }
                                    ((struct class_1461c5f50 *)((struct class_1461c5f50 *)v51))->ctor();
                                    VCALL(v51, 7)(v51);
                                    VCALL(v51, 8)(v51);
                                    v52 = v15->f0x4_32;
                                    if (v52 != v15->f0x0_32) {
                                        v53 = v52;
                                    } else {
                                        sub_1422be480(v15, (v52 > 1 ? v52 >> 1 : 1) + v52);
                                        v53 = v15->f0x4_32;
                                    }
                                    v54 = (void *)v15->f0x8_64;
                                    v15->f0x4_32 = v53 + 1;
                                    if (v54 != NULL) {
                                        *(ptr_u *)(((char *)(v54)) + ((uint64_t)(uint32_t)v53 << 3)) = v51;
                                    }
                                    sub_14239e2f0(v15, 1, 0x91a1a7f3, 0x574be699, 0xcdc3ca4e);
                                    v55 = sub_14239c710(v15);
                                    v56 = local_1c4;
                                    local_178 = 0xae19aeab;
                                    v57 = v56 + (uint32_t)v55;
                                    v58 = (struct s_14239d470_37 *)sub_14239e120(a1, ((struct s_140005030_32 *)(&local_178)));
                                    *(ptr_u *)&local_198[8] = local_188;
                                    *(uint64_u *)local_198 = 0x400000004;
                                    *(ptr_u *)&local_148[8] = &local_138;
                                    *(uint64_u *)local_148 = 0x400000004;
                                    *(uint64_u *)local_188 = 0x5d2cbb176f835fc4;
                                    *(uint64_u *)&local_188[8] = 0xeb1456e806448d48;
                                    local_138 = *(uint128_u *)local_188;
                                    sub_14239e4c0(v58, 0x6275d1cf, ((struct s_140058f30_0 *)(local_148)));
                                    *(uint64_u *)local_1b8 = 0x200000004;
                                    *(ptr_u *)&local_1b8[8] = local_1a8;
                                    *(uint64_u *)local_168 = 0x200000004;
                                    *(ptr_u *)&local_168[8] = &local_158;
                                    local_158 = 0x99b94f89a9ff7015;
                                    *(uint64_u *)local_1a8 = 0x99b94f89a9ff7015;
                                    sub_14239e4c0(v58, 0xbb00acf4, ((struct s_140058f30_0 *)(local_168)));
                                    sub_14239e610(v58, 0xf8995fd3, 1);
                                    sub_14239e610(v58, 0xd21b294, 0);
                                    v59 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                                    v60 = v59->f0x20_64;
                                    for (;;) {
                                        if ((uint32_t)v60 == 0x1fffe) break;
                                        v61 = (uint64_t)(uint32_t)v60 << 2;
                                        v62 = (*(uint32_u *)(v59->f0x28_64 + v61) & 0x1ffff) | (v60 & 0xffffffff00000000);
                                        v63 = atomic_cas64((uint64_t)&v59->f0x20_64, v60, v62);
                                        v64 = v60 == v63;
                                        if (v60 == v63) {
                                            v65 = atomic_add32((uint64_t)&v59->f0x10_32, 1);
                                            v66 = v59->f0x28_64 + v61;
                                            *(uint32_u *)v66 = *(uint32_u *)v66 | v59->f0x30_32;
                                            v67 = (void *)v59->f0x0_64;
                                            if (v67 == NULL) break;
                                            v68 = ((char *)(v67)) + v59->f0x8_32 * (uint32_t)v60;
                                            if (v59->f0x18_64 != 0) {
                                                sub_14004c030(v59, v68);
                                            }
                                            ((struct class_1461c6500 *)((struct class_1461c6500 *)v68))->ctor();
                                            VCALL(v68, 7)(v68);
                                            VCALL(v68, 8)(v68);
                                            v69 = v58->f0x4_32;
                                            if (v69 != v58->f0x0_32) {
                                                v70 = v69;
                                            } else {
                                                sub_1422be480(v58, (v69 > 1 ? v69 >> 1 : 1) + v69);
                                                v70 = v58->f0x4_32;
                                            }
                                            v71 = (void *)v58->f0x8_64;
                                            v58->f0x4_32 = v70 + 1;
                                            if (v71 != NULL) {
                                                *(ptr_u *)(((char *)(v71)) + ((uint64_t)(uint32_t)v70 << 3)) = v68;
                                            }
                                            v72 = sub_14239c710(v58);
                                            *(uint32_u *)&local_1b8[4] = 0;
                                            v73 = v9 + (uint32_t)v55;
                                            v74 = *(uint64_u *)&local_1b8[8];
                                            if ((uint64_t)local_1a8 != v74) {
                                                sub_144fc9930(&local_1c0, 0);
                                                if (v74 != 0) {
                                                    sub_144d9c130(v74);
                                                }
                                                sub_144fd9d80(local_1c0);
                                            }
                                            *(uint32_u *)local_1b8 = 4;
                                            *(uint64_u *)&local_1b8[8] = 0;
                                            sub_144fc9930(&local_1c0, 0);
                                            sub_144fd9d80(local_1c0);
                                            *(uint32_u *)&local_198[4] = 0;
                                            v75 = *(uint64_u *)&local_198[8];
                                            if ((uint64_t)local_188 != v75) {
                                                sub_144fc9930(local_1b8, 0);
                                                if (v75 != 0) {
                                                    sub_144d9c130(v75);
                                                }
                                                sub_144fd9d80(*(uint64_u *)local_1b8);
                                            }
                                            v14 = v57 + (uint32_t)v72;
                                            v13 = (uint32_t)v72 + v73 + 4;
                                            *(uint32_u *)local_198 = 4;
                                            *(uint64_u *)&local_198[8] = 0;
                                            sub_144fc9930(local_1b8, 0);
                                            sub_144fd9d80(*(uint64_u *)local_1b8);
                                            goto L_b64;
                                        }
                                        v60 = v64 ? v60 : v63;
                                    }
                                    __trap("bp");
                                }
                                v43 = v47 ? v43 : v46;
                            }
                            __trap("bp");
                        }
                        v30 = v34 ? v30 : v33;
                    }
                    __trap("bp");
                }
                v17 = v21 ? v17 : v20;
            }
            __trap("bp");
        }
        v13 = v9;
        v14 = local_1c4;
    }
L_b64:
    sub_14230f020(a1, v13 - 1 + (v13 < 2));
    sub_145a0eca0(((char *)((void *)a1)) + 552, v14, 0);
    return;
}

int32_t sub_14239dc70(void *a1, uint8_t a2)
{
    return sub_140b84c10(((char *)(a1)) + 7037, a2, 0);
}

void sub_14239dc80(struct s_14239dc80_0 *a1, struct s_140787a70_0 *a2, struct s_14038abf0_3 *a3, uint8_t a4)
{
    uint32_t local_4;

    if (a1->f0x40_8 != a4) {
        local_4 = 0xca9c7473;
        sub_14038abf0(((char *)((void *)a1)) + 64, a4, a2, a3, ((uint64_t)(&local_4)));
    }
    return;
}

void sub_14239dcc0(struct s_14239dcc0_0 *a1)
{
    if (a1->f0x158_32 == 0) {
        sub_14239ddc0(a1, 0); return;
    }
    return;
}

void sub_14239dce0(struct s_14239dce0_0 *a1)
{
    uint8_t local_49;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14239dd60;
    *(ptr_u *)local_40 = &local_48;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_49 = 0;
    local_48 = (uint64_t)&local_49;
    *(ptr_u *)&local_40[8] = &local_49;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_14239afe0(a1->f0x1224_32, a1->f0x1228_64, ((uint64_t)(local_30)));
    sub_140b84c10(((char *)((void *)a1)) + 7041, local_49, 0);
    return;
}

int8_t sub_14239dd60(struct s_14239dd60_0 *a1, struct s_14239dd60_1 *a2)
{
    uint8_t local_28[32];

    *(uint64_u *)local_28 = a1->f0x0_64;
    *(ptr_u *)&local_28[8] = (void *)sub_14239ddb0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14239b160(a2->f0x4_32, ((void *)(a2->f0x8_64)), ((uint64_t)(local_28)));
    return *(uint8_t *)a1->f0x8_64;
}

int8_t sub_14239ddb0(void *a1, struct s_14239ddb0_1 *a2)
{
    void *v1;
    uint8_t v2;

    v1 = *(ptr_u *)a1;
    v2 = *(uint8_t *)v1 | a2->f0x3a_8;
    *(uint8_t *)v1 = v2;
    return v2;
}

uint64_t sub_14239ddc0(struct s_14239ddc0_0 *a1, uint32_t a2)
{
    struct s_143241f20_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = ((struct s_141d26d70_0 *)(*(ptr_u *)&g_14aae3b68));
    if ((uint8_t)sub_14220efb0() == 0) {
        v2 = 3;
    } else if ((uint8_t)sub_143242570(((struct s_143242570_0 *)(v1))) == 0) {
        v2 = 7;
    } else {
        sub_1432425a0(((struct s_143242570_0 *)(v1)));
        v2 = 3;
    }
    sub_143241f70(v1, (uint8_t)a2);
    v3 = sub_143241f20(v1, v2);
    if ((uint8_t)a2 == 0) {
        sub_1432424d0(v1, v2);
        v4 = sub_1451cce80(0x9aa7c52a, 0x2710);
        sub_1413d7480(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 352)), (uint32_t)v4);
        a1->f0x158_32 = 1;
        v3 = sub_1413d7480(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 368)), (uint32_t)v4);
        a1->f0x15c_32 = 1;
    } else {
        sub_141288090(((char *)((void *)a1)) + 352);
        a1->f0x158_32 = 2;
    }
    return v3;
}

struct s_14239de90_16 *sub_14239de90(struct s_14239de90_0 *a1)
{
    uint64_t v1;
    struct s_14239de90_16 *v2;

    v1 = a1->f0x0_64 + 128;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    v2 = (struct s_14239de90_16 *)a1->f0x8_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    return v2;
}

int8_t sub_14239deb0(struct s_14239deb0_0 *a1, struct s_14239deb0_1 *a2)
{
    uint64_t r13;
    struct s_14239e120_0 *v1;
    struct s_14239deb0_32 *v2, *v11, *v16;
    struct s_14239deb0_33 *v3, *v12, *v17;
    void *v4, *v13, *v18, *v20, *v23;
    struct s_14239e120_1 *v5;
    struct s_14239deb0_34 *v6, *v24;
    uint32_t v7, v9, v25, v27;
    struct s_14239deb0_35 *v8, *v26;
    uint8_t v10;
    struct s_14239deb0_36 *v14;
    uint32_t v15, v21;
    struct s_14239deb0_37 *v19;
    uint64_t v22;
    uint8_t local_58[24];

    v1 = (struct s_14239e120_0 *)a1->f0x18_64;
    v2 = (struct s_14239deb0_32 *)a2->f0x0_64;
    if (v2 == NULL) {
        v3 = (struct s_14239deb0_33 *)a2->f0x8_64;
        if (v3 == NULL) goto L_b6;
        v4 = (void *)v3->f0x10_64;
    } else {
        v4 = *(ptr_u *)v2->f0x8_64;
    }
    if (v4 != NULL) {
        v5 = (struct s_14239e120_1 *)VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d5374);
        if (v5 != NULL) goto L_b9;
    }
L_b6:
    v6 = (struct s_14239deb0_34 *)a1->f0x0_64;
    v7 = v6->f0x80_32;
    if (v7 < 1) {
        v5 = NULL;
    } else {
        v5 = ((struct s_140005030_32 *)(*(ptr_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)(v7 - 1) << 3))));
    }
L_b9:
    v8 = (struct s_14239deb0_35 *)a1->f0x8_64;
    v9 = v8->f0x10_32;
    if (v9 < 1) {
        v10 = 0;
    } else {
        v10 = *(uint8_t *)(((char *)((void *)v8)) + (uint32_t)(v9 - 1));
    }
    v11 = (struct s_14239deb0_32 *)a2->f0x0_64;
    if (v11 == NULL) {
        v12 = (struct s_14239deb0_33 *)a2->f0x8_64;
        r13 = (r13 & 0xffffffffffffff00) | 1;
        if (v12 == NULL) goto L_b22;
        v13 = (void *)v12->f0x10_64;
        if (v13 == NULL) goto L_b22;
    } else {
        v13 = *(ptr_u *)v11->f0x8_64;
        if (v13 == NULL) {
            r13 = (r13 & 0xffffffffffffff00) | 1;
            goto L_b22;
        }
    }
    v14 = (struct s_14239deb0_36 *)VCALL(v13, 1)(v13, *(uint32_u *)&g_1498d5380);
    if (v14 == NULL) {
        r13 = (r13 & 0xffffffffffffff00) | 1;
    } else {
        v15 = a1->f0x10_32;
        if (v14->f0x0_32 == v15) {
            v10 = 1;
            r13 = 0;
            goto L_b23;
        }
        v10 = v14->f0x4_32 == v15;
        r13 = 0;
    }
L_b22:
    if (__builtin_expect(!!(v10 != 0), 1)) {
    L_b23:
        v16 = (struct s_14239deb0_32 *)a2->f0x0_64;
        v17 = (struct s_14239deb0_33 *)a2->f0x8_64;
        if ((uint8_t)sub_1450559f0(v16, v17) == 12) {
            if (v16 == NULL) {
                if (v17 == NULL) goto L_b35;
                v18 = (void *)v17->f0x10_64;
            } else {
                v18 = *(ptr_u *)v16->f0x8_64;
            }
            if (v18 == NULL) goto L_b35;
            if (VCALL(v18, 1)(v18, *(uint32_u *)&g_1498d5378)   == 0) goto L_b35;
        }
        v19 = (struct s_14239deb0_37 *)sub_14239e120(v1, v5);
        *(uint128_t *)local_58 = *(uint128_u *)a2;
        *(uint64_u *)&local_58[16] = a2->f0x10_64;
        v20 = (void *)sub_1423a1050(((struct s_1423a1050_0 *)(local_58)));
        if (v20 != NULL) {
            VCALL(v20, 7)(v20);
            VCALL(v20, 8)(v20);
            v21 = v19->f0x4_32;
            if (v21 != v19->f0x0_32) {
                v22 = v21;
            } else {
                sub_1422be480(v19, (v21 > 1 ? v21 >> 1 : 1) + v21);
                v22 = v19->f0x4_32;
            }
            v23 = (void *)v19->f0x8_64;
            v19->f0x4_32 = v22 + 1;
            *(ptr_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 3)) = v20;
        }
    }
    if ((uint8_t)r13 == 0) {
        return 0;
    }
L_b35:
    v24 = (struct s_14239deb0_34 *)a1->f0x0_64;
    v25 = v24->f0x80_32;
    v24->f0x80_32 = v25 + 1;
    *(ptr_u *)(((char *)((void *)v24)) + ((int64_t)v25 << 3)) = v5;
    v26 = (struct s_14239deb0_35 *)a1->f0x8_64;
    v27 = v26->f0x10_32;
    v26->f0x10_32 = v27 + 1;
    *(uint8_t *)(((char *)((void *)v26)) + v27) = v10;
    return 1;
}

int32_t sub_14239e0a0(struct s_14239e0a0_0 *a1, void *a2)
{
    struct s_14239fe20_0 *v1, *v5;
    int64_t v2;
    uint32_t v3, v4, v6, v8;
    uint64_t v7;

    v1 = (struct s_14239fe20_0 *)a1->f0x220_64;
    v2 = a1->f0x21c_32;
    sub_14239fe20(v1, ((struct s_14148feb0_0 *)(((char *)((void *)v1)) + (v2 << 5))), v2);
    v3 = a1->f0x21c_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (struct s_14239fe20_0 *)a1->f0x220_64;
        v6 = 0;
        v7 = (uint64_t)v3 << 5;
        do {
            v8 = (uint32_t)sub_1423a0820(v5);
            if (v8 != 0) {
                *(uint32_u *)a2 = *(uint32_u *)a2 + v8;
                v6 = v6 + 1;
            }
            v5 = ((struct s_14148feb0_0 *)(((char *)((void *)v5)) + 32));
            v7 = v7 - 32;
        } while (v7 != 0);
        v4 = v6 << 1;
    }
    return v4 + *(uint32_u *)a2;
}

void *sub_14239e120(struct s_14239e120_0 *a1, struct s_14239e120_1 *a2)
{
    uint64_t v1, v2, v6, v8;
    struct s_14239e120_32 *v3, *v5;
    uint32_t v4, v7;

    if (a2 == NULL) {
        v1 = 0;
        v2 = 0;
    } else {
        v1 = a2->f0x0_32;
        v2 = a2->f0x4_32;
    }
    v3 = (struct s_14239e120_32 *)a1->f0x220_64;
    v4 = a1->f0x21c_32;
    if (v4 != 0) {
        v5 = v3;
        v6 = (uint64_t)v4 << 5;
        do {
            if (v5->f0x10_32 == (uint32_t)v1) {
                sub_14239fc50(((struct s_140050480_35 *)(v5)), (uint32_t)v2);
                return (void *)v5;
            }
            v5 = ((struct s_14148feb0_0 *)(((char *)((void *)v5)) + 32));
            v6 = v6 - 32;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v4 == a1->f0x218_32), 0)) {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        sub_145844d30(((struct s_142351660_0 *)(((char *)((void *)a1)) + 536)), v7);
        v8 = a1->f0x21c_32;
        v3 = (struct s_14239e120_32 *)a1->f0x220_64;
        v1 = (uint32_t)v1;
        v2 = (uint32_t)v2;
    } else {
        v8 = v4;
    }
    v5 = ((struct s_14148feb0_0 *)(((char *)((void *)v3)) + (v8 << 5)));
    a1->f0x21c_32 = (uint32_t)v8 + 1;
    if (v3 == NULL) {
        return (void *)v5;
    }
    sub_14239fc60(v5, v1, v2);
    return (void *)v5;
}

void sub_14239e1f0(struct s_14239e1f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14239e1f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11;
    void *v9, *v10, *v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                a4 = (uint32_t)a4;
            }
            ((struct class_1461c6460 *)((struct class_1461c6460 *)v10))->ctor(a2, a3, a4);
            VCALL(v10, 7)(v10);
            VCALL(v10, 8)(v10);
            v11 = a1->f0x4_32;
            if (v11 != a1->f0x0_32) {
                v12 = v11;
            } else {
                sub_1422be480(a1, (v11 > 1 ? v11 >> 1 : 1) + v11);
                v12 = a1->f0x4_32;
            }
            v13 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v12 + 1;
            if (v13 != NULL) {
                *(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
            }
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14239e2f0(struct s_14239e2f0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v8, v12;
    struct s_14239e2f0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v13;
    bool v7;
    void *v10, *v11, *v14;

    v1 = a5;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1461c5fb0 *)((struct class_1461c5fb0 *)v11))->ctor_2(a4, v1);
            *(ptr_u *)v11 = (void *)&g_1461cb8f0;
            *(ptr_u *)(((char *)(v11)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v11)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v11)) + 72) = (void *)&g_1461cb940;
            *(uint32_u *)(((char *)(v11)) + 80) = a3;
            *(uint8_t *)(((char *)(v11)) + 84) = a2;
            sub_14239ee60(((struct class_1461c5fb0 *)(v11)));
            v12 = a1->f0x4_32;
            if (v12 != a1->f0x0_32) {
                v13 = v12;
            } else {
                sub_1422be480(a1, (v12 > 1 ? v12 >> 1 : 1) + v12);
                v13 = a1->f0x4_32;
            }
            v14 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v13 + 1;
            if (v14 != NULL) {
                *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
            }
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_14239e420(struct s_14239e420_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint64_t local_30;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = ((char *)((void *)a1)) + 16;
    if (v2 != v1) {
        sub_144fc9930(&local_30, 0);
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        sub_144fd9d80(local_30);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = 4;
    if (a2 >= 5) {
        v3 = (uint64_t)a2 << 2;
        sub_144fc9930(&local_30, 0);
        v4 = sub_144d9c140(4, v3);
        sub_144fd9d80(local_30);
        a1->f0x8_64 = v4;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            a1->f0x8_64 = (uint64_t)v2;
        }
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_14239e4c0(struct s_14239e4c0_0 *a1, uint64_t a2, struct s_14239e4c0_2 *a3)
{
    struct s_14239e4c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11;
    void *v9, *v10, *v13, *v14;
    uint64_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
                a2 = (uint32_t)a2;
            }
            ((struct class_1461c62c0 *)((struct class_1461c62c0 *)v10))->ctor(a2, a3);
            VCALL(v10, 7)(v10);
            VCALL(v10, 8)(v10);
            v11 = a1->f0x4_32;
            if (v11 != a1->f0x0_32) {
                v12 = v11;
            } else {
                sub_1422be480(a1, (v11 > 1 ? v11 >> 1 : 1) + v11);
                v12 = a1->f0x4_32;
            }
            v13 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v12 + 1;
            if (v13 != NULL) {
                *(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
            }
            a3->f0x4_32 = 0;
            v14 = (void *)a3->f0x8_64;
            if ((uint64_t)a3 + 16 != (uint64_t)v14) {
                sub_144fc9930(&local_28, 0);
                if (v14 != NULL) {
                    sub_144d9c130(((uint64_t)(v14)));
                }
                sub_144fd9d80(local_28);
            }
            a3->f0x0_32 = 4;
            a3->f0x8_64 = 0;
            sub_144fc9930(&local_28, 0);
            sub_144fd9d80(local_28);
            a3->f0x8_64 = 0;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14239e610(struct s_14239e610_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14239e610_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11;
    void *v9, *v10, *v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
            }
            ((struct class_1461c63c0 *)((struct class_1461c63c0 *)v10))->ctor(a2, a3);
            VCALL(v10, 7)(v10);
            VCALL(v10, 8)(v10);
            v11 = a1->f0x4_32;
            if (v11 != a1->f0x0_32) {
                v12 = v11;
            } else {
                sub_1422be480(a1, (v11 > 1 ? v11 >> 1 : 1) + v11);
                v12 = a1->f0x4_32;
            }
            v13 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v12 + 1;
            if (v13 != NULL) {
                *(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
            }
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1461c6500 *class_1461c6500::ctor()
{
    sub_14239e760(((struct class_1461c6270 *)(this)), 0x19dc391b, 0x24fe2e2c, 0, 0xf61ce5b7);
    this->vt = ((struct class_1461c6500_vtbl *)((void *)&g_1461c6500));
    this->f0x8_64 = (uint64_t)&g_1461c6550;
    this->f0x10_64 = (uint64_t)&g_1461c6580;
    this->f0x48_64 = (uint64_t)&g_1461c65d0;
    this->f0x50_64 = 0;
    return this;
}

struct class_1461c6270 *sub_14239e760(struct class_1461c6270 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint32_t local_c;

    v1 = a5;
    local_c = a2;
    ((struct class_1461c6270 *)(a1))->ctor(&local_c, a3, a4, v1, 0, 0, 0, 0, 0);
    return a1;
}

void *class_1461c65d0::vf0(uint32_t a2)
{
    void *v1;
    struct s_14239e7b0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((char *)((void *)this)) - 72;
    *(ptr_u *)v1 = (void *)&g_1461c6500;
    *(ptr_u *)(((char *)((void *)this)) - 64) = (void *)&g_1461c6550;
    *(ptr_u *)(((char *)((void *)this)) - 56) = (void *)&g_1461c6580;
    this->vt = ((struct class_1461c65d0_vtbl *)((void *)&g_1461c65d0));
    sub_144fb0750(((void *)(this->f0x8_64)));
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    return v1;
}

int8_t class_1461c65d0__vf1(void)
{
    struct s_140004b40_0 *v1;
    uint8_t v2;

    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14aae3b68));
    sub_140004b40(v1);
    v2 = (uint8_t)sub_140392ab0(((struct s_140004b40_0 *)(sub_143242490(v1, 2)))) ^ 1;
    sub_144d9dab0(v1);
    return v2;
}

int32_t class_1461c65d0__vf2(void)
{
    struct s_140004b40_0 *v1;
    struct s_140392ac0_0 *v2;
    struct s_14239e8f0_32 *v3;
    uint32_t v4, v5;

    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14aae3b68));
    sub_140004b40(v1);
    v2 = (struct s_140392ac0_0 *)sub_143242490(v1, 2);
    v3 = (struct s_14239e8f0_32 *)sub_143242460(((struct s_1423a5dc0_32 *)(v2)));
    if (v3 == NULL) {
        v4 = (uint8_t)sub_140392ab0(v2) ^ 1;
    } else {
        v5 = (uint32_t)sub_14013d470(v3->f0xce8_32);
        v4 = v5 + (v5 == 0);
    }
    sub_144d9dab0(v1);
    return v4;
}

int32_t class_1461c65d0::vf3()
{
    return *(uint32_u *)(((char *)((void *)this)) - 44);
}

uint64_t class_1461c65d0__vf4(uint64_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_140004b40_0 *v1;
    struct s_14239e970_32 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v7;
    uint8_t local_190[12];
    uint8_t local_151[89];
    uint8_t local_e9[89];
    uint8_t local_81[89];

    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14aae3b68));
    sub_140004b40(v1);
    v2 = (struct s_14239e970_32 *)sub_1432423f0(v1, 2);
    if (v2 != NULL) {
        if ((uint32_t)sub_14013d470(v2->f0xce8_32) > a2) {
            *(uint64_u *)a4 = ((uint64_u)(sub_143d9a150(v2, a2)));
            return ((uint64_t)(sub_144d9dab0(v1)));
        }
    }
    if (a2 != 0) {
        return ((uint64_t)(sub_144d9dab0(v1)));
    }
    sub_145be9b20(((struct s_142208970_0 *)(local_190)));
    sub_14220ed00(3, ((struct s_142208970_0 *)(local_190)));
    v3 = *(uint32_u *)&local_190[8];
    v4 = (v3 & 0xffff0000) == 0x50060000 ? (uint32_t)0x48e94bc0 : 0x91297b4c;
    *(uint32_u *)a3 = v3 != 0x50050000 ? v4 : 0xcef8cfce;
    v5 = *(uint64_u *)&local_81[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_81 & 0xfffffffffffffff0, v4);
    }
    v6 = *(uint64_u *)&local_e9[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_e9 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_151[81];
    if (v7 == 0) {
        return ((uint64_t)(sub_144d9dab0(v1)));
    }
    ((fn_t)v7)((uint64_t)local_151 & 0xfffffffffffffff0);
    return ((uint64_t)(sub_144d9dab0(v1)));
}

void *class_1461c6580::vf0(uint32_t a2)
{
    void *v1;
    struct s_14239ea80_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_1461c6500;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461c6550;
    this->vt = ((struct class_1461c6580_vtbl *)((void *)&g_1461c6580));
    this->f0x38_64 = (uint64_t)&g_1461c65d0;
    sub_144fb0750(((void *)(this->f0x40_64)));
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    return v1;
}

void *sub_14239eb80(struct s_14239eb80_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x10_32;
    return a2;
}

void *sub_14239eb90(struct s_14239eb90_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x20_32;
    return a2;
}

void *class_1461c6550::vf0(uint32_t a2)
{
    void *v1;
    struct s_14239eba0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_1461c6500;
    this->vt = ((struct class_1461c6550_vtbl *)((void *)&g_1461c6550));
    this->f0x8_64 = (uint64_t)&g_1461c6580;
    this->f0x40_64 = (uint64_t)&g_1461c65d0;
    sub_144fb0750(((void *)(this->f0x48_64)));
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    return v1;
}

void *sub_14239eca0(struct s_14239eca0_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x14_32;
    return a2;
}

void *class_1461c6550__vf4(uint64_t a1, uint64_t a2, struct s_14239ecb0_2 *a3)
{
    void *v1;

    v1 = ((char *)((void *)a3)) + 16;
    a3->f0xd0_32 = 0;
    a3->f0x0_64 = (uint64_t)v1;
    a3->f0x8_64 = 0;
    return v1;
}

struct class_1461c6500 *class_1461c6500::vf0(uint32_t a2)
{
    struct s_14239ecd0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461c6500_vtbl *)((void *)&g_1461c6500));
    this->f0x8_64 = (uint64_t)&g_1461c6550;
    this->f0x10_64 = (uint64_t)&g_1461c6580;
    this->f0x48_64 = (uint64_t)&g_1461c65d0;
    sub_144fb0750(((void *)(this->f0x50_64)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t sub_14239edd0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0xd8b96ac4) {
        local_4 = v1;
        v2 = sub_14239ef20(a1, &local_4);
    } else {
        v2 = a1 + 72;
    }
    return v2;
}

struct class_14659e650 *class_1461c6500__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687e078));
}

int8_t sub_14239ee10(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_14239ef10(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void *sub_14239ee40(uint64_t a1, void *a2)
{
    sub_14239ef10(a2);
    return a2;
}

int8_t sub_14239ee60(struct class_1461c5fb0 *a1)
{
    struct class_146195790 *v1;
    uint64_t v2, v3, v5;
    uint8_t v4;

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = ((uint64_t)(sub_141f6aac0()));
    v3 = v1->vt->vf31(v1, a1->f0x42_8, v2);
    if (a1->f0x43_8 != (uint8_t)v3) {
        v4 = 2;
    } else {
        v5 = v1->vt->vf31(v1, a1->f0x40_8, v2);
        v4 = a1->f0x41_8 != (uint8_t)v5;
    }
    a1->f0x38_8 = v4;
    return v4 != 2;
}

uint64_t sub_14239eec0(struct s_14239eec0_0 *a1, struct s_140389260_3 *a2)
{
    return sub_14239eee0(((char *)((void *)a1)) + 57, a1->f0x38_8 != 1, a2, 0x769b5cd3);
}

uint64_t sub_14239eee0(void *a1, uint8_t a2, struct s_140389260_3 *a3, uint32_t a4)
{
    struct s_140787a70_0 *v1;
    uint8_t local_1;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    local_1 = a2;
    if (v1 != NULL) {
        a3 = (struct s_140389260_3 *)sub_140389260(a1, &local_1, v1, a3, a4);
    }
    return (uint64_t)a3;
}

void sub_14239ef10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687e318;
    return;
}

uint64_t sub_14239ef20(uint64_t a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (v1 == 0x524b969) {
        return a1 + 16;
    }
    if (v1 != 0x58e5e37f) {
        return v1 != 0xcc79c11d ? 0 : a1;
    }
    return a1 + 8;
}

struct class_1461c6270 *class_1461c6270::ctor(void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint32_t a10)
{
    uint32_t v1, v2;
    uint8_t v3, v4, v5, v6;

    v1 = a5;
    v2 = a10;
    v3 = a6;
    v4 = a7;
    v5 = a8;
    v6 = a9;
    this->f0x37_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1461c6270_vtbl *)((void *)&g_1461c6270));
    this->f0x8_64 = (uint64_t)&g_1461c5df0;
    this->f0x10_64 = (uint64_t)&g_1461c5e20;
    this->f0x40_32 = 0;
    this->f0x34_32 = *(uint32_u *)a2;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a4;
    this->f0x24_32 = v1;
    this->f0x2c_32 = v2;
    this->f0x40_8 = v3;
    this->f0x41_8 = v4;
    this->f0x42_8 = v5;
    this->f0x43_8 = v6;
    return this;
}

uint64_t sub_14239efd0(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_14239efd0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    v1 = a1 - 16;
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
    v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, ((void *)(v1)));
    }
    return v1;
}

uint64_t sub_14239f0a0(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_14239f0a0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    v1 = a1 - 8;
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
    v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, ((void *)(v1)));
    }
    return v1;
}

uint64_t sub_14239f170(uint64_t a1, uint32_t a2)
{
    struct s_14239f170_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, ((void *)(a1)));
    }
    return a1;
}

struct class_14659e650 *class_1461c6270__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687df30));
}

struct class_1461c63c0 *class_1461c63c0::ctor(uint32_t a2, uint8_t a3)
{
    sub_14239e760(((struct class_1461c6270 *)(this)), 0x19dc391b, a2, 0, 0xf61ce5b7);
    this->vt = ((struct class_1461c63c0_vtbl *)((void *)&g_1461c63c0));
    this->f0x8_64 = (uint64_t)&g_1461c5df0;
    this->f0x10_64 = (uint64_t)&g_1461c5e20;
    this->f0x48_64 = (uint64_t)&g_1461c6410;
    this->f0x50_8 = a3;
    return this;
}

uint64_t sub_14239f2b0(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_14239f2b0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    v1 = a1 - 72;
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
    v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, ((void *)(v1)));
    }
    return v1;
}

int32_t sub_14239f380(void)
{
    uint8_t local_4[4];

    return sub_143242120(((struct s_143242120_0 *)(*(uint64_u *)&g_14aae3b68)), local_4);
}

int32_t sub_14239f3a0(struct s_14239f3a0_0 *a1)
{
    struct s_140004b40_0 *v1;
    struct s_14239f3a0_32 *v2;
    uint32_t v3;

    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14aae3b68));
    sub_140004b40(v1);
    v2 = (struct s_14239f3a0_32 *)sub_1432423f0(v1, a1->f0x8_8);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_14013d470(v2->f0xce8_32);
    }
    sub_144d9dab0(v1);
    return v3;
}

uint64_t sub_14239f3f0(struct s_14239f3f0_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct s_140004b40_0 *v1;
    struct s_14239f3f0_32 *v2;

    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14aae3b68));
    sub_140004b40(v1);
    v2 = (struct s_14239f3f0_32 *)sub_1432423f0(v1, a1->f0x8_8);
    if (v2 != NULL) {
        if ((uint32_t)sub_14013d470(v2->f0xce8_32) > a2) {
            *(uint64_u *)a4 = ((uint64_u)(sub_143d9a150(v2, a2)));
        }
    }
    return ((uint64_t)(sub_144d9dab0(v1)));
}

struct class_1461c62c0 *class_1461c62c0::ctor(uint32_t a2, struct s_140058f30_0 *a3)
{
    void *v1, *v3, *v4, *v5, *v6;
    uint64_t v2;
    uint64_t local_30;

    sub_14239e760(((struct class_1461c6270 *)(this)), 0x19dc391b, a2, 0, 0xf61ce5b7);
    v1 = ((char *)((void *)this)) + 96;
    this->vt = ((struct class_1461c62c0_vtbl *)((void *)&g_1461c62c0));
    this->f0x10_64 = (uint64_t)&g_1461c6340;
    this->f0x8_64 = (uint64_t)&g_1461c6310;
    this->f0x48_64 = (uint64_t)&g_1461c6390;
    this->f0x58_64 = (uint64_t)v1;
    this->f0x50_64 = 4;
    v2 = a3->f0x0_64;
    if (!((((uint32_t)v2 > 4) | ((uint32_t)(v2 >> 32) == 0)) != 1)) {
        this->f0x50_64 = v2;
        a3->f0x0_64 = 0;
        v4 = ((char *)((void *)a3)) + 8;
    } else {
        sub_14239e420(((struct s_1400262f0_0 *)(((char *)((void *)this)) + 80)), (uint32_t)(v2 >> 32));
        memcpy(((void *)(this->f0x58_64)), ((void *)(a3->f0x8_64)), (uint64_t)a3->f0x4_32 << 2);
        v3 = (void *)this->f0x58_64;
        this->f0x50_64 = a3->f0x0_64;
        a3->f0x0_64 = 0;
        if (v1 == v3) {
            v4 = ((char *)((void *)a3)) + 8;
        } else {
            sub_144fc9930(&local_30, 0);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            sub_144fd9d80(local_30);
            v4 = ((char *)((void *)a3)) + 8;
        }
    }
    this->f0x58_64 = (uint64_t)v1;
    v5 = ((char *)((void *)a3)) + 16;
    v6 = (void *)a3->f0x8_64;
    if (v5 != v6) {
        this->f0x58_64 = (uint64_t)v6;
        *(ptr_u *)v4 = v5;
    }
    a3->f0x0_32 = 4;
    return this;
}

uint64_t sub_14239f580(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461c62c0 *)((struct class_1461c62c0 *)((uint64_t)a1 - 72)))->vf0(a2)));
}

void sub_14239f590(struct s_14239f590_0 *a1, uint32_t a2, void *a3)
{
    if (a1->f0xc_32 > a2) {
        *(uint32_u *)a3 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)a2 << 2));
    }
    return;
}

struct class_1461c62c0 *class_1461c62c0::vf0(uint32_t a2)
{
    void *v1;
    struct s_14239f5b0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;
    uint64_t local_28;

    this->f0x54_32 = 0;
    v1 = (void *)this->f0x58_64;
    if ((uint64_t)this + 96 != (uint64_t)v1) {
        sub_144fc9930(&local_28, 0);
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        sub_144fd9d80(local_28);
    }
    this->f0x50_32 = 4;
    this->f0x58_64 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x58_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

uint64_t sub_14239f6e0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461c62c0 *)((struct class_1461c62c0 *)((uint64_t)a1 - 16)))->vf0(a2)));
}

uint64_t sub_14239f6f0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461c62c0 *)((struct class_1461c62c0 *)((uint64_t)a1 - 8)))->vf0(a2)));
}

struct class_1461c5f50 *class_1461c5f50::ctor()
{
    uint64_t v1;

    sub_14239f770(((struct class_1461c6270 *)(this)), 0x21fd55a2);
    this->vt = ((struct class_1461c5f50_vtbl *)((void *)&g_1461c5f50));
    this->f0x8_64 = (uint64_t)&g_1461c5df0;
    this->f0x10_64 = (uint64_t)&g_1461c5e20;
    this->f0x48_64 = (uint64_t)&g_1461c5fa0;
    this->f0x50_32 = 0x471b54f1;
    this->f0x54_8 = 0;
    v1 = sub_1415a7cf0(((struct class_146194c40 *)(*(uint64_u *)&g_1492e3320)));
    sub_14239f7c0(this, (uint8_t)v1);
    return this;
}

struct class_1461c6270 *sub_14239f770(struct class_1461c6270 *a1, uint32_t a2)
{
    uint32_t local_c;

    local_c = a2;
    ((struct class_1461c6270 *)(a1))->ctor(&local_c, 0xf93cb9ae, 0x8bf40c69, 0, 0, 0, 0, 0, 0);
    return a1;
}

void sub_14239f7c0(struct s_14239f7c0_0 *a1, uint8_t a2)
{
    if (a1->f0x54_8 != a2) {
        sub_1422da9f0(((char *)((void *)a1)) + 84, a2, 0);
        sub_14239f7f0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x54_8); return;
    }
    return;
}

int32_t sub_14239f7f0(uint32_t a1)
{
    struct s_141b15010_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_142246f70(((struct class_146194c40 *)(*(uint64_u *)&g_1492e3320)), ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)a1 & 1));
    local_1c = 0x72417e17;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)&local_18))->ctor(&local_1c);
    v1 = ((struct s_14131c200_0 *)(*(ptr_u *)&g_14999abd8));
    local_18 = (uint64_t)&g_1462f35c0;
    return sub_14583f040(v1, ((struct s_14131c280_1 *)(&local_18)));
}

void class_1462f35c0::vf8(struct s_140004ce0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_1462f35c0;
    }
    return;
}

void sub_14239f860(struct s_14239f860_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    if ((void *)&a1->f0xc_8 == a4) {
        sub_14239f7f0(((uint64_t)&a1->f0xc_8 & 0xffffffffffffff00) | a1->f0xc_8); return;
    }
    return;
}

uint64_t class_1461c5f50::vf1(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x5a2cbc58) {
        local_4 = v1;
        v2 = sub_14239ef20(((uint64_t)(this)), &local_4);
    } else {
        v2 = (uint64_t)this + 72;
    }
    return v2;
}

int8_t class_1461c5f50::vf8()
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1415a7d70();
    v2 = (uint8_t)sub_142246f40() ^ 1;
    this->f0x38_8 = (uint8_t)v1 == 0 ? v2 : 2;
    return (uint8_t)v1 ^ 1;
}

uint64_t class_1461c5f50::vf9(struct s_1403873b0_32 *a2)
{
    sub_14239eec0(this, a2);
    return sub_14239eee0(((char *)((void *)this)) + 58, (this->f0x54_8 ^ 1) & (this->f0x38_8 == 0), a2, 0x654f7df1);
}

struct class_1461c5fb0 *class_1461c5fb0::ctor()
{
    uint32_t local_c;

    local_c = 0x19dc391b;
    ((struct class_1461c6270 *)((struct class_1461c6270 *)this))->ctor(&local_c, 0xacbb87f6, 0x9f4f9e9d, 0, 0, 0, 33, 1, 0x2c25c211);
    this->vt = ((struct class_1461c5fb0_vtbl *)((void *)&g_1461c5fb0));
    this->f0x8_64 = (uint64_t)&g_1461c5df0;
    this->f0x10_64 = (uint64_t)&g_1461c5e20;
    return this;
}

struct class_14659e650 *class_1461c5fb0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687dcc8));
}

struct class_1461c64b0 *class_1461c64b0::ctor()
{
    ((struct class_1461c5da0 *)((struct class_1461c5da0 *)this))->ctor();
    this->vt = ((struct class_1461c64b0_vtbl *)((void *)&g_1461c64b0));
    this->f0x8_64 = (uint64_t)&g_1461c5df0;
    this->f0x10_64 = (uint64_t)&g_1461c5e20;
    return this;
}

struct class_1461c5da0 *class_1461c5da0::ctor()
{
    uint32_t local_c;

    local_c = 0xb45c2d5a;
    ((struct class_1461c6270 *)((struct class_1461c6270 *)this))->ctor(&local_c, 0xacbb87f6, 0, 0, 31, 1, 34, 1, 0x2c25c211);
    this->vt = ((struct class_1461c5da0_vtbl *)((void *)&g_1461c5da0));
    this->f0x8_64 = (uint64_t)&g_1461c5df0;
    this->f0x10_64 = (uint64_t)&g_1461c5e20;
    this->f0x48_32 = 0x4c0a2948;
    return this;
}

struct class_14659e650 *class_1461c64b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687e058));
}

uint64_t class_1461c64b0::vf9(struct s_1403873b0_32 *a2)
{
    sub_14239eec0(((struct class_1461c5f50 *)(this)), a2);
    return sub_14239fab0(this);
}

uint64_t sub_14239fab0(struct class_1461c64b0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_178[63];
    uint8_t local_139[89];
    uint8_t local_d1[89];
    uint8_t local_69[89];

    sub_145be9b20(((struct s_142208970_0 *)(local_178)));
    v1 = (uint8_t)sub_14220ed00(2, ((struct s_142208970_0 *)(local_178))) - 4;
    if (v1 > 2) {
        v2 = 0x927231da;
    } else {
        v2 = *(uint32_u *)(g_1461ce24c + ((uint64_t)v1 << 2));
    }
    a1->f0x20_32 = v2;
    v3 = *(uint64_u *)&local_69[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_69 & 0xfffffffffffffff0);
    }
    v4 = *(uint64_u *)&local_d1[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_d1 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_139[81];
    if (v5 != 0) {
        v5 = ((fn_t)v5)((uint64_t)local_139 & 0xfffffffffffffff0);
    }
    return v5;
}

struct class_14659e650 *class_1461c5da0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687d600));
}

struct class_1461c5fb0 *class_1461c5fb0::ctor_2(uint32_t a2, uint32_t a3)
{
    sub_14239e760(((struct class_1461c6270 *)(this)), 0x19dc391b, a2, a3, 0xc958c72f);
    this->vt = ((struct class_1461c5fb0_vtbl *)((void *)&g_1461c5fb0));
    this->f0x8_64 = (uint64_t)&g_1461c5df0;
    this->f0x10_64 = (uint64_t)&g_1461c5e20;
    return this;
}

int8_t sub_14239fbb0(struct s_14239fbb0_0 *a1)
{
    return a1->f0xc_8;
}

uint64_t class_1461cb8f0::vf1(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x1f11db1) {
        local_4 = v1;
        v2 = sub_14239ef20(((uint64_t)(this)), &local_4);
    } else {
        v2 = (uint64_t)this + 72;
    }
    return v2;
}

struct class_1461c6460 *class_1461c6460::ctor(uint32_t a2, uint32_t a3, uint8_t a4)
{
    sub_14239e760(((struct class_1461c6270 *)(this)), 0x99337444, a2, 0, 0xf4683e38);
    this->vt = ((struct class_1461c6460_vtbl *)((void *)&g_1461c6460));
    this->f0x8_64 = (uint64_t)&g_1461c5df0;
    this->f0x10_64 = (uint64_t)&g_1461c5e20;
    this->f0x48_32 = 1;
    this->f0x4c_32 = a3;
    this->f0x50_8 = a4;
    return this;
}

void sub_14239fc50(struct s_14239fc50_0 *a1, uint32_t a2)
{
    if (a1->f0x14_32 < a2) {
        a1->f0x14_32 = a2;
    }
    return;
}

struct s_14239fc60_0 *sub_14239fc60(struct s_14239fc60_0 *a1, uint32_t a2, uint32_t a3)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = a3;
    a1->f0x18_8 = 0;
    sub_1422be480(a1, 8);
    return a1;
}

struct s_14239fc90_0 *sub_14239fc90(struct s_14239fc90_0 *a1, struct s_14239fc90_1 *a2)
{
    uint64_t local_28;

    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_8 = a2->f0x18_8;
    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        sub_144fc9930(&local_28, 0);
        sub_144fd9d80(local_28);
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_14239fd00(a1, a2);
    }
    return a1;
}

void sub_14239fd00(struct s_14239fd00_0 *a1, struct s_14239fd00_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t local_30;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = a1->f0x8_64;
            sub_144fc9930(&local_30, 0);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            sub_144fd9d80(local_30);
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = v2 << 3;
            sub_144fc9930(&local_30, 0);
            v6 = sub_144d9c140(8, v5);
            sub_144fd9d80(local_30);
            a1->f0x8_64 = v6;
            if (v6 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (uint64_t)(uint32_t)v2 << 3);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = a1->f0x8_64;
    sub_144fc9930(&local_30, 0);
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    sub_144fd9d80(local_30);
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_14239fe20(struct s_14239fe20_0 *a1, struct s_14239fe20_1 *a2, int64_t a3)
{
    uint64_t v1, v4, v9, v13, v20, v22, v25, v31, v32, v33, v35, v42, v48, v50, v51, v52, v53, v54, v55,
        v58, v61, v62;
    struct s_14239fe20_1 *v2, *v27, *v34, *v38, *v43, *v47;
    int64_t v3, v5, v6, v7, v8, v10, v11, v15, v16, v17, v18, v19, v21, v23, v28;
    void *v12, *v24, *v49;
    struct s_14239fc90_1 *v14;
    struct s_1423a0e80_1 *v26, *v30;
    struct s_14239fe20_0 *v29, *v36, *v37, *v56, *v57, *v60;
    uint32_t v39, v40, v44, v45, v59;
    bool v41, v46;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        v2 = a2;
        do {
            *(ptr_u *)&local_80[32] = a2;
            v3 = v1 >> 6;
            if (__builtin_expect(!!(a3 < 1), 1)) {
                v4 = (v1 >> 5) - 1;
                *(uint64_u *)&local_80[40] = v4;
                v5 = v4 >> 1;
                *(ptr_u *)&local_80[56] = ((char *)((void *)a1)) + (v4 << 5);
                *(ptr_u *)&local_80[48] = ((char *)((void *)a1)) + (v5 << 5);
                for (;;) {
                    v6 = v3 - 1;
                    sub_14239fc90(((struct s_14148feb0_0 *)(local_80)), ((struct s_14148feb0_0 *)(((char *)((void *)a1)) + (v6 << 5))));
                    if (v3 > v5) {
                        v7 = v6;
                    } else {
                        v8 = v6;
                        do {
                            v9 = v8 << 1;
                            v10 = v9 + 2;
                            v7 = v9 + 1;
                            if (*(uint32_u *)(((char *)((void *)a1)) + (v10 << 5) + 20) <= *(uint32_u *)(((char *)((void *)a1)) + (v7 << 5) + 20)) {
                                v7 = v10;
                            }
                            sub_1423a0e00(((struct s_14148feb0_0 *)(((char *)((void *)a1)) + (v8 << 5))), ((struct s_14148feb0_0 *)(((char *)((void *)a1)) + (v7 << 5))));
                            v8 = v7;
                        } while (v8 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v7 == v5) {
                        sub_1423a0e00(((struct s_14148feb0_0 *)(*(uint64_u *)&local_80[48])), ((struct s_14148feb0_0 *)(*(uint64_u *)&local_80[56])));
                        v7 = *(uint64_u *)&local_80[40];
                    }
                    if (__builtin_expect(!!(v7 >= v3), 0)) {
                        for (;;) {
                            v11 = (v7 - 1) >> 1;
                            v12 = ((char *)((void *)a1)) + (v11 << 5);
                            if (*(uint32_u *)(((char *)(v12)) + 20) <= *(uint32_u *)&local_80[20]) break;
                            sub_1423a0e00(((struct s_14148feb0_0 *)(((char *)((void *)a1)) + (v7 << 5))), ((struct s_14148feb0_0 *)(v12)));
                            if (v11 < v3) {
                                v7 = v11;
                                break;
                            }
                            v7 = v11;
                        }
                    }
                    sub_1423a0e00(((struct s_14148feb0_0 *)(((char *)((void *)a1)) + (v7 << 5))), ((struct s_14148feb0_0 *)(local_80)));
                    sub_1422fa620(((struct s_14148feb0_0 *)(local_80)));
                    *(uint32_u *)&local_80[4] = 0;
                    v13 = *(uint64_u *)&local_80[8];
                    sub_144fc9930(&local_88, 0);
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                    sub_144fd9d80(local_88);
                    *(uint64_u *)&local_80[8] = 0;
                    *(uint32_u *)local_80 = 0;
                    sub_144fc9930(&local_88, 0);
                    sub_144fd9d80(local_88);
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                v14 = ((struct s_14148feb0_0 *)(*(ptr_u *)&local_80[32]));
                if ((int64_t)((uint64_t)v14 - (uint64_t)a1) < 33) {
                    return;
                }
                for (;;) {
                    v14 = ((struct s_14148feb0_0 *)(((char *)((void *)v14)) - 32));
                    sub_14239fc90(((struct s_14148feb0_0 *)(local_80)), v14);
                    sub_1423a0e00(v14, a1);
                    v15 = (uint64_t)v14 - (uint64_t)a1;
                    v16 = (v15 >> 5) - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = v19 << 1;
                            v21 = v20 + 2;
                            v18 = v20 + 1;
                            if (*(uint32_u *)(((char *)((void *)a1)) + (v21 << 5) + 20) <= *(uint32_u *)(((char *)((void *)a1)) + (v18 << 5) + 20)) {
                                v18 = v21;
                            }
                            sub_1423a0e00(((struct s_14148feb0_0 *)(((char *)((void *)a1)) + (v19 << 5))), ((struct s_14148feb0_0 *)(((char *)((void *)a1)) + (v18 << 5))));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v15 & 0x20) == 0 && v18 == v17) {
                        sub_1423a0e00(((struct s_14148feb0_0 *)(((char *)((void *)a1)) + (v17 << 5))), ((struct s_14148feb0_0 *)(((char *)((void *)a1)) + (v16 << 5))));
                        v18 = v16;
                    }
                    if (v18 >= 1) {
                        for (;;) {
                            v22 = v18 - 1;
                            v23 = v22 >> 1;
                            v24 = ((char *)((void *)a1)) + (v23 << 5);
                            if (*(uint32_u *)(((char *)(v24)) + 20) <= *(uint32_u *)&local_80[20]) break;
                            sub_1423a0e00(((struct s_14148feb0_0 *)(((char *)((void *)a1)) + (v18 << 5))), ((struct s_14148feb0_0 *)(v24)));
                            if (v22 <= 1) {
                                v18 = 0;
                                break;
                            }
                            v18 = v23;
                        }
                    }
                    sub_1423a0e00(((struct s_14148feb0_0 *)(((char *)((void *)a1)) + (v18 << 5))), ((struct s_14148feb0_0 *)(local_80)));
                    sub_1422fa620(((struct s_14148feb0_0 *)(local_80)));
                    *(uint32_u *)&local_80[4] = 0;
                    v25 = *(uint64_u *)&local_80[8];
                    sub_144fc9930(&local_88, 0);
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    sub_144fd9d80(local_88);
                    *(uint64_u *)&local_80[8] = 0;
                    *(uint32_u *)local_80 = 0;
                    sub_144fc9930(&local_88, 0);
                    sub_144fd9d80(local_88);
                    if (v15 <= 32) {
                        return;
                    }
                }
            }
            v26 = ((struct s_14148feb0_0 *)(((char *)((void *)a2)) - 32));
            *(ptr_u *)&local_80[48] = v2;
            *(uint64_u *)&local_80[56] = a3;
            v27 = ((struct s_14148feb0_0 *)(((char *)((void *)a1)) + (v3 << 5)));
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 5;
            if (__builtin_expect(!!(v28 < 41), 0)) {
                v29 = a1;
                v30 = v26;
            } else {
                v31 = (uint64_t)(v28 + 1) >> 3;
                v32 = v31 << 5;
                v33 = v31 << 6;
                v29 = ((struct s_14148feb0_0 *)(((char *)((void *)a1)) + v32));
                *(uint64_u *)&local_80[40] = v33;
                sub_1423a0e80(a1, v29, ((struct s_14148feb0_0 *)(((char *)((void *)a1)) + v33)));
                sub_1423a0e80(((struct s_14148feb0_0 *)(((char *)((void *)v27)) - v32)), v27, ((struct s_14148feb0_0 *)(((char *)((void *)v27)) + v32)));
                v30 = ((struct s_14148feb0_0 *)(((char *)((void *)v26)) - v32));
                sub_1423a0e80(((struct s_14148feb0_0 *)(((char *)((void *)v26)) - *(uint64_u *)&local_80[40])), v30, v26);
            }
            sub_1423a0e80(v29, v27, v30);
            v34 = v27;
            while ((uint64_t)v34 > (uint64_t)a1) {
                if (v34->f0x14_32 != *(uint32_u *)(((char *)((void *)v34)) - 12)) break;
                v34 = ((struct s_14148feb0_0 *)(((char *)((void *)v34)) - 32));
            }
            v35 = *(uint64_u *)&local_80[32];
            v36 = ((struct s_14148feb0_0 *)(((char *)((void *)v27)) + 32));
            while ((uint64_t)v36 < v35) {
                if (v34->f0x14_32 != v36->f0x14_32) break;
                v36 = ((struct s_14148feb0_0 *)(((char *)((void *)v36)) + 32));
            }
            v37 = v36;
            v38 = v34;
            for (;;) {
                if ((uint64_t)v36 < v35) {
                    v39 = v34->f0x14_32;
                    v40 = v36->f0x14_32;
                    v41 = v39 < v40;
                    if (v39 <= v40) {
                        if (v41) goto L_14239fff2;
                        if (__builtin_expect(!!(v36 != v37), 1)) {
                            sub_14239fc90(((struct s_14148feb0_0 *)(local_80)), v37);
                            sub_1423a0e00(v37, v36);
                            sub_1423a0e00(v36, ((struct s_14148feb0_0 *)(local_80)));
                            sub_1422fa620(((struct s_14148feb0_0 *)(local_80)));
                            *(uint32_u *)&local_80[4] = 0;
                            v42 = *(uint64_u *)&local_80[8];
                            sub_144fc9930(&local_88, 0);
                            if (v42 != 0) {
                                sub_144d9c130(v42);
                            }
                            sub_144fd9d80(local_88);
                            *(uint64_u *)&local_80[8] = 0;
                            *(uint32_u *)local_80 = 0;
                            sub_144fc9930(&local_88, 0);
                            sub_144fd9d80(local_88);
                            v35 = *(uint64_u *)&local_80[32];
                        }
                        v37 = ((struct s_14148feb0_0 *)(((char *)((void *)v37)) + 32));
                    }
                    v36 = ((struct s_14148feb0_0 *)(((char *)((void *)v36)) + 32));
                    continue;
                }
            L_14239fff2:
                if ((uint64_t)v38 <= (uint64_t)a1) {
                    v43 = v38;
                    v2 = v34;
                } else {
                    do {
                        v44 = v34->f0x14_32;
                        v43 = ((struct s_14148feb0_0 *)(((char *)((void *)v38)) - 32));
                        v45 = *(uint32_u *)(((char *)((void *)v38)) - 12);
                        v46 = v45 < v44;
                        if (v45 <= v44) {
                            if (v46) {
                                v43 = v38;
                                v2 = v34;
                                goto L_b34;
                            }
                            v47 = ((struct s_14148feb0_0 *)(((char *)((void *)v34)) - 32));
                            if (v38 == v34) {
                                v34 = v47;
                                goto continue_b30;
                            }
                            sub_14239fc90(((struct s_14148feb0_0 *)(local_80)), v47);
                            sub_1423a0e00(v47, v43);
                            sub_1423a0e00(v43, ((struct s_14148feb0_0 *)(local_80)));
                            sub_1422fa620(((struct s_14148feb0_0 *)(local_80)));
                            *(uint32_u *)&local_80[4] = 0;
                            v48 = *(uint64_u *)&local_80[8];
                            sub_144fc9930(&local_88, 0);
                            if (v48 != 0) {
                                sub_144d9c130(v48);
                            }
                            sub_144fd9d80(local_88);
                            *(uint64_u *)&local_80[8] = 0;
                            *(uint32_u *)local_80 = 0;
                            sub_144fc9930(&local_88, 0);
                            sub_144fd9d80(local_88);
                            v34 = v47;
                        }
                    continue_b30:
                        v38 = v43;
                    } while ((uint64_t)v38 > (uint64_t)a1);
                    v2 = v34;
                }
            L_b34:
                v49 = *(ptr_u *)&local_80[32];
                if (v36 == v49 && (void *)v43 == a1) break;
                if ((void *)v43 == a1) {
                    if (v37 != v36) {
                        sub_14239fc90(((struct s_14148feb0_0 *)(local_80)), v2);
                        sub_1423a0e00(v2, v37);
                        sub_1423a0e00(v37, ((struct s_14148feb0_0 *)(local_80)));
                        sub_1422fa620(((struct s_14148feb0_0 *)(local_80)));
                        *(uint32_u *)&local_80[4] = 0;
                        v50 = *(uint64_u *)&local_80[8];
                        sub_144fc9930(&local_88, 0);
                        if (v50 != 0) {
                            sub_144d9c130(v50);
                        }
                        sub_144fd9d80(local_88);
                        *(uint64_u *)&local_80[8] = 0;
                        *(uint32_u *)local_80 = 0;
                        sub_144fc9930(&local_88, 0);
                        sub_144fd9d80(local_88);
                    }
                    sub_14239fc90(((struct s_14148feb0_0 *)(local_80)), v2);
                    sub_1423a0e00(v2, v36);
                    sub_1423a0e00(v36, ((struct s_14148feb0_0 *)(local_80)));
                    sub_1422fa620(((struct s_14148feb0_0 *)(local_80)));
                    *(uint32_u *)&local_80[4] = 0;
                    v51 = *(uint64_u *)&local_80[8];
                    sub_144fc9930(&local_88, 0);
                    if (v51 != 0) {
                        sub_144d9c130(v51);
                    }
                    v37 = ((struct s_14148feb0_0 *)(((char *)((void *)v37)) + 32));
                    sub_144fd9d80(local_88);
                    *(uint64_u *)&local_80[8] = 0;
                    *(uint32_u *)local_80 = 0;
                    sub_144fc9930(&local_88, 0);
                    sub_144fd9d80(local_88);
                    v34 = ((struct s_14148feb0_0 *)(((char *)((void *)v2)) + 32));
                    v38 = v43;
                } else {
                    v38 = ((struct s_14148feb0_0 *)(((char *)((void *)v43)) - 32));
                    if (v36 == v49) {
                        v34 = ((struct s_14148feb0_0 *)(((char *)((void *)v2)) - 32));
                        if (v43 != v2) {
                            sub_14239fc90(((struct s_14148feb0_0 *)(local_80)), v38);
                            sub_1423a0e00(v38, v34);
                            sub_1423a0e00(v34, ((struct s_14148feb0_0 *)(local_80)));
                            sub_1422fa620(((struct s_14148feb0_0 *)(local_80)));
                            *(uint32_u *)&local_80[4] = 0;
                            v52 = *(uint64_u *)&local_80[8];
                            sub_144fc9930(&local_88, 0);
                            if (v52 != 0) {
                                sub_144d9c130(v52);
                            }
                            sub_144fd9d80(local_88);
                            *(uint64_u *)&local_80[8] = 0;
                            *(uint32_u *)local_80 = 0;
                            sub_144fc9930(&local_88, 0);
                            sub_144fd9d80(local_88);
                        }
                        v37 = ((struct s_14148feb0_0 *)(((char *)((void *)v37)) - 32));
                        sub_14239fc90(((struct s_14148feb0_0 *)(local_80)), v34);
                        sub_1423a0e00(v34, v37);
                        sub_1423a0e00(v37, ((struct s_14148feb0_0 *)(local_80)));
                        sub_1422fa620(((struct s_14148feb0_0 *)(local_80)));
                        *(uint32_u *)&local_80[4] = 0;
                        v53 = *(uint64_u *)&local_80[8];
                        sub_144fc9930(&local_88, 0);
                        if (v53 != 0) {
                            sub_144d9c130(v53);
                        }
                        sub_144fd9d80(local_88);
                        *(uint64_u *)&local_80[8] = 0;
                        *(uint32_u *)local_80 = 0;
                        sub_144fc9930(&local_88, 0);
                        sub_144fd9d80(local_88);
                        v35 = *(uint64_u *)&local_80[32];
                        continue;
                    }
                    sub_14239fc90(((struct s_14148feb0_0 *)(local_80)), v36);
                    sub_1423a0e00(v36, v38);
                    sub_1423a0e00(v38, ((struct s_14148feb0_0 *)(local_80)));
                    sub_1422fa620(((struct s_14148feb0_0 *)(local_80)));
                    *(uint32_u *)&local_80[4] = 0;
                    v54 = *(uint64_u *)&local_80[8];
                    sub_144fc9930(&local_88, 0);
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                    sub_144fd9d80(local_88);
                    *(uint64_u *)&local_80[8] = 0;
                    *(uint32_u *)local_80 = 0;
                    sub_144fc9930(&local_88, 0);
                    sub_144fd9d80(local_88);
                    v34 = v2;
                }
                v36 = ((struct s_14148feb0_0 *)(((char *)((void *)v36)) + 32));
                v35 = *(uint64_u *)&local_80[32];
            }
            v55 = *(uint64_u *)&local_80[56];
            a3 = (v55 >> 2) + (v55 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_80[48] - (uint64_t)v37)), 0)) {
                sub_14239fe20(v37, ((struct s_14148feb0_0 *)(v49)), a3);
                a2 = v2;
                v37 = a1;
            } else {
                sub_14239fe20(a1, v2, a3);
                v2 = ((struct s_14148feb0_0 *)(*(ptr_u *)&local_80[32]));
                a1 = v37;
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1024);
        a1 = v37;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v56 = ((struct s_14148feb0_0 *)(((char *)((void *)a1)) + 32));
    if ((void *)v56 == a2) {
        return;
    }
    v57 = a1;
    v58 = 0xffffffffffffffe0;
    do {
        sub_14239fc90(((struct s_14148feb0_0 *)(local_80)), v56);
        v59 = *(uint32_u *)&local_80[20];
        if (v59 <= a1->f0x14_32) {
            if (v59 <= *(uint32_u *)(((char *)((void *)v56)) - 12)) {
                v60 = v56;
            } else {
                v60 = v57;
                for (;;) {
                    sub_1423a0e00(((struct s_14148feb0_0 *)(((char *)((void *)v60)) + 32)), v60);
                    if (*(uint32_u *)&local_80[20] > *(uint32_u *)(((char *)((void *)v60)) - 12)) {
                        v60 = ((struct s_14148feb0_0 *)(((char *)((void *)v60)) - 32));
                    } else {
                        break;
                    }
                }
            }
        } else {
            v61 = 0;
            do {
                sub_1423a0e00(((struct s_14148feb0_0 *)(((char *)((void *)v56)) + v61)), ((struct s_14148feb0_0 *)(((char *)((void *)v57)) + v61)));
                v61 = v61 - 32;
            } while (v58 != v61);
            v60 = a1;
        }
        sub_1423a0e00(v60, ((struct s_14148feb0_0 *)(local_80)));
        sub_1422fa620(((struct s_14148feb0_0 *)(local_80)));
        *(uint32_u *)&local_80[4] = 0;
        v62 = *(uint64_u *)&local_80[8];
        sub_144fc9930(&local_88, 0);
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
        sub_144fd9d80(local_88);
        *(uint64_u *)&local_80[8] = 0;
        *(uint32_u *)local_80 = 0;
        sub_144fc9930(&local_88, 0);
        sub_144fd9d80(local_88);
        v56 = ((struct s_14148feb0_0 *)(((char *)((void *)v56)) + 32));
        v57 = ((struct s_14148feb0_0 *)(((char *)((void *)v57)) + 32));
        v58 = v58 - 32;
    } while ((void *)v56 != a2);
    return;
}

int32_t sub_1423a0820(struct s_1423a0820_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v6, v7, v8;
    uint32_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    sub_1423a0880(v1, ((char *)(v1)) + (v2 << 3), v2);
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a1->f0x8_64;
        v6 = (uint64_t)v3 << 3;
        v7 = 0;
        v4 = 0;
        do {
            v8 = v7 + 8;
            v4 = v4 + (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + v7) + 56) != 2);
            v7 = v8;
        } while (v6 != v7);
    }
    a1->f0x18_8 = v4 != 0;
    return v4;
}

void sub_1423a0880(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v45, v46, v51, v61, v86, v93, v94, v96, v97, v98;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v47, *v56, *v59, *v63, *v69, *v78, *v79, *v80, *v81,
        *v87, *v92, *v95, *v99, *v100, *v104, *v105;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_1423a0880_43 *v7;
    uint32_t v11, v22, v31, v32, v34, v43, v44, v49, v54, v55, v58, v65, v66, v68, v73, v74, v76, v83,
        v84, v89, v90, v102;
    struct s_1423a0880_46 *v13;
    struct s_1423a0880_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v48, *v50, *v64, *v67, *v82, *v88,
        *v101, *v103;
    struct s_1423a0880_49 *v25;
    struct s_1423a0880_33 *v52;
    struct s_1423a0880_34 *v53, *v57;
    struct s_1423a0880_35 *v60;
    struct s_1423a0880_36 *v62;
    struct s_1423a0880_37 *v70;
    struct s_1423a0880_38 *v71;
    struct s_1423a0880_39 *v72;
    struct s_1423a0880_40 *v75;
    struct s_1423a0880_41 *v77;
    bool v85, v91;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 24) > *(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 24)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x18_32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (v13->f0x18_32 <= v11) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_140003730_35 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 24) > *(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 24)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0x18_32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (v25->f0x18_32 <= v22) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_140003730_35 *)(*(ptr_u *)v27));
                v30 = ((struct s_140003730_35 *)(*(ptr_u *)a1));
                v31 = v29->f0x18_32;
                if (v31 <= v30->f0x18_32) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_140003730_35 *)(*(ptr_u *)v27));
                    v32 = v29->f0x18_32;
                }
                v33 = ((struct s_140003730_35 *)(*(ptr_u *)v26));
                v34 = v33->f0x18_32;
                if (v34 <= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_140003730_35 *)(*(ptr_u *)a1));
                    if (v34 <= v36->f0x18_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_140003730_35 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_140003730_35 *)(*(ptr_u *)v40));
                v42 = v37 >> 3;
                v43 = v41->f0x18_32;
                if (v43 <= v38->f0x18_32) {
                    v44 = v43;
                } else {
                    *(ptr_u *)a1 = v41;
                    *(ptr_u *)v40 = v38;
                    v41 = ((struct s_140003730_35 *)(*(ptr_u *)v40));
                    v44 = v41->f0x18_32;
                }
                v45 = v42 << 1;
                v46 = v42 << 4;
                v47 = ((char *)(a1)) + v46;
                v48 = ((struct s_140003730_35 *)(*(ptr_u *)v47));
                v49 = v48->f0x18_32;
                if (v49 > v44) {
                    *(ptr_u *)v47 = v41;
                    *(ptr_u *)v40 = v48;
                    v50 = ((struct s_140003730_35 *)(*(ptr_u *)a1));
                    if (v49 > v50->f0x18_32) {
                        *(ptr_u *)v40 = v50;
                        *(ptr_u *)a1 = v48;
                    }
                }
                v51 = -v42;
                v52 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v53 = ((struct s_140003730_35 *)(*(ptr_u *)v27));
                v54 = v53->f0x18_32;
                if (v54 <= v52->f0x18_32) {
                    v55 = v54;
                } else {
                    *(ptr_u *)v27 = v52;
                    *(ptr_u *)(((char *)(v27)) + (v51 << 3)) = v53;
                    v53 = ((struct s_140003730_35 *)(*(ptr_u *)v27));
                    v55 = v53->f0x18_32;
                }
                v56 = ((char *)(v27)) + v39;
                v57 = ((struct s_140003730_35 *)(*(ptr_u *)v56));
                v58 = v57->f0x18_32;
                if (v58 > v55) {
                    *(ptr_u *)v56 = v53;
                    *(ptr_u *)v27 = v57;
                    v59 = ((char *)(v27)) + (v51 << 3);
                    v60 = ((struct s_140003730_35 *)(*(ptr_u *)v59));
                    if (v58 > v60->f0x18_32) {
                        *(ptr_u *)v27 = v60;
                        *(ptr_u *)v59 = v57;
                    }
                }
                v61 = -v45;
                v62 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v26)) - v46)));
                v63 = ((char *)(v26)) + (v51 << 3);
                v64 = ((struct s_140003730_35 *)(*(ptr_u *)v63));
                v65 = v64->f0x18_32;
                if (v65 <= v62->f0x18_32) {
                    v66 = v65;
                } else {
                    *(ptr_u *)v63 = v62;
                    *(ptr_u *)(((char *)(v26)) + (v61 << 3)) = v64;
                    v64 = ((struct s_140003730_35 *)(*(ptr_u *)v63));
                    v66 = v64->f0x18_32;
                }
                v67 = ((struct s_140003730_35 *)(*(ptr_u *)v26));
                v68 = v67->f0x18_32;
                if (v68 > v66) {
                    *(ptr_u *)v26 = v64;
                    *(ptr_u *)v63 = v67;
                    v69 = ((char *)(v26)) + (v61 << 3);
                    v70 = ((struct s_140003730_35 *)(*(ptr_u *)v69));
                    if (v68 > v70->f0x18_32) {
                        *(ptr_u *)v63 = v70;
                        *(ptr_u *)v69 = v67;
                    }
                }
                v71 = ((struct s_140003730_35 *)(*(ptr_u *)v27));
                v72 = ((struct s_140003730_35 *)(*(ptr_u *)v40));
                v73 = v71->f0x18_32;
                if (v73 <= v72->f0x18_32) {
                    v74 = v73;
                } else {
                    *(ptr_u *)v27 = v72;
                    *(ptr_u *)v40 = v71;
                    v71 = ((struct s_140003730_35 *)(*(ptr_u *)v27));
                    v74 = v71->f0x18_32;
                }
                v75 = ((struct s_140003730_35 *)(*(ptr_u *)v63));
                v76 = v75->f0x18_32;
                if (v76 <= v74) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v63 = v71;
                    *(ptr_u *)v27 = v75;
                    v77 = ((struct s_140003730_35 *)(*(ptr_u *)v40));
                    if (v76 <= v77->f0x18_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v77;
                        *(ptr_u *)v40 = v75;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v78 = ((char *)(v35)) - 8;
                if (*(uint32_u *)(*(uint64_u *)v35 + 24) != *(uint32_u *)(*(uint64_u *)v78 + 24)) break;
                v35 = v78;
            }
            v79 = ((char *)(v27)) + 8;
            while ((uint64_t)v79 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v35 + 24) != *(uint32_u *)(*(uint64_u *)v79 + 24)) break;
                v79 = ((char *)(v79)) + 8;
            }
            v80 = v79;
            v81 = v35;
            for (;;) {
                if ((uint64_t)v79 < (uint64_t)a2) {
                    v82 = ((struct s_140003730_35 *)(*(ptr_u *)v79));
                    v83 = *(uint32_u *)(*(uint64_u *)v35 + 24);
                    v84 = v82->f0x18_32;
                    v85 = v83 < v84;
                    if (v83 <= v84) {
                        if (v85) goto L_b42;
                        if (v79 != v80) {
                            v86 = *(uint64_u *)v80;
                            *(ptr_u *)v80 = v82;
                            *(uint64_u *)v79 = v86;
                        }
                        v80 = ((char *)(v80)) + 8;
                    }
                    v79 = ((char *)(v79)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v81 <= (uint64_t)a1) {
                    v87 = v81;
                } else {
                    do {
                        v87 = ((char *)(v81)) - 8;
                        v88 = ((struct s_140003730_35 *)(*(ptr_u *)v87));
                        v89 = *(uint32_u *)(*(uint64_u *)v35 + 24);
                        v90 = v88->f0x18_32;
                        v91 = v90 < v89;
                        if (v90 <= v89) {
                            if (v91) {
                                v87 = v81;
                                goto L_b52;
                            }
                            v92 = ((char *)(v35)) - 8;
                            if (v81 == v35) {
                                v35 = v92;
                            } else {
                                v93 = *(uint64_u *)v92;
                                *(ptr_u *)v92 = v88;
                                *(uint64_u *)v87 = v93;
                                v35 = v92;
                            }
                        }
                        v81 = v87;
                    } while ((uint64_t)v81 > (uint64_t)a1);
                }
            L_b52:
                if (v79 == a2 && v87 == a1) break;
                if (v87 == a1) {
                    v94 = *(uint64_u *)v35;
                    if (v80 != v79) {
                        *(uint64_u *)v35 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v94;
                        v94 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v79;
                    *(uint64_u *)v79 = v94;
                    v79 = ((char *)(v79)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v80 = ((char *)(v80)) + 8;
                    v81 = v87;
                } else {
                    v81 = ((char *)(v87)) - 8;
                    if (v79 == a2) {
                        v95 = ((char *)(v35)) - 8;
                        v96 = *(uint64_u *)v95;
                        if (v87 != v35) {
                            v97 = *(uint64_u *)v81;
                            *(uint64_u *)v81 = v96;
                            *(uint64_u *)v95 = v97;
                            v96 = v97;
                        }
                        v80 = ((char *)(v80)) - 8;
                        *(uint64_u *)v95 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v96;
                        v35 = v95;
                    } else {
                        v98 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = *(uint64_u *)v81;
                        *(uint64_u *)v81 = v98;
                        v79 = ((char *)(v79)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v80))) {
                sub_1423a0880(a1, v35, a3);
                v2 = a2;
                a1 = v80;
            } else {
                sub_1423a0880(v80, a2, a3);
                v2 = v35;
                a2 = v35;
                v80 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v80;
    }
    if (a1 == a2) {
        return;
    }
    v99 = ((char *)(a1)) + 8;
    if (v99 == a2) {
        return;
    }
    v100 = a1;
    do {
        v101 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v100)) + 8)));
        v102 = v101->f0x18_32;
        if (__builtin_expect(!!(v102 <= *(uint32_u *)(*(uint64_u *)a1 + 24)), 0)) {
            v103 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v99)) - 8)));
            v104 = v99;
            while (v102 > v103->f0x18_32) {
                *(ptr_u *)v104 = v103;
                v103 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v104)) - 16)));
                v104 = ((char *)(v104)) - 8;
            }
        } else {
            sub_140301860(a1, v99, ((char *)(v100)) + 16);
            v104 = a1;
        }
        v105 = ((char *)(v99)) + 8;
        *(ptr_u *)v104 = v101;
        v100 = v99;
        v99 = v105;
    } while (v99 != a2);
    return;
}

struct s_1423a0e00_0 *sub_1423a0e00(struct s_1423a0e00_0 *a1, struct s_1423a0e00_1 *a2)
{
    uint64_t v1;
    uint64_t local_20;

    if ((void *)a1 != a2) {
        sub_1422fa620(a1);
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        sub_144fc9930(&local_20, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_20);
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_14239fd00(a1, a2);
        a1->f0x10_32 = a2->f0x10_32;
        a1->f0x14_32 = a2->f0x14_32;
        a1->f0x18_8 = a2->f0x18_8;
    }
    return a1;
}

void sub_1423a0e80(struct s_1423a0e80_0 *a1, struct s_1423a0e80_1 *a2, struct s_1423a0e80_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = a2->f0x14_32;
    if (v1 <= a1->f0x14_32) {
        v2 = v1;
    } else {
        sub_14239fc90(((struct s_14148feb0_0 *)(local_40)), a2);
        sub_1423a0e00(a2, a1);
        sub_1423a0e00(a1, ((struct s_14148feb0_0 *)(local_40)));
        sub_1422fa620(((struct s_14148feb0_0 *)(local_40)));
        *(uint32_u *)&local_40[4] = 0;
        v3 = *(uint64_u *)&local_40[8];
        sub_144fc9930(&local_48, 0);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        sub_144fd9d80(local_48);
        *(uint64_u *)&local_40[8] = 0;
        *(uint32_u *)local_40 = 0;
        sub_144fc9930(&local_48, 0);
        sub_144fd9d80(local_48);
        v2 = a2->f0x14_32;
    }
    if (a3->f0x14_32 <= v2) {
        return;
    }
    sub_14239fc90(((struct s_14148feb0_0 *)(local_40)), a3);
    sub_1423a0e00(a3, a2);
    sub_1423a0e00(a2, ((struct s_14148feb0_0 *)(local_40)));
    sub_1422fa620(((struct s_14148feb0_0 *)(local_40)));
    *(uint32_u *)&local_40[4] = 0;
    v4 = *(uint64_u *)&local_40[8];
    sub_144fc9930(&local_48, 0);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(local_48);
    *(uint64_u *)&local_40[8] = 0;
    *(uint32_u *)local_40 = 0;
    sub_144fc9930(&local_48, 0);
    sub_144fd9d80(local_48);
    if (a2->f0x14_32 > a1->f0x14_32) {
        sub_14239fc90(((struct s_14148feb0_0 *)(local_40)), a2);
        sub_1423a0e00(a2, a1);
        sub_1423a0e00(a1, ((struct s_14148feb0_0 *)(local_40)));
        sub_1422fa620(((struct s_14148feb0_0 *)(local_40)));
        *(uint32_u *)&local_40[4] = 0;
        v5 = *(uint64_u *)&local_40[8];
        sub_144fc9930(&local_48, 0);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        sub_144fd9d80(local_48);
        *(uint64_u *)&local_40[8] = 0;
        *(uint32_u *)local_40 = 0;
        sub_144fc9930(&local_48, 0);
        sub_144fd9d80(local_48);
    }
    return;
}

void *sub_1423a1050(struct s_1423a1050_0 *a1)
{
    struct s_1423a1050_32 *v1, *v15;
    struct s_1423a1050_34 *v2;
    void *v3, *v13, *v14, *v25, *v35, *v45, *v55, *v64, *v73, *v82, *v92, *v101, *v110, *v119, *v128,
        *v137, *v146, *v155, *v164, *v173, *v182, *v191, *v200, *v209, *v218, *v227, *v236, *v245, *v255,
        *v264, *v273, *v282, *v291, *v300, *v309, *v318, *v327, *v336, *v345, *v354, *v363, *v372;
    uint64_t v4, v6, v7, v8, v9, v12, v18, v19, v20, v21, v24, v28, v29, v30, v31, v34, v38, v39, v40,
        v41, v44, v48, v49, v50, v51, v54, v57, v58, v59, v60, v63, v66, v67, v68, v69, v72, v75, v76,
        v77, v78, v81, v83, v85, v86, v87, v88, v91, v94, v95, v96, v97, v100, v103, v104, v105, v106,
        v109, v112, v113, v114, v115, v118, v121, v122, v123, v124, v127, v130, v131, v132, v133, v136,
        v139, v140, v141, v142, v145, v148, v149, v150, v151, v154, v157, v158, v159, v160, v163, v166,
        v167, v168, v169, v172, v175, v176, v177, v178, v181, v184, v185, v186, v187, v190, v193, v194,
        v195, v196, v199, v202, v203, v204, v205, v208, v211, v212, v213, v214, v217, v220, v221, v222,
        v223, v226, v229, v230, v231, v232, v235, v238, v239, v240, v241, v244, v246, v248, v249, v250,
        v251, v254, v257, v258, v259, v260, v263, v266, v267, v268, v269, v272, v275, v276, v277, v278,
        v281, v284, v285, v286, v287, v290, v293, v294, v295, v296, v299, v302, v303, v304, v305, v308,
        v311, v312, v313, v314, v317, v320, v321, v322, v323, v326, v329, v330, v331, v332, v335, v338,
        v339, v340, v341, v344, v347, v348, v349, v350, v353, v356, v357, v358, v359, v362, v365, v366,
        v367, v368, v371;
    struct s_1423a1050_35 *v5;
    bool v10, v22, v32, v42, v52, v61, v70, v79, v89, v98, v107, v116, v125, v134, v143, v152, v161, v170,
        v179, v188, v197, v206, v215, v224, v233, v242, v252, v261, v270, v279, v288, v297, v306, v315,
        v324, v333, v342, v351, v360, v369;
    uint32_t v11, v23, v33, v43, v46, v53, v62, v71, v80, v90, v99, v108, v117, v126, v135, v144, v153,
        v162, v171, v180, v189, v198, v207, v216, v225, v234, v243, v253, v262, v271, v280, v289, v298,
        v307, v316, v325, v334, v343, v352, v361, v370;
    int8_t v16;
    struct s_1423a1050_42 *v17;
    v256_t v26, v36;
    struct s_1423a1050_43 *v27;
    struct s_1423a1050_37 *v37;
    struct s_1423a1050_38 *v47;
    struct s_1423a1050_36 *v56;
    struct s_1423a1050_40 *v65;
    struct s_1423a1050_41 *v74;
    struct s_1423a1050_44 *v84;
    struct s_1423a1050_45 *v93;
    struct s_1423a1050_46 *v102;
    struct s_1423a1050_47 *v111;
    struct s_1423a1050_48 *v120;
    struct s_1423a1050_49 *v129;
    struct s_1423a1050_50 *v138;
    struct s_1423a1050_51 *v147;
    struct s_1423a1050_52 *v156;
    struct s_1423a1050_53 *v165;
    struct s_1423a1050_54 *v174;
    struct s_1423a1050_55 *v183;
    struct s_1423a1050_56 *v192;
    struct s_1423a1050_57 *v201;
    struct s_1423a1050_58 *v210;
    struct s_1423a1050_59 *v219;
    struct s_1423a1050_60 *v228;
    struct s_1423a1050_61 *v237;
    struct s_1423a1050_63 *v247;
    struct s_1423a1050_64 *v256;
    struct s_1423a1050_65 *v265;
    struct s_1423a1050_66 *v274;
    struct s_1423a1050_67 *v283;
    struct s_1423a1050_68 *v292;
    struct s_1423a1050_69 *v301;
    struct s_1423a1050_70 *v310;
    struct s_1423a1050_71 *v319;
    struct s_1423a1050_73 *v328;
    struct s_1423a1050_74 *v337;
    struct s_1423a1050_75 *v346;
    struct s_1423a1050_39 *v355;
    struct s_1423a1050_72 *v364;

    v1 = (struct s_1423a1050_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = (struct s_1423a1050_34 *)a1->f0x8_64;
        if (v2 == NULL) goto L_b14;
        v3 = (void *)v2->f0x10_64;
    } else {
        v3 = *(ptr_u *)v1->f0x8_64;
    }
    if (v3 != NULL) {
        v4 = VCALL(v3, 1)(v3, *(uint32_u *)&g_1498d537c);
        if (v4 != 0 && *(uint32_u *)v4 == 0xbef52a06) {
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v6 = v5->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v6 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v7 = (uint64_t)(uint32_t)v6 << 2;
                v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
                v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
                v10 = v6 == v9;
                if (v6 != v9) {
                    v6 = v10 ? v6 : v9;
                } else {
                    break;
                }
            }
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1461c60a0 *)((struct class_1461c60a0 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            return v14;
        }
    }
L_b14:
    v15 = (struct s_1423a1050_32 *)a1->f0x0_64;
    v16 = (uint8_t)sub_1450559f0(v15, ((void *)(a1->f0x8_64)));
    if (v16 > 30) {
        if (v16 == 31) {
            v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v18 = v17->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v18 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v19 = (uint64_t)(uint32_t)v18 << 2;
                v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
                v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
                v22 = v18 == v21;
                if (v18 != v21) {
                    v18 = v22 ? v18 : v21;
                } else {
                    break;
                }
            }
            v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
            v24 = v17->f0x28_64 + v19;
            *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
            v25 = (void *)v17->f0x0_64;
            if (v25 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
            if (v17->f0x18_64 != 0) {
                sub_14004c030(v17, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            v26 = *(v256_t *)&g_14615b120;
            *(ptr_u *)v14 = (void *)&g_1461cad00;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461cad50;
            *(v256_u *)(((char *)(v14)) + 104) = v26;
            *(uint64_u *)(((char *)(v14)) + 136) = 0;
            *(uint64_u *)(((char *)(v14)) + 144) = 0x7fffffffffffffff;
            return v14;
        }
        if (v16 == 32) {
            v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v28 = v27->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v28 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v29 = (uint64_t)(uint32_t)v28 << 2;
                v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
                v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
                v32 = v28 == v31;
                if (v28 != v31) {
                    v28 = v32 ? v28 : v31;
                } else {
                    break;
                }
            }
            v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
            v34 = v27->f0x28_64 + v29;
            *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
            v35 = (void *)v27->f0x0_64;
            if (v35 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28;
            if (v27->f0x18_64 != 0) {
                sub_14004c030(v27, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            v36 = *(v256_t *)&g_14615b0e0;
            *(ptr_u *)v14 = (void *)&g_1461cadc0;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461cae10;
            *(uint128_u *)(((char *)(v14)) + 104) = 0;
            *(v256_u *)(((char *)(v14)) + 120) = v36;
            return v14;
        }
        if (__builtin_expect(!!(v16 != 35), 0)) {
            return NULL;
        }
        v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
        v38 = v37->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v38 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v39 = (uint64_t)(uint32_t)v38 << 2;
            v40 = (*(uint32_u *)(v37->f0x28_64 + v39) & 0x1ffff) | (v38 & 0xffffffff00000000);
            v41 = atomic_cas64((uint64_t)&v37->f0x20_64, v38, v40);
            v42 = v38 == v41;
            if (v38 != v41) {
                v38 = v42 ? v38 : v41;
            } else {
                break;
            }
        }
        v43 = atomic_add32((uint64_t)&v37->f0x10_32, 1);
        v44 = v37->f0x28_64 + v39;
        *(uint32_u *)v44 = *(uint32_u *)v44 | v37->f0x30_32;
        v45 = (void *)v37->f0x0_64;
        if (v45 == NULL) {
            __trap("bp");
        }
        v14 = ((char *)(v45)) + v37->f0x8_32 * (uint32_t)v38;
        if (v37->f0x18_64 != 0) {
            sub_14004c030(v37, v14);
        }
        ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
        return v14;
    }
    v46 = (uint64_t)v16 - 5;
    if (v46 > 9) {
        if (v16 != 0) {
            return NULL;
        }
        v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
        v48 = v47->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v48 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v49 = (uint64_t)(uint32_t)v48 << 2;
            v50 = (*(uint32_u *)(v47->f0x28_64 + v49) & 0x1ffff) | (v48 & 0xffffffff00000000);
            v51 = atomic_cas64((uint64_t)&v47->f0x20_64, v48, v50);
            v52 = v48 == v51;
            if (v48 != v51) {
                v48 = v52 ? v48 : v51;
            } else {
                break;
            }
        }
        v53 = atomic_add32((uint64_t)&v47->f0x10_32, 1);
        v54 = v47->f0x28_64 + v49;
        *(uint32_u *)v54 = *(uint32_u *)v54 | v47->f0x30_32;
        v55 = (void *)v47->f0x0_64;
        if (v55 == NULL) {
            __trap("bp");
        }
        v14 = ((char *)(v55)) + v47->f0x8_32 * (uint32_t)v48;
        if (v47->f0x18_64 != 0) {
            sub_14004c030(v47, v14);
        }
        ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
        *(ptr_u *)v14 = (void *)&g_1461cae80;
        *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
        *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
        *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caed0;
        *(uint32_u *)(((char *)(v14)) + 104) = 0x1010000;
        *(uint16_u *)(((char *)(v14)) + 108) = 256;
        return v14;
    }
    switch ((uint64_t)v46) {
    case 0:
        v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
        v57 = v56->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v57 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v58 = (uint64_t)(uint32_t)v57 << 2;
            v59 = (*(uint32_u *)(v56->f0x28_64 + v58) & 0x1ffff) | (v57 & 0xffffffff00000000);
            v60 = atomic_cas64((uint64_t)&v56->f0x20_64, v57, v59);
            v61 = v57 == v60;
            if (v57 != v60) {
                v57 = v61 ? v57 : v60;
            } else {
                break;
            }
        }
        v62 = atomic_add32((uint64_t)&v56->f0x10_32, 1);
        v63 = v56->f0x28_64 + v58;
        *(uint32_u *)v63 = *(uint32_u *)v63 | v56->f0x30_32;
        v64 = (void *)v56->f0x0_64;
        if (v64 == NULL) {
            __trap("bp");
        }
        v14 = ((char *)(v64)) + v56->f0x8_32 * (uint32_t)v57;
        if (v56->f0x18_64 != 0) {
            sub_14004c030(v56, v14);
        }
        ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
        *(ptr_u *)v14 = (void *)&g_1461caca0;
        *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
        *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
        *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461cacf0;
        *(uint64_u *)(((char *)(v14)) + 104) = 0x8000000000000000;
        *(uint64_u *)(((char *)(v14)) + 112) = 0x17fffffff;
        *(uint64_u *)(((char *)(v14)) + 120) = 0x7fffffff00000000;
        return v14;
    case 1:
        v65 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
        v66 = v65->f0x20_64;
        for (;;) {
            if ((uint32_t)v66 == 0x1fffe) {
                __trap("bp");
            }
            v67 = (uint64_t)(uint32_t)v66 << 2;
            v68 = (*(uint32_u *)(v65->f0x28_64 + v67) & 0x1ffff) | (v66 & 0xffffffff00000000);
            v69 = atomic_cas64((uint64_t)&v65->f0x20_64, v66, v68);
            v70 = v66 == v69;
            if (v66 != v69) {
                v66 = v70 ? v66 : v69;
            } else {
                break;
            }
        }
        v71 = atomic_add32((uint64_t)&v65->f0x10_32, 1);
        v72 = v65->f0x28_64 + v67;
        *(uint32_u *)v72 = *(uint32_u *)v72 | v65->f0x30_32;
        v73 = (void *)v65->f0x0_64;
        if (v73 == NULL) {
            __trap("bp");
        }
        v14 = ((char *)(v73)) + v65->f0x8_32 * (uint32_t)v66;
        if (v65->f0x18_64 != 0) {
            sub_14004c030(v65, v14);
        }
        ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
        *(ptr_u *)v14 = (void *)&g_1461cad60;
        *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
        *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
        *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461cadb0;
        *(uint64_u *)(((char *)(v14)) + 104) = 0;
        *(uint64_u *)(((char *)(v14)) + 112) = 0x1ffffffff;
        *(uint64_u *)(((char *)(v14)) + 120) = 0xffffffff00000000;
        return v14;
    case 2:
        v74 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
        v75 = v74->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v75 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v76 = (uint64_t)(uint32_t)v75 << 2;
            v77 = (*(uint32_u *)(v74->f0x28_64 + v76) & 0x1ffff) | (v75 & 0xffffffff00000000);
            v78 = atomic_cas64((uint64_t)&v74->f0x20_64, v75, v77);
            v79 = v75 == v78;
            if (v75 != v78) {
                v75 = v79 ? v75 : v78;
            } else {
                break;
            }
        }
        v80 = atomic_add32((uint64_t)&v74->f0x10_32, 1);
        v81 = v74->f0x28_64 + v76;
        *(uint32_u *)v81 = *(uint32_u *)v81 | v74->f0x30_32;
        v82 = (void *)v74->f0x0_64;
        if (v82 == NULL) {
            __trap("bp");
        }
        v14 = ((char *)(v82)) + v74->f0x8_32 * (uint32_t)v75;
        if (v74->f0x18_64 != 0) {
            sub_14004c030(v74, v14);
        }
        ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
        *(ptr_u *)v14 = (void *)&g_1461cae20;
        *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
        *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
        *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461cae70;
        *(uint64_u *)(((char *)(v14)) + 104) = 0x80000000000000;
        *(uint64_u *)(((char *)(v14)) + 112) = 0x3f8000007f7fffff;
        *(uint64_u *)(((char *)(v14)) + 120) = 0x7f7fffff00000000;
        return v14;
    case 3: case 4: case 5: case 6: case 7: case 8:
        return NULL;
    case 9:
        v83 = sub_144083f10(((struct s_140185da0_0 *)(*(uint64_u *)((*(uint8_t *)(v15->f0x8_64 + 28) == 14 ? (uint64_t)v15 : 0) + 8))));
        if (v83 == (uint64_t)&g_146d70d18) {
            v84 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v85 = v84->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v85 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v86 = (uint64_t)(uint32_t)v85 << 2;
                v87 = (*(uint32_u *)(v84->f0x28_64 + v86) & 0x1ffff) | (v85 & 0xffffffff00000000);
                v88 = atomic_cas64((uint64_t)&v84->f0x20_64, v85, v87);
                v89 = v85 == v88;
                if (v85 != v88) {
                    v85 = v89 ? v85 : v88;
                } else {
                    break;
                }
            }
            v90 = atomic_add32((uint64_t)&v84->f0x10_32, 1);
            v91 = v84->f0x28_64 + v86;
            *(uint32_u *)v91 = *(uint32_u *)v91 | v84->f0x30_32;
            v92 = (void *)v84->f0x0_64;
            if (v92 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v92)) + v84->f0x8_32 * (uint32_t)v85;
            if (v84->f0x18_64 != 0) {
                sub_14004c030(v84, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461caee0;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0xff1c2a78;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c361c8) {
            v93 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v94 = v93->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v94 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v95 = (uint64_t)(uint32_t)v94 << 2;
                v96 = (*(uint32_u *)(v93->f0x28_64 + v95) & 0x1ffff) | (v94 & 0xffffffff00000000);
                v97 = atomic_cas64((uint64_t)&v93->f0x20_64, v94, v96);
                v98 = v94 == v97;
                if (v94 != v97) {
                    v94 = v98 ? v94 : v97;
                } else {
                    break;
                }
            }
            v99 = atomic_add32((uint64_t)&v93->f0x10_32, 1);
            v100 = v93->f0x28_64 + v95;
            *(uint32_u *)v100 = *(uint32_u *)v100 | v93->f0x30_32;
            v101 = (void *)v93->f0x0_64;
            if (v101 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v101)) + v93->f0x8_32 * (uint32_t)v94;
            if (v93->f0x18_64 != 0) {
                sub_14004c030(v93, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461caf40;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0x717dd03c;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c36208) {
            v102 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v103 = v102->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v103 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v104 = (uint64_t)(uint32_t)v103 << 2;
                v105 = (*(uint32_u *)(v102->f0x28_64 + v104) & 0x1ffff) | (v103 & 0xffffffff00000000);
                v106 = atomic_cas64((uint64_t)&v102->f0x20_64, v103, v105);
                v107 = v103 == v106;
                if (v103 != v106) {
                    v103 = v107 ? v103 : v106;
                } else {
                    break;
                }
            }
            v108 = atomic_add32((uint64_t)&v102->f0x10_32, 1);
            v109 = v102->f0x28_64 + v104;
            *(uint32_u *)v109 = *(uint32_u *)v109 | v102->f0x30_32;
            v110 = (void *)v102->f0x0_64;
            if (v110 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v110)) + v102->f0x8_32 * (uint32_t)v103;
            if (v102->f0x18_64 != 0) {
                sub_14004c030(v102, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461caf90;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0xd614855d;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c36308) {
            v111 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v112 = v111->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v112 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v113 = (uint64_t)(uint32_t)v112 << 2;
                v114 = (*(uint32_u *)(v111->f0x28_64 + v113) & 0x1ffff) | (v112 & 0xffffffff00000000);
                v115 = atomic_cas64((uint64_t)&v111->f0x20_64, v112, v114);
                v116 = v112 == v115;
                if (v112 != v115) {
                    v112 = v116 ? v112 : v115;
                } else {
                    break;
                }
            }
            v117 = atomic_add32((uint64_t)&v111->f0x10_32, 1);
            v118 = v111->f0x28_64 + v113;
            *(uint32_u *)v118 = *(uint32_u *)v118 | v111->f0x30_32;
            v119 = (void *)v111->f0x0_64;
            if (v119 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v119)) + v111->f0x8_32 * (uint32_t)v112;
            if (v111->f0x18_64 != 0) {
                sub_14004c030(v111, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb0d0;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0x2231d56f;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c36368) {
            v120 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v121 = v120->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v121 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v122 = (uint64_t)(uint32_t)v121 << 2;
                v123 = (*(uint32_u *)(v120->f0x28_64 + v122) & 0x1ffff) | (v121 & 0xffffffff00000000);
                v124 = atomic_cas64((uint64_t)&v120->f0x20_64, v121, v123);
                v125 = v121 == v124;
                if (v121 != v124) {
                    v121 = v125 ? v121 : v124;
                } else {
                    break;
                }
            }
            v126 = atomic_add32((uint64_t)&v120->f0x10_32, 1);
            v127 = v120->f0x28_64 + v122;
            *(uint32_u *)v127 = *(uint32_u *)v127 | v120->f0x30_32;
            v128 = (void *)v120->f0x0_64;
            if (v128 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v128)) + v120->f0x8_32 * (uint32_t)v121;
            if (v120->f0x18_64 != 0) {
                sub_14004c030(v120, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb120;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0xe4fea542;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c36388) {
            v129 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v130 = v129->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v130 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v131 = (uint64_t)(uint32_t)v130 << 2;
                v132 = (*(uint32_u *)(v129->f0x28_64 + v131) & 0x1ffff) | (v130 & 0xffffffff00000000);
                v133 = atomic_cas64((uint64_t)&v129->f0x20_64, v130, v132);
                v134 = v130 == v133;
                if (v130 != v133) {
                    v130 = v134 ? v130 : v133;
                } else {
                    break;
                }
            }
            v135 = atomic_add32((uint64_t)&v129->f0x10_32, 1);
            v136 = v129->f0x28_64 + v131;
            *(uint32_u *)v136 = *(uint32_u *)v136 | v129->f0x30_32;
            v137 = (void *)v129->f0x0_64;
            if (v137 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v137)) + v129->f0x8_32 * (uint32_t)v130;
            if (v129->f0x18_64 != 0) {
                sub_14004c030(v129, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cafe0;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0xad763201;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c36328) {
            v138 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v139 = v138->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v139 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v140 = (uint64_t)(uint32_t)v139 << 2;
                v141 = (*(uint32_u *)(v138->f0x28_64 + v140) & 0x1ffff) | (v139 & 0xffffffff00000000);
                v142 = atomic_cas64((uint64_t)&v138->f0x20_64, v139, v141);
                v143 = v139 == v142;
                if (v139 != v142) {
                    v139 = v143 ? v139 : v142;
                } else {
                    break;
                }
            }
            v144 = atomic_add32((uint64_t)&v138->f0x10_32, 1);
            v145 = v138->f0x28_64 + v140;
            *(uint32_u *)v145 = *(uint32_u *)v145 | v138->f0x30_32;
            v146 = (void *)v138->f0x0_64;
            if (v146 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v146)) + v138->f0x8_32 * (uint32_t)v139;
            if (v138->f0x18_64 != 0) {
                sub_14004c030(v138, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb030;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0x2a7224db;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c36348) {
            v147 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v148 = v147->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v148 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v149 = (uint64_t)(uint32_t)v148 << 2;
                v150 = (*(uint32_u *)(v147->f0x28_64 + v149) & 0x1ffff) | (v148 & 0xffffffff00000000);
                v151 = atomic_cas64((uint64_t)&v147->f0x20_64, v148, v150);
                v152 = v148 == v151;
                if (v148 != v151) {
                    v148 = v152 ? v148 : v151;
                } else {
                    break;
                }
            }
            v153 = atomic_add32((uint64_t)&v147->f0x10_32, 1);
            v154 = v147->f0x28_64 + v149;
            *(uint32_u *)v154 = *(uint32_u *)v154 | v147->f0x30_32;
            v155 = (void *)v147->f0x0_64;
            if (v155 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v155)) + v147->f0x8_32 * (uint32_t)v148;
            if (v147->f0x18_64 != 0) {
                sub_14004c030(v147, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb080;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0x377a0956;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c36248) {
            v156 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v157 = v156->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v157 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v158 = (uint64_t)(uint32_t)v157 << 2;
                v159 = (*(uint32_u *)(v156->f0x28_64 + v158) & 0x1ffff) | (v157 & 0xffffffff00000000);
                v160 = atomic_cas64((uint64_t)&v156->f0x20_64, v157, v159);
                v161 = v157 == v160;
                if (v157 != v160) {
                    v157 = v161 ? v157 : v160;
                } else {
                    break;
                }
            }
            v162 = atomic_add32((uint64_t)&v156->f0x10_32, 1);
            v163 = v156->f0x28_64 + v158;
            *(uint32_u *)v163 = *(uint32_u *)v163 | v156->f0x30_32;
            v164 = (void *)v156->f0x0_64;
            if (v164 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v164)) + v156->f0x8_32 * (uint32_t)v157;
            if (v156->f0x18_64 != 0) {
                sub_14004c030(v156, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb170;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0x4030996;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c36268) {
            v165 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v166 = v165->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v166 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v167 = (uint64_t)(uint32_t)v166 << 2;
                v168 = (*(uint32_u *)(v165->f0x28_64 + v167) & 0x1ffff) | (v166 & 0xffffffff00000000);
                v169 = atomic_cas64((uint64_t)&v165->f0x20_64, v166, v168);
                v170 = v166 == v169;
                if (v166 != v169) {
                    v166 = v170 ? v166 : v169;
                } else {
                    break;
                }
            }
            v171 = atomic_add32((uint64_t)&v165->f0x10_32, 1);
            v172 = v165->f0x28_64 + v167;
            *(uint32_u *)v172 = *(uint32_u *)v172 | v165->f0x30_32;
            v173 = (void *)v165->f0x0_64;
            if (v173 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v173)) + v165->f0x8_32 * (uint32_t)v166;
            if (v165->f0x18_64 != 0) {
                sub_14004c030(v165, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb1c0;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0x56b259dd;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c36288) {
            v174 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v175 = v174->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v175 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v176 = (uint64_t)(uint32_t)v175 << 2;
                v177 = (*(uint32_u *)(v174->f0x28_64 + v176) & 0x1ffff) | (v175 & 0xffffffff00000000);
                v178 = atomic_cas64((uint64_t)&v174->f0x20_64, v175, v177);
                v179 = v175 == v178;
                if (v175 != v178) {
                    v175 = v179 ? v175 : v178;
                } else {
                    break;
                }
            }
            v180 = atomic_add32((uint64_t)&v174->f0x10_32, 1);
            v181 = v174->f0x28_64 + v176;
            *(uint32_u *)v181 = *(uint32_u *)v181 | v174->f0x30_32;
            v182 = (void *)v174->f0x0_64;
            if (v182 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v182)) + v174->f0x8_32 * (uint32_t)v175;
            if (v174->f0x18_64 != 0) {
                sub_14004c030(v174, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb210;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0xccff35ee;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c362a8) {
            v183 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v184 = v183->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v184 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v185 = (uint64_t)(uint32_t)v184 << 2;
                v186 = (*(uint32_u *)(v183->f0x28_64 + v185) & 0x1ffff) | (v184 & 0xffffffff00000000);
                v187 = atomic_cas64((uint64_t)&v183->f0x20_64, v184, v186);
                v188 = v184 == v187;
                if (v184 != v187) {
                    v184 = v188 ? v184 : v187;
                } else {
                    break;
                }
            }
            v189 = atomic_add32((uint64_t)&v183->f0x10_32, 1);
            v190 = v183->f0x28_64 + v185;
            *(uint32_u *)v190 = *(uint32_u *)v190 | v183->f0x30_32;
            v191 = (void *)v183->f0x0_64;
            if (v191 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v191)) + v183->f0x8_32 * (uint32_t)v184;
            if (v183->f0x18_64 != 0) {
                sub_14004c030(v183, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb260;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0x689e28e5;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c362c8) {
            v192 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v193 = v192->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v193 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v194 = (uint64_t)(uint32_t)v193 << 2;
                v195 = (*(uint32_u *)(v192->f0x28_64 + v194) & 0x1ffff) | (v193 & 0xffffffff00000000);
                v196 = atomic_cas64((uint64_t)&v192->f0x20_64, v193, v195);
                v197 = v193 == v196;
                if (v193 != v196) {
                    v193 = v197 ? v193 : v196;
                } else {
                    break;
                }
            }
            v198 = atomic_add32((uint64_t)&v192->f0x10_32, 1);
            v199 = v192->f0x28_64 + v194;
            *(uint32_u *)v199 = *(uint32_u *)v199 | v192->f0x30_32;
            v200 = (void *)v192->f0x0_64;
            if (v200 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v200)) + v192->f0x8_32 * (uint32_t)v193;
            if (v192->f0x18_64 != 0) {
                sub_14004c030(v192, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb2b0;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0xa3310b3a;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c362e8) {
            v201 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v202 = v201->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v202 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v203 = (uint64_t)(uint32_t)v202 << 2;
                v204 = (*(uint32_u *)(v201->f0x28_64 + v203) & 0x1ffff) | (v202 & 0xffffffff00000000);
                v205 = atomic_cas64((uint64_t)&v201->f0x20_64, v202, v204);
                v206 = v202 == v205;
                if (v202 != v205) {
                    v202 = v206 ? v202 : v205;
                } else {
                    break;
                }
            }
            v207 = atomic_add32((uint64_t)&v201->f0x10_32, 1);
            v208 = v201->f0x28_64 + v203;
            *(uint32_u *)v208 = *(uint32_u *)v208 | v201->f0x30_32;
            v209 = (void *)v201->f0x0_64;
            if (v209 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v209)) + v201->f0x8_32 * (uint32_t)v202;
            if (v201->f0x18_64 != 0) {
                sub_14004c030(v201, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb300;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0xea2fc3cd;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c36128) {
            v210 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v211 = v210->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v211 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v212 = (uint64_t)(uint32_t)v211 << 2;
                v213 = (*(uint32_u *)(v210->f0x28_64 + v212) & 0x1ffff) | (v211 & 0xffffffff00000000);
                v214 = atomic_cas64((uint64_t)&v210->f0x20_64, v211, v213);
                v215 = v211 == v214;
                if (v211 != v214) {
                    v211 = v215 ? v211 : v214;
                } else {
                    break;
                }
            }
            v216 = atomic_add32((uint64_t)&v210->f0x10_32, 1);
            v217 = v210->f0x28_64 + v212;
            *(uint32_u *)v217 = *(uint32_u *)v217 | v210->f0x30_32;
            v218 = (void *)v210->f0x0_64;
            if (v218 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v218)) + v210->f0x8_32 * (uint32_t)v211;
            if (v210->f0x18_64 != 0) {
                sub_14004c030(v210, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb350;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0xe5f20a40;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c363a8) {
            v219 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v220 = v219->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v220 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v221 = (uint64_t)(uint32_t)v220 << 2;
                v222 = (*(uint32_u *)(v219->f0x28_64 + v221) & 0x1ffff) | (v220 & 0xffffffff00000000);
                v223 = atomic_cas64((uint64_t)&v219->f0x20_64, v220, v222);
                v224 = v220 == v223;
                if (v220 != v223) {
                    v220 = v224 ? v220 : v223;
                } else {
                    break;
                }
            }
            v225 = atomic_add32((uint64_t)&v219->f0x10_32, 1);
            v226 = v219->f0x28_64 + v221;
            *(uint32_u *)v226 = *(uint32_u *)v226 | v219->f0x30_32;
            v227 = (void *)v219->f0x0_64;
            if (v227 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v227)) + v219->f0x8_32 * (uint32_t)v220;
            if (v219->f0x18_64 != 0) {
                sub_14004c030(v219, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb3a0;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0xec119c02;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c729a0) {
            v228 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v229 = v228->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v229 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v230 = (uint64_t)(uint32_t)v229 << 2;
                v231 = (*(uint32_u *)(v228->f0x28_64 + v230) & 0x1ffff) | (v229 & 0xffffffff00000000);
                v232 = atomic_cas64((uint64_t)&v228->f0x20_64, v229, v231);
                v233 = v229 == v232;
                if (v229 != v232) {
                    v229 = v233 ? v229 : v232;
                } else {
                    break;
                }
            }
            v234 = atomic_add32((uint64_t)&v228->f0x10_32, 1);
            v235 = v228->f0x28_64 + v230;
            *(uint32_u *)v235 = *(uint32_u *)v235 | v228->f0x30_32;
            v236 = (void *)v228->f0x0_64;
            if (v236 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v236)) + v228->f0x8_32 * (uint32_t)v229;
            if (v228->f0x18_64 != 0) {
                sub_14004c030(v228, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb3f0;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
            *(uint64_u *)(((char *)(v14)) + 104) = 0;
            *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
            *(uint64_u *)(((char *)(v14)) + 120) = 0;
            *(uint32_u *)(((char *)(v14)) + 88) = 0xdc45aab6;
            return v14;
        }
        if (v83 == (uint64_t)&g_146c363e8) {
            v237 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v238 = v237->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v238 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v239 = (uint64_t)(uint32_t)v238 << 2;
                v240 = (*(uint32_u *)(v237->f0x28_64 + v239) & 0x1ffff) | (v238 & 0xffffffff00000000);
                v241 = atomic_cas64((uint64_t)&v237->f0x20_64, v238, v240);
                v242 = v238 == v241;
                if (v238 != v241) {
                    v238 = v242 ? v238 : v241;
                } else {
                    break;
                }
            }
            v243 = atomic_add32((uint64_t)&v237->f0x10_32, 1);
            v244 = v237->f0x28_64 + v239;
            *(uint32_u *)v244 = *(uint32_u *)v244 | v237->f0x30_32;
            v245 = (void *)v237->f0x0_64;
            if (v245 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v245)) + v237->f0x8_32 * (uint32_t)v238;
            if (v237->f0x18_64 != 0) {
                sub_14004c030(v237, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb440;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            v246 = (uint64_t)&g_1461caf30;
        } else if (v83 == (uint64_t)&g_146c36168) {
            v247 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
            v248 = v247->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v248 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v249 = (uint64_t)(uint32_t)v248 << 2;
                v250 = (*(uint32_u *)(v247->f0x28_64 + v249) & 0x1ffff) | (v248 & 0xffffffff00000000);
                v251 = atomic_cas64((uint64_t)&v247->f0x20_64, v248, v250);
                v252 = v248 == v251;
                if (v248 != v251) {
                    v248 = v252 ? v248 : v251;
                } else {
                    break;
                }
            }
            v253 = atomic_add32((uint64_t)&v247->f0x10_32, 1);
            v254 = v247->f0x28_64 + v249;
            *(uint32_u *)v254 = *(uint32_u *)v254 | v247->f0x30_32;
            v255 = (void *)v247->f0x0_64;
            if (v255 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v255)) + v247->f0x8_32 * (uint32_t)v248;
            if (v247->f0x18_64 != 0) {
                sub_14004c030(v247, v14);
            }
            ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
            *(ptr_u *)v14 = (void *)&g_1461cb580;
            *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
            *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
            v246 = (uint64_t)&g_1461caf30;
        } else {
            if (v83 == (uint64_t)&g_146c361a8) {
                v256 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                v257 = v256->f0x20_64;
                for (;;) {
                    if ((uint32_t)v257 == 0x1fffe) {
                        __trap("bp");
                    }
                    v258 = (uint64_t)(uint32_t)v257 << 2;
                    v259 = (*(uint32_u *)(v256->f0x28_64 + v258) & 0x1ffff) | (v257 & 0xffffffff00000000);
                    v260 = atomic_cas64((uint64_t)&v256->f0x20_64, v257, v259);
                    v261 = v257 == v260;
                    if (v257 != v260) {
                        v257 = v261 ? v257 : v260;
                    } else {
                        break;
                    }
                }
                v262 = atomic_add32((uint64_t)&v256->f0x10_32, 1);
                v263 = v256->f0x28_64 + v258;
                *(uint32_u *)v263 = *(uint32_u *)v263 | v256->f0x30_32;
                v264 = (void *)v256->f0x0_64;
                if (v264 == NULL) {
                    __trap("bp");
                }
                v14 = ((char *)(v264)) + v256->f0x8_32 * (uint32_t)v257;
                if (v256->f0x18_64 != 0) {
                    sub_14004c030(v256, v14);
                }
                ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
                *(ptr_u *)v14 = (void *)&g_1461cb4e0;
                *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
                *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
                *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
                *(uint64_u *)(((char *)(v14)) + 104) = 0;
                *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
                *(uint64_u *)(((char *)(v14)) + 120) = 0;
                *(uint32_u *)(((char *)(v14)) + 88) = 0x74e0ebe7;
                return v14;
            }
            if (v83 == (uint64_t)&g_146df58d0) {
                v265 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                v266 = v265->f0x20_64;
                for (;;) {
                    if ((uint32_t)v266 == 0x1fffe) {
                        __trap("bp");
                    }
                    v267 = (uint64_t)(uint32_t)v266 << 2;
                    v268 = (*(uint32_u *)(v265->f0x28_64 + v267) & 0x1ffff) | (v266 & 0xffffffff00000000);
                    v269 = atomic_cas64((uint64_t)&v265->f0x20_64, v266, v268);
                    v270 = v266 == v269;
                    if (v266 != v269) {
                        v266 = v270 ? v266 : v269;
                    } else {
                        break;
                    }
                }
                v271 = atomic_add32((uint64_t)&v265->f0x10_32, 1);
                v272 = v265->f0x28_64 + v267;
                *(uint32_u *)v272 = *(uint32_u *)v272 | v265->f0x30_32;
                v273 = (void *)v265->f0x0_64;
                if (v273 == NULL) {
                    __trap("bp");
                }
                v14 = ((char *)(v273)) + v265->f0x8_32 * (uint32_t)v266;
                if (v265->f0x18_64 != 0) {
                    sub_14004c030(v265, v14);
                }
                ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
                *(ptr_u *)v14 = (void *)&g_1461cb530;
                *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
                *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
                *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
                *(uint64_u *)(((char *)(v14)) + 104) = 0;
                *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
                *(uint64_u *)(((char *)(v14)) + 120) = 0;
                *(uint32_u *)(((char *)(v14)) + 88) = 0x1e866758;
                return v14;
            }
            if (v83 == (uint64_t)&g_146c36408) {
                v274 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                v275 = v274->f0x20_64;
                for (;;) {
                    if ((uint32_t)v275 == 0x1fffe) {
                        __trap("bp");
                    }
                    v276 = (uint64_t)(uint32_t)v275 << 2;
                    v277 = (*(uint32_u *)(v274->f0x28_64 + v276) & 0x1ffff) | (v275 & 0xffffffff00000000);
                    v278 = atomic_cas64((uint64_t)&v274->f0x20_64, v275, v277);
                    v279 = v275 == v278;
                    if (v275 != v278) {
                        v275 = v279 ? v275 : v278;
                    } else {
                        break;
                    }
                }
                v280 = atomic_add32((uint64_t)&v274->f0x10_32, 1);
                v281 = v274->f0x28_64 + v276;
                *(uint32_u *)v281 = *(uint32_u *)v281 | v274->f0x30_32;
                v282 = (void *)v274->f0x0_64;
                if (v282 == NULL) {
                    __trap("bp");
                }
                v14 = ((char *)(v282)) + v274->f0x8_32 * (uint32_t)v275;
                if (v274->f0x18_64 != 0) {
                    sub_14004c030(v274, v14);
                }
                ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
                *(ptr_u *)v14 = (void *)&g_1461cb490;
                *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
                *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
                v246 = (uint64_t)&g_1461caf30;
            } else if (v83 == (uint64_t)&g_146c57598) {
                v283 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                v284 = v283->f0x20_64;
                for (;;) {
                    if ((uint32_t)v284 == 0x1fffe) {
                        __trap("bp");
                    }
                    v285 = (uint64_t)(uint32_t)v284 << 2;
                    v286 = (*(uint32_u *)(v283->f0x28_64 + v285) & 0x1ffff) | (v284 & 0xffffffff00000000);
                    v287 = atomic_cas64((uint64_t)&v283->f0x20_64, v284, v286);
                    v288 = v284 == v287;
                    if (v284 != v287) {
                        v284 = v288 ? v284 : v287;
                    } else {
                        break;
                    }
                }
                v289 = atomic_add32((uint64_t)&v283->f0x10_32, 1);
                v290 = v283->f0x28_64 + v285;
                *(uint32_u *)v290 = *(uint32_u *)v290 | v283->f0x30_32;
                v291 = (void *)v283->f0x0_64;
                if (v291 == NULL) {
                    __trap("bp");
                }
                v14 = ((char *)(v291)) + v283->f0x8_32 * (uint32_t)v284;
                if (v283->f0x18_64 != 0) {
                    sub_14004c030(v283, v14);
                }
                ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
                *(ptr_u *)v14 = (void *)&g_1461cb5d0;
                *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
                *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
                v246 = (uint64_t)&g_1461caf30;
            } else if (v83 == (uint64_t)&g_146c575b8) {
                v292 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                v293 = v292->f0x20_64;
                for (;;) {
                    if ((uint32_t)v293 == 0x1fffe) {
                        __trap("bp");
                    }
                    v294 = (uint64_t)(uint32_t)v293 << 2;
                    v295 = (*(uint32_u *)(v292->f0x28_64 + v294) & 0x1ffff) | (v293 & 0xffffffff00000000);
                    v296 = atomic_cas64((uint64_t)&v292->f0x20_64, v293, v295);
                    v297 = v293 == v296;
                    if (v293 != v296) {
                        v293 = v297 ? v293 : v296;
                    } else {
                        break;
                    }
                }
                v298 = atomic_add32((uint64_t)&v292->f0x10_32, 1);
                v299 = v292->f0x28_64 + v294;
                *(uint32_u *)v299 = *(uint32_u *)v299 | v292->f0x30_32;
                v300 = (void *)v292->f0x0_64;
                if (v300 == NULL) {
                    __trap("bp");
                }
                v14 = ((char *)(v300)) + v292->f0x8_32 * (uint32_t)v293;
                if (v292->f0x18_64 != 0) {
                    sub_14004c030(v292, v14);
                }
                ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
                *(ptr_u *)v14 = (void *)&g_1461cb620;
                *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
                *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
                v246 = (uint64_t)&g_1461caf30;
            } else if (v83 == (uint64_t)&g_146c57578) {
                v301 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                v302 = v301->f0x20_64;
                for (;;) {
                    if ((uint32_t)v302 == 0x1fffe) {
                        __trap("bp");
                    }
                    v303 = (uint64_t)(uint32_t)v302 << 2;
                    v304 = (*(uint32_u *)(v301->f0x28_64 + v303) & 0x1ffff) | (v302 & 0xffffffff00000000);
                    v305 = atomic_cas64((uint64_t)&v301->f0x20_64, v302, v304);
                    v306 = v302 == v305;
                    if (v302 != v305) {
                        v302 = v306 ? v302 : v305;
                    } else {
                        break;
                    }
                }
                v307 = atomic_add32((uint64_t)&v301->f0x10_32, 1);
                v308 = v301->f0x28_64 + v303;
                *(uint32_u *)v308 = *(uint32_u *)v308 | v301->f0x30_32;
                v309 = (void *)v301->f0x0_64;
                if (v309 == NULL) {
                    __trap("bp");
                }
                v14 = ((char *)(v309)) + v301->f0x8_32 * (uint32_t)v302;
                if (v301->f0x18_64 != 0) {
                    sub_14004c030(v301, v14);
                }
                ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
                *(ptr_u *)v14 = (void *)&g_1461cb670;
                *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
                *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
                v246 = (uint64_t)&g_1461caf30;
            } else if (v83 == (uint64_t)&g_146c36448) {
                v310 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                v311 = v310->f0x20_64;
                for (;;) {
                    if ((uint32_t)v311 == 0x1fffe) {
                        __trap("bp");
                    }
                    v312 = (uint64_t)(uint32_t)v311 << 2;
                    v313 = (*(uint32_u *)(v310->f0x28_64 + v312) & 0x1ffff) | (v311 & 0xffffffff00000000);
                    v314 = atomic_cas64((uint64_t)&v310->f0x20_64, v311, v313);
                    v315 = v311 == v314;
                    if (v311 != v314) {
                        v311 = v315 ? v311 : v314;
                    } else {
                        break;
                    }
                }
                v316 = atomic_add32((uint64_t)&v310->f0x10_32, 1);
                v317 = v310->f0x28_64 + v312;
                *(uint32_u *)v317 = *(uint32_u *)v317 | v310->f0x30_32;
                v318 = (void *)v310->f0x0_64;
                if (v318 == NULL) {
                    __trap("bp");
                }
                v14 = ((char *)(v318)) + v310->f0x8_32 * (uint32_t)v311;
                if (v310->f0x18_64 != 0) {
                    sub_14004c030(v310, v14);
                }
                ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
                *(ptr_u *)v14 = (void *)&g_1461cb760;
                *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
                *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
                v246 = (uint64_t)&g_1461caf30;
            } else if (v83 == (uint64_t)&g_146c36468) {
                v319 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                v320 = v319->f0x20_64;
                for (;;) {
                    if ((uint32_t)v320 == 0x1fffe) {
                        __trap("bp");
                    }
                    v321 = (uint64_t)(uint32_t)v320 << 2;
                    v322 = (*(uint32_u *)(v319->f0x28_64 + v321) & 0x1ffff) | (v320 & 0xffffffff00000000);
                    v323 = atomic_cas64((uint64_t)&v319->f0x20_64, v320, v322);
                    v324 = v320 == v323;
                    if (v320 != v323) {
                        v320 = v324 ? v320 : v323;
                    } else {
                        break;
                    }
                }
                v325 = atomic_add32((uint64_t)&v319->f0x10_32, 1);
                v326 = v319->f0x28_64 + v321;
                *(uint32_u *)v326 = *(uint32_u *)v326 | v319->f0x30_32;
                v327 = (void *)v319->f0x0_64;
                if (v327 == NULL) {
                    __trap("bp");
                }
                v14 = ((char *)(v327)) + v319->f0x8_32 * (uint32_t)v320;
                if (v319->f0x18_64 != 0) {
                    sub_14004c030(v319, v14);
                }
                ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
                *(ptr_u *)v14 = (void *)&g_1461cb7b0;
                *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
                *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
                v246 = (uint64_t)&g_1461caf30;
            } else {
                if (v83 != (uint64_t)&g_146c36428) {
                    if (v83 == (uint64_t)&g_146c36188) {
                        v328 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                        v329 = v328->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v329 == 0x1fffe) {
                                __trap("bp");
                            }
                            v330 = (uint64_t)(uint32_t)v329 << 2;
                            v331 = (*(uint32_u *)(v328->f0x28_64 + v330) & 0x1ffff) | (v329 & 0xffffffff00000000);
                            v332 = atomic_cas64((uint64_t)&v328->f0x20_64, v329, v331);
                            v333 = v329 == v332;
                            if (v329 != v332) {
                                v329 = v333 ? v329 : v332;
                            } else {
                                break;
                            }
                        }
                        v334 = atomic_add32((uint64_t)&v328->f0x10_32, 1);
                        v335 = v328->f0x28_64 + v330;
                        *(uint32_u *)v335 = *(uint32_u *)v335 | v328->f0x30_32;
                        v336 = (void *)v328->f0x0_64;
                        if (v336 == NULL) {
                            __trap("bp");
                        }
                        v14 = ((char *)(v336)) + v328->f0x8_32 * (uint32_t)v329;
                        if (v328->f0x18_64 != 0) {
                            sub_14004c030(v328, v14);
                        }
                        ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
                        *(ptr_u *)v14 = (void *)&g_1461cb710;
                        *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
                        *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
                        *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
                        *(uint64_u *)(((char *)(v14)) + 104) = 0;
                        *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
                        *(uint64_u *)(((char *)(v14)) + 120) = 0;
                        *(uint32_u *)(((char *)(v14)) + 88) = 0x9cca8e4e;
                        return v14;
                    }
                    if (v83 == (uint64_t)&g_146c392a8) {
                        v337 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                        v338 = v337->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v338 == 0x1fffe) {
                                __trap("bp");
                            }
                            v339 = (uint64_t)(uint32_t)v338 << 2;
                            v340 = (*(uint32_u *)(v337->f0x28_64 + v339) & 0x1ffff) | (v338 & 0xffffffff00000000);
                            v341 = atomic_cas64((uint64_t)&v337->f0x20_64, v338, v340);
                            v342 = v338 == v341;
                            if (v338 != v341) {
                                v338 = v342 ? v338 : v341;
                            } else {
                                break;
                            }
                        }
                        v343 = atomic_add32((uint64_t)&v337->f0x10_32, 1);
                        v344 = v337->f0x28_64 + v339;
                        *(uint32_u *)v344 = *(uint32_u *)v344 | v337->f0x30_32;
                        v345 = (void *)v337->f0x0_64;
                        if (v345 == NULL) {
                            __trap("bp");
                        }
                        v14 = ((char *)(v345)) + v337->f0x8_32 * (uint32_t)v338;
                        if (v337->f0x18_64 != 0) {
                            sub_14004c030(v337, v14);
                        }
                        ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
                        *(ptr_u *)v14 = (void *)&g_1461cb850;
                        *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
                        *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
                        *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
                        *(uint64_u *)(((char *)(v14)) + 104) = 0;
                        *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
                        *(uint64_u *)(((char *)(v14)) + 120) = 0;
                        *(uint32_u *)(((char *)(v14)) + 88) = 0xf44fccf6;
                        return v14;
                    }
                    if (v83 == (uint64_t)&g_146c392c8) {
                        v346 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                        v347 = v346->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v347 == 0x1fffe) {
                                __trap("bp");
                            }
                            v348 = (uint64_t)(uint32_t)v347 << 2;
                            v349 = (*(uint32_u *)(v346->f0x28_64 + v348) & 0x1ffff) | (v347 & 0xffffffff00000000);
                            v350 = atomic_cas64((uint64_t)&v346->f0x20_64, v347, v349);
                            v351 = v347 == v350;
                            if (v347 != v350) {
                                v347 = v351 ? v347 : v350;
                            } else {
                                break;
                            }
                        }
                        v352 = atomic_add32((uint64_t)&v346->f0x10_32, 1);
                        v353 = v346->f0x28_64 + v348;
                        *(uint32_u *)v353 = *(uint32_u *)v353 | v346->f0x30_32;
                        v354 = (void *)v346->f0x0_64;
                        if (v354 == NULL) {
                            __trap("bp");
                        }
                        v14 = ((char *)(v354)) + v346->f0x8_32 * (uint32_t)v347;
                        if (v346->f0x18_64 != 0) {
                            sub_14004c030(v346, v14);
                        }
                        ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
                        *(ptr_u *)v14 = (void *)&g_1461cb8a0;
                        *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
                        *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
                        *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
                        *(uint64_u *)(((char *)(v14)) + 104) = 0;
                        *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
                        *(uint64_u *)(((char *)(v14)) + 120) = 0;
                        *(uint32_u *)(((char *)(v14)) + 88) = 0x67c0ffbb;
                        return v14;
                    }
                    if (v83 != (uint64_t)&g_146c36488) {
                        return NULL;
                    }
                    v355 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                    v356 = v355->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v356 == 0x1fffe) {
                            __trap("bp");
                        }
                        v357 = (uint64_t)(uint32_t)v356 << 2;
                        v358 = (*(uint32_u *)(v355->f0x28_64 + v357) & 0x1ffff) | (v356 & 0xffffffff00000000);
                        v359 = atomic_cas64((uint64_t)&v355->f0x20_64, v356, v358);
                        v360 = v356 == v359;
                        if (v356 != v359) {
                            v356 = v360 ? v356 : v359;
                        } else {
                            break;
                        }
                    }
                    v361 = atomic_add32((uint64_t)&v355->f0x10_32, 1);
                    v362 = v355->f0x28_64 + v357;
                    *(uint32_u *)v362 = *(uint32_u *)v362 | v355->f0x30_32;
                    v363 = (void *)v355->f0x0_64;
                    if (v363 == NULL) {
                        __trap("bp");
                    }
                    v14 = ((char *)(v363)) + v355->f0x8_32 * (uint32_t)v356;
                    if (v355->f0x18_64 != 0) {
                        sub_14004c030(v355, v14);
                    }
                    ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
                    *(ptr_u *)v14 = (void *)&g_1461cb800;
                    *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
                    *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
                    *(ptr_u *)(((char *)(v14)) + 96) = (void *)&g_1461caf30;
                    *(uint64_u *)(((char *)(v14)) + 104) = 0;
                    *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
                    *(uint64_u *)(((char *)(v14)) + 120) = 0;
                    *(uint32_u *)(((char *)(v14)) + 88) = 0x98d9a5d9;
                    return v14;
                }
                v364 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
                v365 = v364->f0x20_64;
                for (;;) {
                    if ((uint32_t)v365 == 0x1fffe) {
                        __trap("bp");
                    }
                    v366 = (uint64_t)(uint32_t)v365 << 2;
                    v367 = (*(uint32_u *)(v364->f0x28_64 + v366) & 0x1ffff) | (v365 & 0xffffffff00000000);
                    v368 = atomic_cas64((uint64_t)&v364->f0x20_64, v365, v367);
                    v369 = v365 == v368;
                    if (v365 != v368) {
                        v365 = v369 ? v365 : v368;
                    } else {
                        break;
                    }
                }
                v370 = atomic_add32((uint64_t)&v364->f0x10_32, 1);
                v371 = v364->f0x28_64 + v366;
                *(uint32_u *)v371 = *(uint32_u *)v371 | v364->f0x30_32;
                v372 = (void *)v364->f0x0_64;
                if (v372 == NULL) {
                    __trap("bp");
                }
                v14 = ((char *)(v372)) + v364->f0x8_32 * (uint32_t)v365;
                if (v364->f0x18_64 != 0) {
                    sub_14004c030(v364, v14);
                }
                ((struct class_1461c6680 *)((struct class_1461c6680 *)v14))->ctor(((struct s_140001830_35 *)(a1)));
                *(ptr_u *)v14 = (void *)&g_1461cb6c0;
                *(ptr_u *)(((char *)(v14)) + 8) = (void *)&g_1461c5df0;
                *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_1461c5e20;
                v246 = (uint64_t)&g_1461caf30;
            }
        }
        *(uint64_u *)(((char *)(v14)) + 96) = v246;
        *(uint64_u *)(((char *)(v14)) + 104) = 0;
        *(uint64_u *)(((char *)(v14)) + 112) = 0x100000000;
        *(uint64_u *)(((char *)(v14)) + 120) = 0;
        return v14;
    default:
        __unreachable();
    }
}

struct class_1461c60a0 *class_1461c60a0::ctor(struct s_140001830_35 *a2)
{
    ((struct class_1461c6680 *)((struct class_1461c6680 *)this))->ctor(a2);
    this->vt = ((struct class_1461c60a0_vtbl *)((void *)&g_1461c60a0));
    this->f0x8_64 = (uint64_t)&g_1461c5df0;
    this->f0x10_64 = (uint64_t)&g_1461c5e20;
    this->f0x60_64 = (uint64_t)&g_1461c60f0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x100000000;
    this->f0x78_32 = 1;
    return this;
}

struct class_1461c6680 *class_1461c6680::ctor(struct s_140001830_35 *a2)
{
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x37_32 = 0;
    this->vt = ((struct class_1461c6680_vtbl *)((void *)&g_1461c6680));
    this->f0x8_64 = (uint64_t)&g_1461c5df0;
    this->f0x10_64 = (uint64_t)&g_1461c5e20;
    *(uint128_u *)(((char *)((void *)this)) + 64) = *(uint128_u *)a2;
    this->f0x50_64 = a2->f0x10_64;
    this->f0x58_64 = 0;
    this->sub_1423a4e10();
    return this;
}

uint64_t sub_1423a32a0(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_1423a32a0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    v1 = a1 - 96;
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475277b8));
    v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, ((void *)(v1)));
    }
    return v1;
}

int32_t sub_1423a3370(struct s_1423a3370_0 *a1)
{
    uint32_t v1;
    struct s_145055a10_1 *v2;
    struct s_1450559f0_0 *v3;
    uint64_t v4, v5;
    void *v6;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint8_t local_40[6];

    v1 = a1->f0x8_32;
    *(uint32_u *)local_40 = 1;
    *(uint16_u *)&local_40[4] = 0xff01;
    local_4c = v1;
    v2 = ((struct s_14001a900_33 *)(*(ptr_u *)(((char *)((void *)a1)) - 24)));
    v3 = ((struct s_14239deb0_32 *)(*(ptr_u *)(((char *)((void *)a1)) - 32)));
    sub_145055e20(v3, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_48)));
    v4 = sub_1450559f0(v3, v2);
    v5 = sub_145055a10(((struct class_14659e6c0 *)(v3)), v2);
    v6 = ((char *)((void *)a1)) - 16;
    sub_140592930(((struct s_14127ac00_0 *)(*(uint64_u *)v6)), v5, (uint32_t)v4, ((struct s_140063cc0_0 *)(local_48)), ((uint64_t)(&local_4c)), 4, 14, ((uint64_t)(local_40)));
    return sub_1423a3420(*(uint64_u *)v6);
}

int32_t sub_1423a3420(uint64_t a1)
{
    uint32_t local_2c;
    uint8_t local_28[24];

    local_2c = 0x72417e17;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)local_28))->ctor(&local_2c);
    *(ptr_u *)local_28 = (void *)&g_1461cbce0;
    *(uint64_u *)&local_28[16] = a1;
    sub_144ec8b40();
    return sub_14583f040(((struct s_14131c200_0 *)(sub_144ec8b50())), ((struct s_14131c280_1 *)(local_28)));
}

void class_1461cbce0::vf8(struct s_140705c60_3 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_1461cbce0;
        a2->f0x10_64 = this->f0x10_64;
    }
    return;
}

uint64_t sub_1423a34a0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x5a2cbc58) {
        local_4 = v1;
        v2 = sub_14239ef20(a1, &local_4);
    } else {
        v2 = a1 + 96;
    }
    return v2;
}

int8_t sub_1423a34d0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14239b280)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14239ee10(__noarg, &local_18);
    }
    return v3;
}

void *sub_1423a3510(uint64_t a1, void *a2)
{
    sub_14239b280(a2);
    return a2;
}

void *sub_1423a3530(uint64_t a1, void *a2)
{
    sub_14239ee40(__noarg, a2);
    return a2;
}

int32_t sub_1423a3550(struct s_1423a3550_0 *a1)
{
    struct s_1423a3550_32 *v1, *v6, *v12, *v17;
    struct s_1423a3550_33 *v2, *v7, *v13, *v18;
    uint32_t v3, v14, v22;
    void *v4, *v9, *v15;
    uint64_t v5, v10, v16, v19, v20, v21;
    int32_t v8, v11;
    uint8_t local_40[6];
    uint8_t local_38[8];

    v1 = (struct s_1423a3550_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1423a3550_33 *)a1->f0x48_64;
        if (v2 == NULL) {
            v3 = 0;
            goto L_b8;
        }
        v4 = (void *)v2->f0x10_64;
        if (v4 == NULL) {
            v3 = 0;
            goto L_b8;
        }
    } else {
        v4 = *(ptr_u *)v1->f0x8_64;
        if (v4 == NULL) {
            v3 = 0;
            goto L_b8;
        }
    }
    v5 = VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d4ab8);
    if (v5 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)v5;
    }
L_b8:
    a1->f0x6c_32 = v3;
    v6 = (struct s_1423a3550_32 *)a1->f0x40_64;
    if (v6 == NULL) {
        v7 = (struct s_1423a3550_33 *)a1->f0x48_64;
        if (v7 == NULL) {
            v8 = 0;
            goto L_b16;
        }
        v9 = (void *)v7->f0x10_64;
        if (v9 == NULL) {
            v8 = 0;
            goto L_b16;
        }
    } else {
        v9 = *(ptr_u *)v6->f0x8_64;
        if (v9 == NULL) {
            v8 = 0;
            goto L_b16;
        }
    }
    v10 = VCALL(v9, 1)(v9, *(uint32_u *)&g_1498d4abc);
    if (v10 == 0) {
        v8 = 0;
    } else {
        v8 = *(uint32_u *)v10;
    }
L_b16:
    a1->f0x70_32 = v8;
    v11 = a1->f0x68_32;
    a1->f0x7c_32 = (v11 > v8 ? v11 : v8) - a1->f0x6c_32;
    v12 = (struct s_1423a3550_32 *)a1->f0x40_64;
    if (v12 == NULL) {
        v13 = (struct s_1423a3550_33 *)a1->f0x48_64;
        if (v13 == NULL) {
            v14 = 1;
            goto L_b24;
        }
        v15 = (void *)v13->f0x10_64;
        if (v15 == NULL) {
            v14 = 1;
            goto L_b24;
        }
    } else {
        v15 = *(ptr_u *)v12->f0x8_64;
        if (v15 == NULL) {
            v14 = 1;
            goto L_b24;
        }
    }
    v16 = VCALL(v15, 1)(v15, *(uint32_u *)&g_1498d4ad4);
    if (v16 == 0) {
        v14 = 1;
    } else {
        v14 = *(uint32_u *)v16;
    }
L_b24:
    a1->f0x74_32 = v14;
    v17 = (struct s_1423a3550_32 *)a1->f0x40_64;
    v18 = (struct s_1423a3550_33 *)a1->f0x48_64;
    sub_145055e20(v17, ((struct s_14004a9e0_33 *)(v18)), ((struct s_140233cc0_35 *)(local_38)));
    v19 = sub_1450559f0(v17, v18);
    v20 = sub_145055a10(((struct class_14659e6c0 *)(v17)), ((struct s_14001a900_33 *)(v18)));
    v21 = a1->f0x50_64;
    *(uint32_u *)local_40 = 1;
    *(uint16_u *)&local_40[4] = 0xff01;
    sub_140592930(((struct s_14127ac00_0 *)(((char *)((void *)a1)) + 104)), 4, (__clobbered_r8 & 0xffffffffffffff00) | 14, ((struct s_140063cc0_0 *)(local_40)), v21, v20, (uint8_t)v19, ((uint64_t)(local_38)));
    v22 = a1->f0x68_32 - a1->f0x6c_32;
    a1->f0x78_32 = v22;
    return v22;
}

int8_t sub_1423a36d0(struct s_1423a36d0_0 *a1)
{
    struct s_1423a36d0_32 *v1;
    struct s_1423a36d0_33 *v2, *v5, *v8, *v9;
    uint8_t v3;
    void *v4;
    struct class_146195790 *v6;
    uint64_t v7;

    v1 = (struct s_1423a36d0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1423a36d0_33 *)a1->f0x48_64;
        if (v2 == NULL) {
            v3 = 0;
            a1->f0x38_8 = v3;
            return v3 != 2;
        }
        v4 = (void *)v2->f0x10_64;
    } else {
        v4 = *(ptr_u *)v1->f0x8_64;
    }
    if (v4 == NULL) {
        v3 = 0;
        a1->f0x38_8 = v3;
        return v3 != 2;
    }
    v5 = (struct s_1423a36d0_33 *)VCALL(v4, 1)(v4, *(uint32_u *)&g_1498cbba0);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v3 = 0;
        a1->f0x38_8 = v3;
        return v3 != 2;
    }
    v6 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v7 = ((uint64_t)(sub_141f6aac0()));
    v8 = (struct s_1423a36d0_33 *)v6->vt->vf31(v6, v5->f0x2_8, v7);
    if (v5->f0x3_8 != (uint8_t)(uint64_t)v8) {
        v3 = 2;
        a1->f0x38_8 = v3;
        return v3 != 2;
    }
    v9 = (struct s_1423a36d0_33 *)v6->vt->vf31(v6, v5->f0x0_8, v7);
    v3 = v5->f0x1_8 != (uint8_t)(uint64_t)v9;
    a1->f0x38_8 = v3;
    return v3 != 2;
}

uint64_t sub_1423a3770(struct s_1423a3770_0 *a1, struct s_140388560_3 *a2)
{
    struct s_1450559f0_0 *v1;
    struct s_145055a10_1 *v2;
    uint64_t v3, v4, v5;
    int32_t v6, v7;
    uint32_t local_4c;
    uint8_t local_48[6];
    uint8_t local_40[8];

    ((struct class_1461c6680 *)((struct class_1461c6680 *)a1))->vf9(a2);
    local_4c = 0;
    v1 = (struct s_1450559f0_0 *)a1->f0x40_64;
    v2 = (struct s_145055a10_1 *)a1->f0x48_64;
    sub_145055e20(v1, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_40)));
    v3 = sub_1450559f0(v1, v2);
    v4 = sub_145055a10(((struct class_14659e6c0 *)(v1)), v2);
    v5 = a1->f0x50_64;
    *(uint32_u *)local_48 = 1;
    *(uint16_u *)&local_48[4] = 0xff01;
    sub_140592930(((struct s_14127ac00_0 *)(&local_4c)), 4, (__clobbered_r8 & 0xffffffffffffff00) | 14, ((struct s_140063cc0_0 *)(local_48)), v5, v4, (uint8_t)v3, ((uint64_t)(local_40)));
    sub_1423a38e0(((char *)((void *)a1)) + 104, local_4c, a2, 0xf4e53011);
    sub_1423a38e0(((char *)((void *)a1)) + 120, a1->f0x68_32 - a1->f0x6c_32, a2, 0x3dbcf2f4);
    v6 = a1->f0x68_32;
    v7 = a1->f0x70_32;
    return sub_1423a38e0(((char *)((void *)a1)) + 124, (v6 > v7 ? v6 : v7) - a1->f0x6c_32, a2, 0x3790f4f2);
}

uint64_t class_1461c6680::vf9(struct s_1403873b0_32 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((char *)((void *)this)) + 64;
    v2 = sub_14231f950(v1);
    v3 = (uint8_t)v2 & ((uint8_t)sub_14231fdd0(((struct s_14231f9d0_0 *)(v1))) ^ 1);
    sub_14239eee0(((char *)((void *)this)) + 58, v3, a2, 0x654f7df1);
    return sub_14239eee0(((char *)((void *)this)) + 57, this->f0x38_8 != 1, a2, 0x769b5cd3);
}

uint64_t sub_1423a38e0(void *a1, uint32_t a2, struct s_140388560_3 *a3, uint32_t a4)
{
    struct s_140787a70_0 *v1;
    uint32_t local_4;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    local_4 = a2;
    if (v1 != NULL) {
        a3 = (struct s_140388560_3 *)sub_140388560(a1, &local_4, v1, a3, a4);
    }
    return (uint64_t)a3;
}

int32_t sub_1423a3910(struct s_1423a3910_0 *a1)
{
    uint8_t v1;
    struct s_145055a10_1 *v2;
    struct s_1450559f0_0 *v3;
    uint64_t v4, v5;
    void *v6;
    uint8_t local_49;
    uint8_t local_48[8];
    uint8_t local_40[6];

    v1 = a1->f0x8_8;
    *(uint32_u *)local_40 = 0;
    *(uint16_u *)&local_40[4] = 0xff00;
    local_49 = v1;
    v2 = ((struct s_14001a900_33 *)(*(ptr_u *)(((char *)((void *)a1)) - 24)));
    v3 = ((struct s_14239deb0_32 *)(*(ptr_u *)(((char *)((void *)a1)) - 32)));
    sub_145055e20(v3, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_48)));
    v4 = sub_1450559f0(v3, v2);
    v5 = sub_145055a10(((struct class_14659e6c0 *)(v3)), v2);
    v6 = ((char *)((void *)a1)) - 16;
    sub_140592930(((struct s_14127ac00_0 *)(*(uint64_u *)v6)), v5, (uint32_t)v4, ((struct s_140063cc0_0 *)(local_48)), ((uint64_t)(&local_49)), 1, 0, ((uint64_t)(local_40)));
    return sub_1423a3420(*(uint64_u *)v6);
}

int8_t class_1461cae80::vf7()
{
    struct s_1423a39c0_32 *v1, *v6, *v13, *v19;
    struct s_1423a39c0_33 *v2, *v7, *v14, *v20;
    uint8_t v3, v8, v15, v24;
    void *v4, *v9, *v10, *v16, *v17;
    uint64_t v5, v11, v18, v21, v22, v23;
    uint32_t v12;
    uint8_t local_40[6];
    uint8_t local_38[8];

    v1 = (struct s_1423a39c0_32 *)this->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1423a39c0_33 *)this->f0x48_64;
        if (v2 == NULL) {
            v3 = 0;
            goto L_b8;
        }
        v4 = (void *)v2->f0x10_64;
    } else {
        v4 = *(ptr_u *)v1->f0x8_64;
    }
    if (v4 == NULL) {
        v3 = 0;
    } else {
        v5 = VCALL(v4, 1)(v4, *(uint32_u *)&g_147528410);
        if (v5 == 0) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)v5;
        }
    }
L_b8:
    this->f0x69_8 = v3;
    v6 = (struct s_1423a39c0_32 *)this->f0x40_64;
    if (v6 == NULL) {
        v7 = (struct s_1423a39c0_33 *)this->f0x48_64;
        v8 = 1;
        if (v7 == NULL) goto L_b16;
        v9 = (void *)v7->f0x10_64;
        if (v9 == NULL) goto L_b16;
    } else {
        v10 = (void *)v6->f0x8_64;
        v9 = *(ptr_u *)v10;
        if (v9 == NULL) {
            v8 = 1;
            goto L_b16;
        }
    }
    v11 = VCALL(v9, 1)(v9, *(uint32_u *)&g_147528414);
    if (v11 == 0) {
        v8 = 1;
    } else {
        v8 = *(uint8_t *)v11;
    }
L_b16:
    this->f0x6a_8 = v8;
    v12 = this->f0x68_32;
    this->f0x6d_8 = (uint8_t)((uint8_t)v12 > v8 ? v12 : (uint32_t)v8) != this->f0x69_8;
    v13 = (struct s_1423a39c0_32 *)this->f0x40_64;
    if (v13 == NULL) {
        v14 = (struct s_1423a39c0_33 *)this->f0x48_64;
        v15 = 1;
        if (v14 == NULL) goto L_b24;
        v16 = (void *)v14->f0x10_64;
        if (v16 == NULL) goto L_b24;
    } else {
        v17 = (void *)v13->f0x8_64;
        v16 = *(ptr_u *)v17;
        if (v16 == NULL) {
            v15 = 1;
            goto L_b24;
        }
    }
    v18 = VCALL(v16, 1)(v16, *(uint32_u *)&g_147528418);
    if (v18 == 0) {
        v15 = 1;
    } else {
        v15 = *(uint8_t *)v18;
    }
L_b24:
    this->f0x6b_8 = v15;
    v19 = (struct s_1423a39c0_32 *)this->f0x40_64;
    v20 = (struct s_1423a39c0_33 *)this->f0x48_64;
    sub_145055e20(v19, ((struct s_14004a9e0_33 *)(v20)), ((struct s_140233cc0_35 *)(local_38)));
    v21 = sub_1450559f0(v19, v20);
    v22 = sub_145055a10(((struct class_14659e6c0 *)(v19)), ((struct s_14001a900_33 *)(v20)));
    v23 = this->f0x50_64;
    *(uint32_u *)local_40 = 0;
    *(uint16_u *)&local_40[4] = 0xff00;
    sub_140592930(((struct s_14127ac00_0 *)(((char *)((void *)this)) + 104)), 1, 0, ((struct s_140063cc0_0 *)(local_40)), v23, v22, (uint8_t)v21, ((uint64_t)(local_38)));
    v24 = this->f0x68_8;
    this->f0x6c_8 = v24 != this->f0x69_8;
    return v24;
}

uint64_t class_1461cae80::vf9(struct s_1403873b0_32 *a2)
{
    struct s_1450559f0_0 *v1;
    struct s_145055a10_1 *v2;
    uint64_t v3, v4, v5;
    uint8_t v6;
    uint32_t v7;
    uint8_t local_49;
    uint8_t local_48[6];
    uint8_t local_40[8];

    ((struct class_1461c6680 *)((struct class_1461c6680 *)this))->vf9(a2);
    local_49 = 0;
    v1 = (struct s_1450559f0_0 *)this->f0x40_64;
    v2 = (struct s_145055a10_1 *)this->f0x48_64;
    sub_145055e20(v1, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_40)));
    v3 = sub_1450559f0(v1, v2);
    v4 = sub_145055a10(((struct class_14659e6c0 *)(v1)), v2);
    v5 = this->f0x50_64;
    *(uint32_u *)local_48 = 0;
    *(uint16_u *)&local_48[4] = 0xff00;
    sub_140592930(((struct s_14127ac00_0 *)(&local_49)), 1, 0, ((struct s_140063cc0_0 *)(local_48)), v5, v4, (uint8_t)v3, ((uint64_t)(local_40)));
    sub_14239eee0(((char *)((void *)this)) + 104, local_49, a2, 0xf4e53011);
    sub_14239eee0(((char *)((void *)this)) + 108, this->f0x68_8 != this->f0x69_8, a2, 0x3dbcf2f4);
    v6 = this->f0x6a_8;
    v7 = this->f0x68_32;
    return sub_14239eee0(((char *)((void *)this)) + 109, (uint8_t)((uint8_t)v7 > v6 ? v7 : (uint32_t)v6) != this->f0x69_8, a2, 0x3790f4f2);
}

int32_t sub_1423a3c40(struct s_1423a3c40_0 *a1)
{
    uint32_t v1;
    struct s_145055a10_1 *v2;
    struct s_1450559f0_0 *v3;
    uint64_t v4, v5;
    void *v6;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint8_t local_40[6];

    v1 = a1->f0x8_32;
    *(uint32_u *)local_40 = 0;
    *(uint16_u *)&local_40[4] = 0xff00;
    local_4c = v1;
    v2 = ((struct s_14001a900_33 *)(*(ptr_u *)(((char *)((void *)a1)) - 24)));
    v3 = ((struct s_14239deb0_32 *)(*(ptr_u *)(((char *)((void *)a1)) - 32)));
    sub_145055e20(v3, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_48)));
    v4 = sub_1450559f0(v3, v2);
    v5 = sub_145055a10(((struct class_14659e6c0 *)(v3)), v2);
    v6 = ((char *)((void *)a1)) - 16;
    sub_140592930(((struct s_14127ac00_0 *)(*(uint64_u *)v6)), v5, (uint32_t)v4, ((struct s_140063cc0_0 *)(local_48)), ((uint64_t)(&local_4c)), 4, 7, ((uint64_t)(local_40)));
    return sub_1423a3420(*(uint64_u *)v6);
}

float class_1461cae20::vf7()
{
    struct s_1423a3cf0_32 *v1, *v6, *v11, *v16;
    struct s_1423a3cf0_33 *v2, *v7, *v12, *v17;
    uint32_t v3, v13;
    void *v4, *v9, *v14;
    uint64_t v5, v10, v15, v18, v19, v20;
    float v8, v21;
    uint8_t local_40[6];
    uint8_t local_38[8];

    v1 = (struct s_1423a3cf0_32 *)this->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1423a3cf0_33 *)this->f0x48_64;
        if (v2 == NULL) {
            v3 = 0x800000;
            goto L_b8;
        }
        v4 = (void *)v2->f0x10_64;
        if (v4 == NULL) {
            v3 = 0x800000;
            goto L_b8;
        }
    } else {
        v4 = *(ptr_u *)v1->f0x8_64;
        if (v4 == NULL) {
            v3 = 0x800000;
            goto L_b8;
        }
    }
    v5 = VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d4ac8);
    if (v5 == 0) {
        v3 = 0x800000;
    } else {
        v3 = *(uint32_u *)v5;
    }
L_b8:
    this->f0x6c_32 = v3;
    v6 = (struct s_1423a3cf0_32 *)this->f0x40_64;
    if (v6 == NULL) {
        v7 = (struct s_1423a3cf0_33 *)this->f0x48_64;
        if (v7 == NULL) {
            v8 = 3.4028235e38f;
            goto L_b16;
        }
        v9 = (void *)v7->f0x10_64;
        if (v9 == NULL) {
            v8 = 3.4028235e38f;
            goto L_b16;
        }
    } else {
        v9 = *(ptr_u *)v6->f0x8_64;
        if (v9 == NULL) {
            v8 = 3.4028235e38f;
            goto L_b16;
        }
    }
    v10 = VCALL(v9, 1)(v9, *(uint32_u *)&g_1498d4acc);
    if (v10 == 0) {
        v8 = 3.4028235e38f;
    } else {
        v8 = *(float_u *)v10;
    }
L_b16:
    this->f0x70_f32 = v8;
    this->f0x7c_f32 = f32_max_x86(v8, this->f0x68_f32) - this->f0x6c_f32;
    v11 = (struct s_1423a3cf0_32 *)this->f0x40_64;
    if (v11 == NULL) {
        v12 = (struct s_1423a3cf0_33 *)this->f0x48_64;
        if (v12 == NULL) {
            v13 = 0x3f800000;
            goto L_b24;
        }
        v14 = (void *)v12->f0x10_64;
        if (v14 == NULL) {
            v13 = 0x3f800000;
            goto L_b24;
        }
    } else {
        v14 = *(ptr_u *)v11->f0x8_64;
        if (v14 == NULL) {
            v13 = 0x3f800000;
            goto L_b24;
        }
    }
    v15 = VCALL(v14, 1)(v14, *(uint32_u *)&g_14abcd7b0);
    if (v15 == 0) {
        v13 = 0x3f800000;
    } else {
        v13 = *(uint32_u *)v15;
    }
L_b24:
    this->f0x74_32 = v13;
    v16 = (struct s_1423a3cf0_32 *)this->f0x40_64;
    v17 = (struct s_1423a3cf0_33 *)this->f0x48_64;
    sub_145055e20(v16, ((struct s_14004a9e0_33 *)(v17)), ((struct s_140233cc0_35 *)(local_38)));
    v18 = sub_1450559f0(v16, v17);
    v19 = sub_145055a10(((struct class_14659e6c0 *)(v16)), ((struct s_14001a900_33 *)(v17)));
    v20 = this->f0x50_64;
    *(uint32_u *)local_40 = 0;
    *(uint16_u *)&local_40[4] = 0xff00;
    sub_140592930(((struct s_14127ac00_0 *)(((char *)((void *)this)) + 104)), 4, (__clobbered_r8 & 0xffffffffffffff00) | 7, ((struct s_140063cc0_0 *)(local_40)), v20, v19, (uint8_t)v18, ((uint64_t)(local_38)));
    v21 = this->f0x68_f32 - this->f0x6c_f32;
    this->f0x78_f32 = v21;
    return v21;
}

uint64_t class_1461cae20::vf9(struct s_1403873b0_32 *a2)
{
    struct s_1450559f0_0 *v1;
    struct s_145055a10_1 *v2;
    uint64_t v3, v4, v5;
    uint32_t local_54;
    uint8_t local_50[6];
    uint8_t local_48[8];

    ((struct class_1461c6680 *)((struct class_1461c6680 *)this))->vf9(a2);
    local_54 = 0;
    v1 = (struct s_1450559f0_0 *)this->f0x40_64;
    v2 = (struct s_145055a10_1 *)this->f0x48_64;
    sub_145055e20(v1, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_48)));
    v3 = sub_1450559f0(v1, v2);
    v4 = sub_145055a10(((struct class_14659e6c0 *)(v1)), v2);
    v5 = this->f0x50_64;
    *(uint32_u *)local_50 = 0;
    *(uint16_u *)&local_50[4] = 0xff00;
    sub_140592930(((struct s_14127ac00_0 *)(&local_54)), 4, (__clobbered_r8 & 0xffffffffffffff00) | 7, ((struct s_140063cc0_0 *)(local_50)), v5, v4, (uint8_t)v3, ((uint64_t)(local_48)));
    sub_1423a3fa0(((char *)((void *)this)) + 104, local_54, a2, 0xf4e53011);
    sub_1423a3fa0(((char *)((void *)this)) + 120, this->f0x68_f32 - this->f0x6c_f32, a2, 0x3dbcf2f4);
    return sub_1423a3fa0(((char *)((void *)this)) + 124, f32_max_x86(this->f0x70_f32, this->f0x68_f32) - this->f0x6c_f32, a2, 0x3790f4f2);
}

uint64_t sub_1423a3fa0(void *a1, float a2, struct s_140387af0_3 *a3, uint32_t a4)
{
    struct s_140787a70_0 *v1;
    uint32_t local_4;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    local_4 = as_u32(a2);
    if (v1 != NULL) {
        a3 = (struct s_140387af0_3 *)sub_140387af0(a1, &local_4, v1, a3, a4);
    }
    return (uint64_t)a3;
}

int32_t sub_1423a3fe0(struct s_1423a3fe0_0 *a1)
{
    uint64_t v1, v4, v5;
    struct s_145055a10_1 *v2;
    struct s_1450559f0_0 *v3;
    void *v6;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t local_40[6];

    v1 = a1->f0x8_64;
    *(uint32_u *)local_40 = 0;
    *(uint16_u *)&local_40[4] = 0xff00;
    local_50 = v1;
    v2 = ((struct s_14001a900_33 *)(*(ptr_u *)(((char *)((void *)a1)) - 24)));
    v3 = ((struct s_14239deb0_32 *)(*(ptr_u *)(((char *)((void *)a1)) - 32)));
    sub_145055e20(v3, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_48)));
    v4 = sub_1450559f0(v3, v2);
    v5 = sub_145055a10(((struct class_14659e6c0 *)(v3)), v2);
    v6 = ((char *)((void *)a1)) - 16;
    sub_140592930(((struct s_14127ac00_0 *)(*(uint64_u *)v6)), v5, (uint32_t)v4, ((struct s_140063cc0_0 *)(local_48)), ((uint64_t)(&local_50)), 8, 32, ((uint64_t)(local_40)));
    return sub_1423a3420(*(uint64_u *)v6);
}

uint64_t class_1461cadc0::vf7()
{
    struct s_1423a4090_32 *v1, *v6, *v12, *v17;
    struct s_1423a4090_33 *v2, *v7, *v13, *v18;
    uint64_t v3, v5, v8, v10, v11, v14, v16, v19, v20, v21, v22;
    void *v4, *v9, *v15;
    uint8_t local_40[6];
    uint8_t local_38[8];

    v1 = (struct s_1423a4090_32 *)this->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1423a4090_33 *)this->f0x48_64;
        if (v2 == NULL) {
            v3 = 0;
            goto L_b8;
        }
        v4 = (void *)v2->f0x10_64;
    } else {
        v4 = *(ptr_u *)v1->f0x8_64;
    }
    if (v4 == NULL) {
        v3 = 0;
    } else {
        v5 = VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d4b0c);
        if (v5 == 0) {
            v3 = 0;
        } else {
            v3 = *(uint64_u *)v5;
        }
    }
L_b8:
    this->f0x70_64 = v3;
    v6 = (struct s_1423a4090_32 *)this->f0x40_64;
    if (v6 == NULL) {
        v7 = (struct s_1423a4090_33 *)this->f0x48_64;
        if (v7 == NULL) {
            v8 = 0xffffffffffffffff;
            goto L_b16;
        }
        v9 = (void *)v7->f0x10_64;
        if (v9 == NULL) {
            v8 = 0xffffffffffffffff;
            goto L_b16;
        }
    } else {
        v9 = *(ptr_u *)v6->f0x8_64;
        if (v9 == NULL) {
            v8 = 0xffffffffffffffff;
            goto L_b16;
        }
    }
    v10 = VCALL(v9, 1)(v9, *(uint32_u *)&g_1498d4b24);
    if (v10 == 0) {
        v8 = 0xffffffffffffffff;
    } else {
        v8 = *(uint64_u *)v10;
    }
L_b16:
    this->f0x78_64 = v8;
    v11 = this->f0x68_64;
    v12 = (struct s_1423a4090_32 *)this->f0x40_64;
    this->f0x90_64 = (v11 > v8 ? v11 : v8) - this->f0x70_64;
    if (v12 == NULL) {
        v13 = (struct s_1423a4090_33 *)this->f0x48_64;
        if (v13 == NULL) {
            v14 = 1;
            goto L_b24;
        }
        v15 = (void *)v13->f0x10_64;
        if (v15 == NULL) {
            v14 = 1;
            goto L_b24;
        }
    } else {
        v15 = *(ptr_u *)v12->f0x8_64;
        if (v15 == NULL) {
            v14 = 1;
            goto L_b24;
        }
    }
    v16 = VCALL(v15, 1)(v15, *(uint32_u *)&g_14752840c);
    if (v16 == 0) {
        v14 = 1;
    } else {
        v14 = *(uint64_u *)v16;
    }
L_b24:
    this->f0x80_64 = v14;
    v17 = (struct s_1423a4090_32 *)this->f0x40_64;
    v18 = (struct s_1423a4090_33 *)this->f0x48_64;
    sub_145055e20(v17, ((struct s_14004a9e0_33 *)(v18)), ((struct s_140233cc0_35 *)(local_38)));
    v19 = sub_1450559f0(v17, v18);
    v20 = sub_145055a10(((struct class_14659e6c0 *)(v17)), ((struct s_14001a900_33 *)(v18)));
    v21 = this->f0x50_64;
    *(uint32_u *)local_40 = 0;
    *(uint16_u *)&local_40[4] = 0xff00;
    sub_140592930(((struct s_14127ac00_0 *)(((char *)((void *)this)) + 104)), 8, (__clobbered_r8 & 0xffffffffffffff00) | 32, ((struct s_140063cc0_0 *)(local_40)), v21, v20, (uint8_t)v19, ((uint64_t)(local_38)));
    v22 = this->f0x68_64 - this->f0x70_64;
    this->f0x88_64 = v22;
    return v22;
}

uint64_t class_1461cadc0::vf9(struct s_1403873b0_32 *a2)
{
    struct s_1450559f0_0 *v1;
    struct s_145055a10_1 *v2;
    uint64_t v3, v4, v5, v6, v7;
    uint64_t local_50;
    uint8_t local_48[6];
    uint8_t local_40[8];

    ((struct class_1461c6680 *)((struct class_1461c6680 *)this))->vf9(a2);
    local_50 = 0;
    v1 = (struct s_1450559f0_0 *)this->f0x40_64;
    v2 = (struct s_145055a10_1 *)this->f0x48_64;
    sub_145055e20(v1, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_40)));
    v3 = sub_1450559f0(v1, v2);
    v4 = sub_145055a10(((struct class_14659e6c0 *)(v1)), v2);
    v5 = this->f0x50_64;
    *(uint32_u *)local_48 = 0;
    *(uint16_u *)&local_48[4] = 0xff00;
    sub_140592930(((struct s_14127ac00_0 *)(&local_50)), 8, (__clobbered_r8 & 0xffffffffffffff00) | 32, ((struct s_140063cc0_0 *)(local_48)), v5, v4, (uint8_t)v3, ((uint64_t)(local_40)));
    sub_1423a4330(((char *)((void *)this)) + 104, local_50, a2, 0xf4e53011);
    sub_1423a4330(((char *)((void *)this)) + 136, this->f0x68_64 - this->f0x70_64, a2, 0x3dbcf2f4);
    v6 = this->f0x68_64;
    v7 = this->f0x78_64;
    return sub_1423a4330(((char *)((void *)this)) + 144, (v6 > v7 ? v6 : v7) - this->f0x70_64, a2, 0x3790f4f2);
}

uint64_t sub_1423a4330(void *a1, uint64_t a2, struct s_14129d070_3 *a3, uint32_t a4)
{
    struct s_140787a70_0 *v1;
    uint64_t local_8;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    local_8 = a2;
    if (v1 != NULL) {
        a3 = (struct s_14129d070_3 *)sub_14129d070(a1, &local_8, v1, a3, a4);
    }
    return (uint64_t)a3;
}

int32_t sub_1423a4360(struct s_1423a4360_0 *a1)
{
    uint32_t v1;
    struct s_145055a10_1 *v2;
    struct s_1450559f0_0 *v3;
    uint64_t v4, v5;
    void *v6;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint8_t local_40[6];

    v1 = a1->f0x8_32;
    *(uint32_u *)local_40 = 0;
    *(uint16_u *)&local_40[4] = 0xff00;
    local_4c = v1;
    v2 = ((struct s_14001a900_33 *)(*(ptr_u *)(((char *)((void *)a1)) - 24)));
    v3 = ((struct s_14239deb0_32 *)(*(ptr_u *)(((char *)((void *)a1)) - 32)));
    sub_145055e20(v3, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_48)));
    v4 = sub_1450559f0(v3, v2);
    v5 = sub_145055a10(((struct class_14659e6c0 *)(v3)), v2);
    v6 = ((char *)((void *)a1)) - 16;
    sub_140592930(((struct s_14127ac00_0 *)(*(uint64_u *)v6)), v5, (uint32_t)v4, ((struct s_140063cc0_0 *)(local_48)), ((uint64_t)(&local_4c)), 4, 6, ((uint64_t)(local_40)));
    return sub_1423a3420(*(uint64_u *)v6);
}

int32_t class_1461cad60::vf7()
{
    struct s_1423a4410_32 *v1, *v6, *v12, *v17;
    struct s_1423a4410_33 *v2, *v7, *v13, *v18;
    uint32_t v3, v8, v11, v14, v22;
    void *v4, *v9, *v15;
    uint64_t v5, v10, v16, v19, v20, v21;
    uint8_t local_40[6];
    uint8_t local_38[8];

    v1 = (struct s_1423a4410_32 *)this->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1423a4410_33 *)this->f0x48_64;
        if (v2 == NULL) {
            v3 = 0;
            goto L_b8;
        }
        v4 = (void *)v2->f0x10_64;
        if (v4 == NULL) {
            v3 = 0;
            goto L_b8;
        }
    } else {
        v4 = *(ptr_u *)v1->f0x8_64;
        if (v4 == NULL) {
            v3 = 0;
            goto L_b8;
        }
    }
    v5 = VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d4ac0);
    if (v5 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)v5;
    }
L_b8:
    this->f0x6c_32 = v3;
    v6 = (struct s_1423a4410_32 *)this->f0x40_64;
    if (v6 == NULL) {
        v7 = (struct s_1423a4410_33 *)this->f0x48_64;
        if (v7 == NULL) {
            v8 = 0xffffffff;
            goto L_b16;
        }
        v9 = (void *)v7->f0x10_64;
        if (v9 == NULL) {
            v8 = 0xffffffff;
            goto L_b16;
        }
    } else {
        v9 = *(ptr_u *)v6->f0x8_64;
        if (v9 == NULL) {
            v8 = 0xffffffff;
            goto L_b16;
        }
    }
    v10 = VCALL(v9, 1)(v9, *(uint32_u *)&g_1498d4ac4);
    if (v10 == 0) {
        v8 = 0xffffffff;
    } else {
        v8 = *(uint32_u *)v10;
    }
L_b16:
    this->f0x70_32 = v8;
    v11 = this->f0x68_32;
    this->f0x7c_32 = (v11 > v8 ? v11 : v8) - this->f0x6c_32;
    v12 = (struct s_1423a4410_32 *)this->f0x40_64;
    if (v12 == NULL) {
        v13 = (struct s_1423a4410_33 *)this->f0x48_64;
        if (v13 == NULL) {
            v14 = 1;
            goto L_b24;
        }
        v15 = (void *)v13->f0x10_64;
        if (v15 == NULL) {
            v14 = 1;
            goto L_b24;
        }
    } else {
        v15 = *(ptr_u *)v12->f0x8_64;
        if (v15 == NULL) {
            v14 = 1;
            goto L_b24;
        }
    }
    v16 = VCALL(v15, 1)(v15, *(uint32_u *)&g_1498d4ad0);
    if (v16 == 0) {
        v14 = 1;
    } else {
        v14 = *(uint32_u *)v16;
    }
L_b24:
    this->f0x74_32 = v14;
    v17 = (struct s_1423a4410_32 *)this->f0x40_64;
    v18 = (struct s_1423a4410_33 *)this->f0x48_64;
    sub_145055e20(v17, ((struct s_14004a9e0_33 *)(v18)), ((struct s_140233cc0_35 *)(local_38)));
    v19 = sub_1450559f0(v17, v18);
    v20 = sub_145055a10(((struct class_14659e6c0 *)(v17)), ((struct s_14001a900_33 *)(v18)));
    v21 = this->f0x50_64;
    *(uint32_u *)local_40 = 0;
    *(uint16_u *)&local_40[4] = 0xff00;
    sub_140592930(((struct s_14127ac00_0 *)(((char *)((void *)this)) + 104)), 4, (__clobbered_r8 & 0xffffffffffffff00) | 6, ((struct s_140063cc0_0 *)(local_40)), v21, v20, (uint8_t)v19, ((uint64_t)(local_38)));
    v22 = this->f0x68_32 - this->f0x6c_32;
    this->f0x78_32 = v22;
    return v22;
}

uint64_t class_1461cad60::vf9(struct s_1403873b0_32 *a2)
{
    struct s_1450559f0_0 *v1;
    struct s_145055a10_1 *v2;
    uint64_t v3, v4, v5;
    uint32_t v6, v7;
    uint32_t local_54;
    uint8_t local_50[6];
    uint8_t local_48[8];

    ((struct class_1461c6680 *)((struct class_1461c6680 *)this))->vf9(a2);
    local_54 = 0;
    v1 = (struct s_1450559f0_0 *)this->f0x40_64;
    v2 = (struct s_145055a10_1 *)this->f0x48_64;
    sub_145055e20(v1, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_48)));
    v3 = sub_1450559f0(v1, v2);
    v4 = sub_145055a10(((struct class_14659e6c0 *)(v1)), v2);
    v5 = this->f0x50_64;
    *(uint32_u *)local_50 = 0;
    *(uint16_u *)&local_50[4] = 0xff00;
    sub_140592930(((struct s_14127ac00_0 *)(&local_54)), 4, (__clobbered_r8 & 0xffffffffffffff00) | 6, ((struct s_140063cc0_0 *)(local_50)), v5, v4, (uint8_t)v3, ((uint64_t)(local_48)));
    sub_1423a38e0(((char *)((void *)this)) + 104, local_54, a2, 0xf4e53011);
    sub_1423a38e0(((char *)((void *)this)) + 120, this->f0x68_32 - this->f0x6c_32, a2, 0x3dbcf2f4);
    v6 = this->f0x68_32;
    v7 = this->f0x70_32;
    return sub_1423a38e0(((char *)((void *)this)) + 124, (v6 > v7 ? v6 : v7) - this->f0x6c_32, a2, 0x3790f4f2);
}

int32_t sub_1423a4690(struct s_1423a4690_0 *a1)
{
    uint64_t v1, v4, v5;
    struct s_145055a10_1 *v2;
    struct s_1450559f0_0 *v3;
    void *v6;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t local_40[6];

    v1 = a1->f0x8_64;
    *(uint32_u *)local_40 = 0;
    *(uint16_u *)&local_40[4] = 0xff00;
    local_50 = v1;
    v2 = ((struct s_14001a900_33 *)(*(ptr_u *)(((char *)((void *)a1)) - 24)));
    v3 = ((struct s_14239deb0_32 *)(*(ptr_u *)(((char *)((void *)a1)) - 32)));
    sub_145055e20(v3, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_48)));
    v4 = sub_1450559f0(v3, v2);
    v5 = sub_145055a10(((struct class_14659e6c0 *)(v3)), v2);
    v6 = ((char *)((void *)a1)) - 16;
    sub_140592930(((struct s_14127ac00_0 *)(*(uint64_u *)v6)), v5, (uint32_t)v4, ((struct s_140063cc0_0 *)(local_48)), ((uint64_t)(&local_50)), 8, 31, ((uint64_t)(local_40)));
    return sub_1423a3420(*(uint64_u *)v6);
}

uint64_t class_1461cad00::vf7()
{
    struct s_1423a4740_32 *v1, *v6, *v12, *v17;
    struct s_1423a4740_33 *v2, *v7, *v13, *v18;
    uint64_t v3, v5, v10, v14, v16, v19, v20, v21, v22;
    void *v4, *v9, *v15;
    int64_t v8, v11;
    uint8_t local_40[6];
    uint8_t local_38[8];

    v1 = (struct s_1423a4740_32 *)this->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1423a4740_33 *)this->f0x48_64;
        if (v2 == NULL) {
            v3 = 0x8000000000000000;
            goto L_b8;
        }
        v4 = (void *)v2->f0x10_64;
        if (v4 == NULL) {
            v3 = 0x8000000000000000;
            goto L_b8;
        }
    } else {
        v4 = *(ptr_u *)v1->f0x8_64;
        if (v4 == NULL) {
            v3 = 0x8000000000000000;
            goto L_b8;
        }
    }
    v5 = VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d4b08);
    if (v5 == 0) {
        v3 = 0x8000000000000000;
    } else {
        v3 = *(uint64_u *)v5;
    }
L_b8:
    this->f0x70_64 = v3;
    v6 = (struct s_1423a4740_32 *)this->f0x40_64;
    if (v6 == NULL) {
        v7 = (struct s_1423a4740_33 *)this->f0x48_64;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = 0x7fffffffffffffff;
            goto L_b15;
        }
        v9 = (void *)v7->f0x10_64;
    } else {
        v9 = *(ptr_u *)v6->f0x8_64;
    }
    if (v9 == NULL) {
        v8 = 0x7fffffffffffffff;
    } else {
        v10 = VCALL(v9, 1)(v9, *(uint32_u *)&g_1498d4b20);
        if (v10 == 0) {
            v8 = 0x7fffffffffffffff;
        } else {
            v8 = *(uint64_u *)v10;
        }
    }
L_b15:
    this->f0x78_64 = v8;
    v11 = this->f0x68_64;
    v12 = (struct s_1423a4740_32 *)this->f0x40_64;
    this->f0x90_64 = (v11 > v8 ? v11 : v8) - this->f0x70_64;
    if (v12 == NULL) {
        v13 = (struct s_1423a4740_33 *)this->f0x48_64;
        if (v13 == NULL) {
            v14 = 1;
            goto L_b23;
        }
        v15 = (void *)v13->f0x10_64;
        if (v15 == NULL) {
            v14 = 1;
            goto L_b23;
        }
    } else {
        v15 = *(ptr_u *)v12->f0x8_64;
        if (v15 == NULL) {
            v14 = 1;
            goto L_b23;
        }
    }
    v16 = VCALL(v15, 1)(v15, *(uint32_u *)&g_147528408);
    if (v16 == 0) {
        v14 = 1;
    } else {
        v14 = *(uint64_u *)v16;
    }
L_b23:
    this->f0x80_64 = v14;
    v17 = (struct s_1423a4740_32 *)this->f0x40_64;
    v18 = (struct s_1423a4740_33 *)this->f0x48_64;
    sub_145055e20(v17, ((struct s_14004a9e0_33 *)(v18)), ((struct s_140233cc0_35 *)(local_38)));
    v19 = sub_1450559f0(v17, v18);
    v20 = sub_145055a10(((struct class_14659e6c0 *)(v17)), ((struct s_14001a900_33 *)(v18)));
    v21 = this->f0x50_64;
    *(uint32_u *)local_40 = 0;
    *(uint16_u *)&local_40[4] = 0xff00;
    sub_140592930(((struct s_14127ac00_0 *)(((char *)((void *)this)) + 104)), 8, (__clobbered_r8 & 0xffffffffffffff00) | 31, ((struct s_140063cc0_0 *)(local_40)), v21, v20, (uint8_t)v19, ((uint64_t)(local_38)));
    v22 = this->f0x68_64 - this->f0x70_64;
    this->f0x88_64 = v22;
    return v22;
}

uint64_t class_1461cad00::vf9(struct s_1403873b0_32 *a2)
{
    struct s_1450559f0_0 *v1;
    struct s_145055a10_1 *v2;
    uint64_t v3, v4, v5;
    int64_t v6, v7;
    uint64_t local_50;
    uint8_t local_48[6];
    uint8_t local_40[8];

    ((struct class_1461c6680 *)((struct class_1461c6680 *)this))->vf9(a2);
    local_50 = 0;
    v1 = (struct s_1450559f0_0 *)this->f0x40_64;
    v2 = (struct s_145055a10_1 *)this->f0x48_64;
    sub_145055e20(v1, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_40)));
    v3 = sub_1450559f0(v1, v2);
    v4 = sub_145055a10(((struct class_14659e6c0 *)(v1)), v2);
    v5 = this->f0x50_64;
    *(uint32_u *)local_48 = 0;
    *(uint16_u *)&local_48[4] = 0xff00;
    sub_140592930(((struct s_14127ac00_0 *)(&local_50)), 8, (__clobbered_r8 & 0xffffffffffffff00) | 31, ((struct s_140063cc0_0 *)(local_48)), v5, v4, (uint8_t)v3, ((uint64_t)(local_40)));
    sub_1423a49e0(((char *)((void *)this)) + 104, local_50, a2, 0xf4e53011);
    sub_1423a49e0(((char *)((void *)this)) + 136, this->f0x68_64 - this->f0x70_64, a2, 0x3dbcf2f4);
    v6 = this->f0x68_64;
    v7 = this->f0x78_64;
    return sub_1423a49e0(((char *)((void *)this)) + 144, (v6 > v7 ? v6 : v7) - this->f0x70_64, a2, 0x3790f4f2);
}

uint64_t sub_1423a49e0(void *a1, uint64_t a2, struct s_1423a4a10_3 *a3, uint32_t a4)
{
    struct s_140787a70_0 *v1;
    uint64_t local_8;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    local_8 = a2;
    if (v1 != NULL) {
        a3 = (struct s_1423a4a10_3 *)sub_1423a4a10(a1, &local_8, v1, a3, a4);
    }
    return (uint64_t)a3;
}

int8_t sub_1423a4a10(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_1423a4a10_3 *a4, uint32_t a5)
{
    uint64_t v1, v2, v4, v7;
    uint32_t v3;
    void *v5;
    int32_t v6;
    uint8_t local_40[8];

    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)a1;
    if (v2 == v1) {
        return v2 != v1;
    }
    v3 = a5;
    if (v3 == 0) {
        v4 = a4->f0x8_64;
        v5 = (void *)a4->f0x0_64;
    } else {
        v6 = a4->f0xd0_32;
        v5 = ((char *)((void *)a4)) + 16;
        a4->f0xd0_32 = v6 + 1;
        *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)v6 << 2) + 16) = v3;
        v4 = (int32_t)a4->f0xd0_32;
        a4->f0x0_64 = (uint64_t)v5;
        a4->f0x8_64 = v4;
    }
    sub_1403877d0(((struct s_140005030_32 *)(local_40)), v5, v4);
    if (v4 != 0) {
        v7 = (int64_t)(int32_t)a4->f0xd0_32 - 1;
        a4->f0xd0_32 = v7;
        a4->f0x0_64 = (uint64_t)a4 + 16;
        a4->f0x8_64 = v7;
    }
    sub_1422b1260(a1, *(uint64_u *)a2, a3, local_40);
    return v2 != v1;
}

int32_t sub_1423a4ad0(struct s_1423a4ad0_0 *a1)
{
    uint32_t v1;
    struct s_145055a10_1 *v2;
    struct s_1450559f0_0 *v3;
    uint64_t v4, v5;
    void *v6;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint8_t local_40[6];

    v1 = a1->f0x8_32;
    *(uint32_u *)local_40 = 0;
    *(uint16_u *)&local_40[4] = 0xff00;
    local_4c = v1;
    v2 = ((struct s_14001a900_33 *)(*(ptr_u *)(((char *)((void *)a1)) - 24)));
    v3 = ((struct s_14239deb0_32 *)(*(ptr_u *)(((char *)((void *)a1)) - 32)));
    sub_145055e20(v3, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_48)));
    v4 = sub_1450559f0(v3, v2);
    v5 = sub_145055a10(((struct class_14659e6c0 *)(v3)), v2);
    v6 = ((char *)((void *)a1)) - 16;
    sub_140592930(((struct s_14127ac00_0 *)(*(uint64_u *)v6)), v5, (uint32_t)v4, ((struct s_140063cc0_0 *)(local_48)), ((uint64_t)(&local_4c)), 4, 5, ((uint64_t)(local_40)));
    return sub_1423a3420(*(uint64_u *)v6);
}

int32_t class_1461caca0::vf7()
{
    struct s_1423a4b80_32 *v1, *v6, *v12, *v17;
    struct s_1423a4b80_33 *v2, *v7, *v13, *v18;
    uint32_t v3, v14, v22;
    void *v4, *v9, *v15;
    uint64_t v5, v10, v16, v19, v20, v21;
    int32_t v8, v11;
    uint8_t local_40[6];
    uint8_t local_38[8];

    v1 = (struct s_1423a4b80_32 *)this->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1423a4b80_33 *)this->f0x48_64;
        if (v2 == NULL) {
            v3 = 0x80000000;
            goto L_b8;
        }
        v4 = (void *)v2->f0x10_64;
        if (v4 == NULL) {
            v3 = 0x80000000;
            goto L_b8;
        }
    } else {
        v4 = *(ptr_u *)v1->f0x8_64;
        if (v4 == NULL) {
            v3 = 0x80000000;
            goto L_b8;
        }
    }
    v5 = VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d4ab8);
    if (v5 == 0) {
        v3 = 0x80000000;
    } else {
        v3 = *(uint32_u *)v5;
    }
L_b8:
    this->f0x6c_32 = v3;
    v6 = (struct s_1423a4b80_32 *)this->f0x40_64;
    if (v6 == NULL) {
        v7 = (struct s_1423a4b80_33 *)this->f0x48_64;
        if (v7 == NULL) {
            v8 = 0x7fffffff;
            goto L_b16;
        }
        v9 = (void *)v7->f0x10_64;
        if (v9 == NULL) {
            v8 = 0x7fffffff;
            goto L_b16;
        }
    } else {
        v9 = *(ptr_u *)v6->f0x8_64;
        if (v9 == NULL) {
            v8 = 0x7fffffff;
            goto L_b16;
        }
    }
    v10 = VCALL(v9, 1)(v9, *(uint32_u *)&g_1498d4abc);
    if (v10 == 0) {
        v8 = 0x7fffffff;
    } else {
        v8 = *(uint32_u *)v10;
    }
L_b16:
    this->f0x70_32 = v8;
    v11 = this->f0x68_32;
    this->f0x7c_32 = (v11 > v8 ? v11 : v8) - this->f0x6c_32;
    v12 = (struct s_1423a4b80_32 *)this->f0x40_64;
    if (v12 == NULL) {
        v13 = (struct s_1423a4b80_33 *)this->f0x48_64;
        if (v13 == NULL) {
            v14 = 1;
            goto L_b24;
        }
        v15 = (void *)v13->f0x10_64;
        if (v15 == NULL) {
            v14 = 1;
            goto L_b24;
        }
    } else {
        v15 = *(ptr_u *)v12->f0x8_64;
        if (v15 == NULL) {
            v14 = 1;
            goto L_b24;
        }
    }
    v16 = VCALL(v15, 1)(v15, *(uint32_u *)&g_1498d4ad4);
    if (v16 == 0) {
        v14 = 1;
    } else {
        v14 = *(uint32_u *)v16;
    }
L_b24:
    this->f0x74_32 = v14;
    v17 = (struct s_1423a4b80_32 *)this->f0x40_64;
    v18 = (struct s_1423a4b80_33 *)this->f0x48_64;
    sub_145055e20(v17, ((struct s_14004a9e0_33 *)(v18)), ((struct s_140233cc0_35 *)(local_38)));
    v19 = sub_1450559f0(v17, v18);
    v20 = sub_145055a10(((struct class_14659e6c0 *)(v17)), ((struct s_14001a900_33 *)(v18)));
    v21 = this->f0x50_64;
    *(uint32_u *)local_40 = 0;
    *(uint16_u *)&local_40[4] = 0xff00;
    sub_140592930(((struct s_14127ac00_0 *)(((char *)((void *)this)) + 104)), 4, (__clobbered_r8 & 0xffffffffffffff00) | 5, ((struct s_140063cc0_0 *)(local_40)), v21, v20, (uint8_t)v19, ((uint64_t)(local_38)));
    v22 = this->f0x68_32 - this->f0x6c_32;
    this->f0x78_32 = v22;
    return v22;
}

uint64_t class_1461caca0::vf9(struct s_1403873b0_32 *a2)
{
    struct s_1450559f0_0 *v1;
    struct s_145055a10_1 *v2;
    uint64_t v3, v4, v5;
    int32_t v6, v7;
    uint32_t local_54;
    uint8_t local_50[6];
    uint8_t local_48[8];

    ((struct class_1461c6680 *)((struct class_1461c6680 *)this))->vf9(a2);
    local_54 = 0;
    v1 = (struct s_1450559f0_0 *)this->f0x40_64;
    v2 = (struct s_145055a10_1 *)this->f0x48_64;
    sub_145055e20(v1, ((struct s_14004a9e0_33 *)(v2)), ((struct s_140233cc0_35 *)(local_48)));
    v3 = sub_1450559f0(v1, v2);
    v4 = sub_145055a10(((struct class_14659e6c0 *)(v1)), v2);
    v5 = this->f0x50_64;
    *(uint32_u *)local_50 = 0;
    *(uint16_u *)&local_50[4] = 0xff00;
    sub_140592930(((struct s_14127ac00_0 *)(&local_54)), 4, (__clobbered_r8 & 0xffffffffffffff00) | 5, ((struct s_140063cc0_0 *)(local_50)), v5, v4, (uint8_t)v3, ((uint64_t)(local_48)));
    sub_1423a38e0(((char *)((void *)this)) + 104, local_54, a2, 0xf4e53011);
    sub_1423a38e0(((char *)((void *)this)) + 120, this->f0x68_32 - this->f0x6c_32, a2, 0x3dbcf2f4);
    v6 = this->f0x68_32;
    v7 = this->f0x70_32;
    return sub_1423a38e0(((char *)((void *)this)) + 124, (v6 > v7 ? v6 : v7) - this->f0x6c_32, a2, 0x3790f4f2);
}

void class_1461c6680::sub_1423a4e10()
{
    struct s_1423a4e10_32 *v1, *v5, *v9, *v13, *v17, *v21, *v26;
    struct s_1423a4e10_33 *v2, *v6, *v10, *v14, *v18, *v22, *v27;
    void *v3, *v7, *v11, *v15, *v19, *v23, *v28;
    uint64_t v4, v8, v12, v16, v20, v24, v25;
    struct s_1423a4e10_34 *v29;
    uint32_t v30, v31, v32, v34, v35;
    uint8_t v33;

    v1 = (struct s_1423a4e10_32 *)this->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1423a4e10_33 *)this->f0x48_64;
        if (v2 == NULL) goto L_b7;
        v3 = (void *)v2->f0x10_64;
    } else {
        v3 = *(ptr_u *)v1->f0x8_64;
    }
    if (v3 != NULL) {
        v4 = VCALL(v3, 1)(v3, *(uint32_u *)&g_1498d5348);
        if (v4 != 0) {
            this->f0x1c_32 = *(uint32_u *)v4;
        }
    }
L_b7:
    v5 = (struct s_1423a4e10_32 *)this->f0x40_64;
    if (v5 == NULL) {
        v6 = (struct s_1423a4e10_33 *)this->f0x48_64;
        if (v6 == NULL) goto L_b14;
        v7 = (void *)v6->f0x10_64;
    } else {
        v7 = *(ptr_u *)v5->f0x8_64;
    }
    if (v7 != NULL) {
        v8 = VCALL(v7, 1)(v7, *(uint32_u *)&g_1498d534c);
        if (v8 != 0) {
            this->f0x20_32 = *(uint32_u *)v8;
        }
    }
L_b14:
    v9 = (struct s_1423a4e10_32 *)this->f0x40_64;
    if (v9 == NULL) {
        v10 = (struct s_1423a4e10_33 *)this->f0x48_64;
        if (v10 == NULL) goto L_b21;
        v11 = (void *)v10->f0x10_64;
    } else {
        v11 = *(ptr_u *)v9->f0x8_64;
    }
    if (v11 != NULL) {
        v12 = VCALL(v11, 1)(v11, *(uint32_u *)&g_1498d53a0);
        if (v12 != 0) {
            this->f0x18_32 = *(uint32_u *)v12;
        }
    }
L_b21:
    v13 = (struct s_1423a4e10_32 *)this->f0x40_64;
    if (v13 == NULL) {
        v14 = (struct s_1423a4e10_33 *)this->f0x48_64;
        if (v14 == NULL) goto L_b28;
        v15 = (void *)v14->f0x10_64;
    } else {
        v15 = *(ptr_u *)v13->f0x8_64;
    }
    if (v15 != NULL) {
        v16 = VCALL(v15, 1)(v15, *(uint32_u *)&g_1498d541c);
        if (v16 != 0) {
            this->f0x24_32 = *(uint32_u *)v16;
        }
    }
L_b28:
    v17 = (struct s_1423a4e10_32 *)this->f0x40_64;
    if (v17 == NULL) {
        v18 = (struct s_1423a4e10_33 *)this->f0x48_64;
        if (v18 == NULL) goto L_b35;
        v19 = (void *)v18->f0x10_64;
    } else {
        v19 = *(ptr_u *)v17->f0x8_64;
    }
    if (v19 != NULL) {
        v20 = VCALL(v19, 1)(v19, *(uint32_u *)&g_1498d5440);
        if (v20 != 0) {
            this->f0x28_32 = *(uint32_u *)v20;
        }
    }
L_b35:
    v21 = (struct s_1423a4e10_32 *)this->f0x40_64;
    if (v21 == NULL) {
        v22 = (struct s_1423a4e10_33 *)this->f0x48_64;
        if (v22 == NULL) goto L_b42;
        v23 = (void *)v22->f0x10_64;
    } else {
        v23 = *(ptr_u *)v21->f0x8_64;
    }
    if (v23 != NULL) {
        v24 = VCALL(v23, 1)(v23, *(uint32_u *)&g_1498d5408);
        if (v24 != 0) {
            this->f0x30_32 = *(uint32_u *)v24;
        }
    }
L_b42:
    v25 = sub_14231f950(((char *)((void *)this)) + 64);
    this->f0x3a_8 = ((uint8_t)sub_14231fdd0(((struct s_14231f9d0_0 *)(((char *)((void *)this)) + 64))) ^ 1) & (uint8_t)v25;
    v26 = (struct s_1423a4e10_32 *)this->f0x40_64;
    if (v26 == NULL) {
        v27 = (struct s_1423a4e10_33 *)this->f0x48_64;
        if (v27 == NULL) goto L_b56;
        v28 = (void *)v27->f0x10_64;
    } else {
        v28 = *(ptr_u *)v26->f0x8_64;
    }
    if (v28 != NULL) {
        v29 = (struct s_1423a4e10_34 *)VCALL(v28, 1)(v28, *(uint32_u *)&g_1498d5378);
        if (v29 != NULL) {
            v30 = v29->f0x4_32;
            this->f0x58_32 = v30;
            v31 = (uint32_t)v29->f0x0_8 - 1;
            if (v31 <= 8) {
                switch ((uint64_t)v31) {
                case 0:
                    v32 = 0x80f3187a;
                    this->f0x34_32 = v32;
                    return;
                case 1:
                    v32 = 0xe87016bd;
                    this->f0x34_32 = v32;
                    return;
                case 2:
                    v32 = 0x88c2d3c8;
                    this->f0x34_32 = v32;
                    return;
                case 3:
                    v32 = 0xc592e4ca;
                    this->f0x34_32 = v32;
                    return;
                case 4:
                    v32 = 0x7ea675d2;
                    this->f0x34_32 = v32;
                    return;
                case 5:
                    v32 = 0x21fd55a2;
                    this->f0x34_32 = v32;
                    return;
                case 6:
                    this->f0x5c_32 = v30;
                    this->f0x58_32 = 0x471b54f1;
                    v32 = 0x21fd55a2;
                    this->f0x34_32 = v32;
                    return;
                case 7:
                    this->f0x5c_32 = v30;
                    this->f0x58_32 = 0;
                    v32 = 0xb45c2d5a;
                    this->f0x34_32 = v32;
                    return;
                case 8:
                    this->f0x58_32 = 0;
                    if (v30 != 0) {
                        v32 = v30;
                        this->f0x34_32 = v32;
                        return;
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        }
    }
L_b56:
    v33 = (uint8_t)sub_1450559f0(((struct s_14239deb0_32 *)(this->f0x40_64)), ((void *)(this->f0x48_64)));
    if (v33 == 0) {
        v34 = this->f0x58_32;
        this->f0x58_32 = v34 != 0 ? v34 : 0x471b54f1;
        v32 = 0x21fd55a2;
        this->f0x34_32 = v32;
        return;
    }
    if (v33 == 12) {
        v32 = 0xb45c2d5a;
        this->f0x34_32 = v32;
        return;
    }
    if (v33 != 7) {
        v32 = 0xe87016bd;
        this->f0x34_32 = v32;
        return;
    }
    v35 = this->f0x58_32;
    this->f0x58_32 = v35 != 0 ? v35 : 0xd2a5170;
    v32 = 0x80f3187a;
    this->f0x34_32 = v32;
    return;
}
