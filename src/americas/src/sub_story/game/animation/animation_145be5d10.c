#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be5d10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/task/ai_1403ad720.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/animation/animation_141ddedd0.h"
#include "americas/src/sub_story/game/network/network_141ddee60.h"
#include "americas/src/sub_story/game/animation/animation_141ddf000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145be5d10(void)
{
    struct s_145be5de0_0 *v1;
    uint32_t v2;
    struct s_14041de20_0 *v3;
    struct s_145be5d10_33 *v4;
    uint128_t local_18;

    if (*(uint64_u *)&g_14aad4508 == 0) {
        v1 = (struct s_145be5de0_0 *)sub_144f97130(288);
        if (v1 != NULL) {
            sub_145be5de0(v1);
        }
        *(ptr_u *)&g_14aad4508 = v1;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14926a9a0 + 12);
    if (*(uint32_u *)&g_14856df20 * 1392 / 100 < v2) {
        sub_141ddf000(v2);
    }
    local_18 = u128(0xc700000047000000, 0x47000000c7000000);
    v3 = (struct s_14041de20_0 *)sub_141ddedd0();
    if (v3 != NULL) {
        sub_14041de20(v3, &local_18, 6);
    }
    v4 = *(ptr_u *)&g_14aad4508;
    v4->f0x18_64 = (uint64_t)v3;
    *(uint128_t *)((void *)v4 + 144) = 0;
    *(v256_u *)((void *)v4 + 200) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v4 + 168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v4 + 217) = v256(0, 0, 0, 0);
    *(uint16_u *)&g_14856def8 = 0;
    sub_141ddee60(v4); return;
}

struct s_145be5de0_0 *sub_145be5de0(struct s_145be5de0_0 *a1)
{
    a1->f0x17_8 = 0;
    a1->f0x18_64 = 0;
    a1->f0x70_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)((void *)a1 + 120) = 0;
    *(uint128_t *)((void *)a1 + 144) = 0;
    a1->f0x9d_64 = 0;
    *(v256_u *)((void *)a1 + 200) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 220) = v256(0, 0, 0, 0);
    a1->f0xfc_64 = 0x3f8000003f800000;
    a1->f0x104_64 = 1;
    a1->f0x10c_32 = 127;
    a1->f0x110_8 = 0;
    a1->f0x114_32 = 0;
    return a1;
}
