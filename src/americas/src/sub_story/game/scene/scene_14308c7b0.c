#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14308c7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/camera/camera_1431a7000.h"
#include "americas/src/sub_story/game/vfx/vfx_1431aad30.h"
#include "americas/src/sub_story/game/animation/animation_1431aae80.h"
#include "americas/src/sub_story/game/animation/animation_1431aaec0.h"
#include "americas/src/sub_story/game/animation/animation_1431aaf00.h"
#include "americas/src/sub_story/game/animation/animation_1431aaf40.h"
#include "americas/src/sub_story/game/animation/animation_1431aaf80.h"
#include "americas/src/sub_story/game/scene/scene_143c84180.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_14308c7b0(struct s_14308c7b0_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_14308c8f0_0 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint64_t v7;
    uint32_t local_7c;
    uint8_t local_78[16];

    if (a2 == 0x9dabd1e7) {
        sub_1431a7000(a3, &local_7c);
        v1 = (struct s_14308c8f0_0 *)sub_14176ac90(a1->f0x10_64, a1->f0x18_16, local_7c, 0, 1);
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1431aaf80)(a3,   &v2);
            ((void (*)(FD_ANYARGS))sub_1431aaf40)(a3,   &v3);
            ((void (*)(FD_ANYARGS))sub_1431aaf00)(a3,   &v4);
            ((void (*)(FD_ANYARGS))sub_1431aaec0)(a3,   &v5);
            ((void (*)(FD_ANYARGS))sub_1431aae80)(a3,   &v6);
            sub_1431aad30(a3, local_78);
            v7 = *(uint64_u *)local_78;
            sub_14308c8f0(v1, *(int8_t *)&local_78[15] < 0 ? (uint64_t)local_78 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb), v6, v5, (uint32_t)v4, (uint32_t)v3, (uint32_t)v2);
            sub_1403c9020(local_78);
        }
    }
    return;
}

void sub_14308c8f0(struct s_14308c8f0_0 *a1, void *a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4, v7, v8;
    struct s_143c84180_1 *v5;
    struct s_14308c8f0_32 *v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a1->f0x15c_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_143c84180_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    sub_143c84180((void *)a1 + 180, v5, a2, a3, a4, v1, v2, v3);
    return;
}
