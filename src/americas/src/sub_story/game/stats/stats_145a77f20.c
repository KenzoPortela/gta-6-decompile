#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a77f20.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14554dee0.h"

void sub_145a77f20(void *a1, void *a2, struct s_145a77f20_2 *a3)
{
    sub_145a77f30(*(uint64_u *)a1, a2, a3->f0x8_32); return;
}

void sub_145a77f30(struct s_145a77f30_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4;
    int32_t v2;
    struct s_1409df920_2 *v3;
    struct s_14554dee0_1 *v5;
    uint8_t local_e8[8];
    uint8_t local_e0[11];
    uint8_t local_d0[20];
    uint8_t local_b8[127];

    if ((uint16_t)a3 == 0xffff) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 116))(a2)   == 0) {
        return;
    }
    v1 = a3;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 93))(a2, v1);
    v3 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v2);
    v4 = VCALL(a2, 100)(a2, v1);
    if (v4 != -1) {
        VCALL(a2, 10)(a2, v4, v3, (uint32_t)v2);
        VCALL(a2, 17)(a2, v4);
    }
    sub_145a78090(local_d0);
    *(uint64_u *)&local_d0[12] = 0x100000001;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[120] = 0;
    *(uint32_u *)&local_e0[7] = 0;
    *(uint32_u *)&local_b8[123] = 0;
    *(uint64_u *)local_e0 = 0;
    sub_145a780b0(local_e0, "0x%x", a1->f0x40_32);
    sub_1409df920(local_d0, local_e8, v3, (uint32_t)v2, local_e0, local_b8);
    if (*(uint8_t *)&local_b8[120] != 0) {
        v5 = *(ptr_u *)local_b8;
        if (v5 != NULL) {
            sub_14554dee0(a1, v5);
        }
    }
    sub_140107cf0(local_d0, local_b8, 0);
    if (v3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 1);
    }
    return;
}

void sub_145a78090(struct s_145a78090_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146ba8400;
    return;
}

void *sub_145a780b0(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 11, a2, shadow_2);
    return a1;
}
