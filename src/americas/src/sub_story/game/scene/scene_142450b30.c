#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142450b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/animation/animation_140a20530.h"
#include "americas/src/sub_story/game/renderer/renderer_1412811e0.h"
#include "americas/src/sub_story/game/scene/scene_1415869c0.h"
#include "americas/src/sub_story/game/audio/audio_1424241b0.h"
#include "americas/src/sub_story/game/scene/scene_142450480.h"
#include "americas/src/sub_story/game/animation/animation_142bedf70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/peds/peds_144ed6360.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_142450b30(struct class_14633e6b0 *a1)
{
    sub_142450b40(a1); return;
}

void sub_142450b40(struct class_14633e6b0 *a1)
{
    struct s_144ed6360_0 *v1;
    struct s_142450c50_0 *v2;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_144ed6360_0 *)sub_142450c00(a1->f0x90_32);
    if (v1 != NULL) {
        sub_144ed6360(v1, 0xf91907f8, 1.0f, 0);
        sub_144ed6360(v1, 0x48e75d34, 1.0f, 0);
    }
    v2 = (struct s_142450c50_0 *)sub_1424504d0(a1->f0x90_32);
    if (v2 != NULL) {
        sub_142bef910(a1->f0x90_32, local_48);
        sub_142befa50(a1, local_58);
        sub_142450c50(v2, local_58, local_48);
    }
    sub_142450c80(a1, 0x6054968e); return;
}

void *sub_142450c00(uint32_t a1)
{
    void *v1;
    struct s_142450c00_32 *v2;

    v1 = (void *)sub_142450990(a1);
    if (v1 != NULL) {
        v2 = (struct s_142450c00_32 *)sub_1452cd000(VCALL(v1, 44)(v1), 0x745d93dc);
        if (v2 != NULL && v2->f0x6c_32 == 1) {
            return *(ptr_u *)v2->f0x70_64;
        }
    }
    return NULL;
}

void sub_142450c50(struct s_142450c50_0 *a1, void *a2, void *a3)
{
    *(uint128_t *)((void *)a1 + 192) = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)a2;
    a1->f0xfc_8 = 1;
    return;
}

void sub_142450c80(struct class_14633e6b0 *a1, uint32_t a2)
{
    void *v1;
    struct s_142450c80_32 *v2;
    struct s_142450c80_33 *v3;
    uint32_t v4, v6;
    uint64_t v5, v8;
    struct s_1450bc1b0_1 *v7;
    uint64_t local_428;
    uint8_t local_420[8];
    uint32_t local_418;
    uint32_t local_410;
    uint128_t local_408;
    uint8_t local_3f8[25];
    uint128_t local_3d8;
    uint8_t local_5e[29];

    v1 = (void *)sub_142450990(a1->f0x90_32);
    if (v1 == NULL) {
        return;
    }
    sub_1452b3070(&local_3d8);
    v2 = (struct s_142450c80_32 *)sub_1424504d0(a1->f0x90_32);
    if (v2 == NULL) {
        sub_144de1380(local_5e);
        return;
    }
    v3 = (struct s_142450c80_33 *)v2->f0x40_64;
    if (v3 == NULL) {
        sub_144de1380(local_5e);
        return;
    }
    local_3d8 = 0;
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
    local_408 = 0;
    sub_144dece80(local_420, &local_408, 1);
    v4 = *(uint32_u *)local_420;
    sub_142424500(&local_428, v1, a2);
    v5 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(&local_428, local_420);
    if (*(uint32_u *)local_420 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_420 = v5 | 0xffffffff00000000;
        sub_145213ee0(local_420, &local_410);
        v6 = local_410;
        sub_145213ee0(&local_428, &local_418);
        if (v6 != local_418) {
            v7 = (struct s_1450bc1b0_1 *)v3->f0xb0_64;
            if (v7 != NULL) {
                v8 = local_428;
                *(uint128_t *)local_3f8 = 0;
                *(uint32_u *)&local_3f8[16] = v4;
                *(uint32_u *)&local_3f8[20] = 0xaa859b5d;
                *(uint8_t *)&local_3f8[24] = 124;
                sub_141588ed0(v2, v8, v7, local_3f8, &local_3d8, 1);
            }
        }
    }
    sub_144de1380(local_5e);
    return;
}

void sub_142450df0(struct class_14633e6b0 *a1, uint128_t a2)
{
    struct s_142450df0_32 *v1;
    float v2;

    v1 = (struct s_142450df0_32 *)sub_1424504d0(a1->f0x90_32);
    if (v1 != NULL) {
        v2 = a1->f0xc0_f32;
        v1->f0x94_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2), (uint128_t)a1->f0xc4_32);
        sub_142450e60(v1, a2);
        v1->f0x98_32 = a2;
    }
    return;
}

void sub_142450e60(struct s_142450e60_0 *a1, float a2)
{
    if (2.0f > a2) {
        a1->f0xf9_8 = 1;
    }
    return;
}

void sub_142450e80(struct class_14633e6b0 *a1)
{
    sub_142450e90(a1, 0); return;
}

void sub_142450e90(struct class_14633e6b0 *a1, uint8_t a2)
{
    struct s_144ed6360_0 *v1;
    struct s_142450e90_32 *v2;

    v1 = (struct s_144ed6360_0 *)sub_142450c00(a1->f0x90_32);
    if (v1 != NULL) {
        sub_144ed6360(v1, 0xf91907f8, 0.0f, 0);
        sub_144ed6360(v1, 0x48e75d34, 0.0f, 0);
    }
    v2 = (struct s_142450e90_32 *)sub_1424504d0(a1->f0x90_32);
    if (v2 != NULL) {
        v2->f0x94_32 = 0;
    }
    if (a2 == 0) {
        return;
    }
    sub_142450c80(a1, 0x6bbdf48d); return;
}

void sub_142450f20(struct class_14633e6b0 *a1)
{
    sub_142450e90(a1, 1); return;
}
