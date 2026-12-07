#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14127a520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/system/system_140e826c0.h"
#include "americas/src/sub_story/game/camera/camera_1412f15d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151ff70.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304d90.h"

int32_t sub_14127a520(void *a1, uint16_t a2, struct s_14127a610_1 *a3, void *a4)
{
    struct s_14127a520_32 *v1;
    struct s_14127a520_33 *v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v7, v8, v11, v12, v13;
    void *v9, *v10;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab83d70;
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = (uint32_t)a2 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(a1 + v4);
        if (v5 == 0x1ffff) goto continue_14127a5ed;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v5 ^ v7) > 0x1ffff) goto continue_14127a5ed;
        v8 = v1->f0x30_32;
        if ((v7 & v8) != v8) goto continue_14127a5ed;
        v9 = (void *)v1->f0x0_64;
        if (v9 == NULL) goto continue_14127a5ed;
        v10 = v9 + v6 * v1->f0x8_32;
        v11 = *(uint32_u *)(v10 + 348);
        if (v11 == 0x1ffff) goto continue_14127a5ed;
        v12 = v11 & 0x1ffff;
        v13 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v12 << 2));
        if (__builtin_expect(!!((~v13 & v2->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v11 & 0xfffe0000) && v12 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a4), 1)) {
            return sub_14127a610(*(uint32_u *)(v10 + 368), a3, a4);
        }
    continue_14127a5ed:
        v4 = v4 + 4;
    } while (v3 != v4);
    return 0;
}

int32_t sub_14127a610(uint32_t a1, struct s_14127a610_1 *a2, uint64_t a3)
{
    uint32_t v1, v4;
    struct s_14127a610_32 *v2;
    struct s_14127a610_33 *v3;
    struct s_14127a610_34 *v5;
    struct s_14127a610_35 *v6;
    struct s_14127a610_36 *v7;
    struct s_14127a610_37 *v8;
    uint64_t v9;

    if (__builtin_expect(!!(((a1 == 3) & (uint8_t)sub_144da28f0(a2->f0x9c_32)) != 1), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if (sub_144e58940(v1) != 0) {
        return 0;
    }
    v2 = (struct s_14127a610_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        if (sub_144f3ea40(v2->f0x650_64, 16) == 0) {
            return 0;
        }
    }
    v3 = (struct s_14127a610_33 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        v5 = (struct s_14127a610_34 *)v3->f0x3f0_64;
        if (v5 == NULL || (v5->f0x3b_8 & 1) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140e826c0(v3) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140300360(v3) != 0) {
            return 0;
        }
        v4 = a2->f0x9c_32;
    }
    v6 = (struct s_14127a610_35 *)sub_14151ff70(v4);
    if (v6 != NULL && (v6->f0xd0_32 & 0x1fc0000) == 0x100000) {
        return 0;
    }
    v7 = (struct s_14127a610_36 *)sub_144f661b0(a2, 1);
    if (v7 != NULL) {
        if (sub_1416a4a50(v7) == a3) {
            return 0;
        }
        if (sub_1412f15d0(v7->f0x158_64, v7->f0x3a4_32) == a3) {
            return 0;
        }
        v4 = a2->f0x9c_32;
    }
    v8 = (struct s_14127a610_37 *)sub_144e23bb0(v4);
    if (v8 == NULL || (v8->f0x10_8 & 7) == 0) {
        v9 = sub_145304d90(v4);
        return ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
    }
    return 0;
}
