#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8050.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5340.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_141fa7940.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee600.h"
#include "americas/src/sub_story/game/scene/scene_14537b350.h"

void sub_1406edae0(void)
{
    uint64_t v1;
    struct s_1406edae0_32 *v2;

    *(uint32_u *)&g_149f36124 = (uint32_t)sub_1406edb20();
    *(uint8_t *)&g_1493f3640 = 1;
    *(uint8_t *)&g_14999b0f8 = 1;
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_14537b370)(1);
    v2 = *(ptr_u *)&g_1493f35d8;
    v2->f0x488_64 = v1;
    sub_1406edbe0(v2); return;
}

int32_t sub_1406edb20(void)
{
    uint128_t v1, v2, v3;
    uint128_t local_18;

    sub_1406edb80(&local_18);
    v1 = local_18;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 225.0f) ? 0 : (uint32_t)(*(uint8_t *)&g_149f36154 + ((uint64_t)((uint32_t)*(uint8_t *)&g_149f36155 & 1) << 2));
}

void sub_1406edb80(void *a1)
{
    struct s_1406edb80_32 *v1;
    uint32_t v2;
    struct s_1406edb80_33 *v3;
    struct s_144e40a00_0 *v4;

    v1 = (struct s_1406edb80_32 *)sub_1402ec830();
    if (v1 == NULL) {
        sub_140e24580(a1); return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1406edb80_33 *)sub_144dd7510(v2);
    if (v3 != NULL) {
        v4 = (struct s_144e40a00_0 *)sub_144db7a10(v3->f0x9c_32);
    } else {
        v4 = (struct s_144e40a00_0 *)sub_144e63d10(v2);
    }
    sub_144e40a00(v4, a1); return;
}

void sub_1406edbe0(struct class_146546b40 *a1)
{
    uint32_t v1;
    uint8_t local_20[16];

    sub_141fa7940();
    sub_1451ee600();
    if ((uint8_t)sub_1409d3e70(0x23941acd, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
        v1 = 6;
    } else if (*(uint8_t *)&g_1498d7814 != 0) {
        v1 = 12;
    } else {
        sub_144da3570(local_20);
        v1 = (uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0 ? (uint32_t)12 : 6;
    }
    *(uint32_u *)&g_1493f3608 = 0;
    *(uint32_u *)&g_1493f360c = 0;
    *(uint32_u *)&g_1493f3610 = 0;
    *(uint32_u *)&g_1493f3614 = 0;
    *(uint32_u *)&g_1493f3618 = 0;
    *(uint32_u *)&g_1493f361c = v1;
    sub_14509b3e0(a1);
    return;
}
