#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14178f2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/peds/peds_14130e3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/camera/camera_142001370.h"
#include "americas/src/sub_story/game/camera/camera_1420013a0.h"
#include "americas/src/sub_story/game/camera/camera_1420013d0.h"
#include "americas/src/sub_story/game/control/control_142001410.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/camera/camera_1431a7000.h"
#include "americas/src/sub_story/game/animation/animation_1431a7080.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d910.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7da30.h"

void sub_14178f2f0(struct s_14178f300_0 *a1, struct s_14178f300_1 *a2)
{
    sub_14178f300(a1, a2); return;
}

void sub_14178f300(struct s_14178f300_0 *a1, struct s_14178f300_1 *a2)
{
    struct s_14306a590_1 *v1;
    struct s_14178f360_0 *v2;

    v1 = (struct s_14306a590_1 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14178f360_0 *)a1->f0x250_64;
        if (v2 != NULL) {
            sub_14178f360(v2, a2->f0x0_32, a2->f0x8_64, v1, a1->f0x298_32, a2->f0x18_32, a1->f0x55c_32);
        }
    }
    return;
}

void sub_14178f360(struct s_14178f360_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3, struct s_14306a590_1 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    struct s_145b7da30_0 *v4;
    uint128_t v5, v9, v10;
    uint64_t v6, v8;
    struct s_14306a590_0 *v7;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    if (a2 != 0xb26fe576) {
        return;
    }
    v1 = a7;
    v2 = a6;
    v3 = a5;
    if ((uint8_t)sub_142001370(a3) == 0) {
        if ((uint8_t)sub_1431a7080(a3) != 0) {
            sub_1431a7000(a3, &local_84);
            v4 = (struct s_145b7da30_0 *)sub_14176ac90(a1->f0x10_64, a1->f0x18_16, local_84, 0, 0);
            if (v4 != NULL) {
                ((void (*)(FD_ANYARGS))sub_142001410)(a3,   &v5);
                v6 = sub_1420013a0(a3);
                sub_145b7da30(v4, (uint8_t)v6, v5, 0); return;
            }
        }
    } else {
        sub_1431a7000(a3, &local_7c);
        v7 = (struct s_14306a590_0 *)sub_14176ac90(a1->f0x10_64, a1->f0x18_16, local_7c, 0, 0);
        if (v7 != NULL) {
            v8 = sub_1420013a0(a3);
            ((void (*)(FD_ANYARGS))sub_142001410)(a3,   &v9);
            ((void (*)(FD_ANYARGS))sub_1420013d0)(a3,   &v10);
            sub_14130e880(a3, &local_80);
            sub_14306a590(v7, a4, v3, local_80, v2, v1, (uint32_t)v10, (uint32_t)v9, (uint8_t)v8, 0);
        }
    }
    return;
}
