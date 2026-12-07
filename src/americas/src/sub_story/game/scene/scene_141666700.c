#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141666700.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145795b50.h"

struct class_1461fa1c0 *sub_141666700(void)
{
    struct class_1461fa1c0 *v1;

    v1 = (struct class_1461fa1c0 *)sub_144f97130(0x4360);
    if (v1 != NULL) {
        memset(v1, 0, 0x4360);
        v1->vt = (void *)&g_1461fa1c0;
        v1->f0x50_32 = 0x1ffff;
        *(uint64_u *)((void *)v1 + 560) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 568) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 576) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)v1 + 584) = 0xff7fffffff7fffff;
        sub_14518cca0((void *)v1 + 592);
        sub_14518cca0((void *)v1 + 656);
        *(uint128_u *)((void *)v1 + 720) = 0;
        *(uint128_u *)((void *)v1 + 733) = 0;
        v1->f0x29e0_64 = 22;
        *(v256_u *)((void *)v1 + 0x2cb0) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 0x2cd0) = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v1 + 0x2cf0) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 0x2cf8) = 0;
        *(uint64_u *)((void *)v1 + 0x2d00) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 0x2d08) = 0;
        *(uint64_u *)((void *)v1 + 0x2d10) = 0;
        *(uint64_u *)((void *)v1 + 0x2d18) = 0x3f800000;
        *(uint128_t *)((void *)v1 + 0x2d20) = 0;
        *(uint64_u *)((void *)v1 + 0x2d30) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 0x2d38) = 0;
        *(uint64_u *)((void *)v1 + 0x2d40) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 0x2d48) = 0;
        *(uint64_u *)((void *)v1 + 0x2d50) = 0;
        *(uint64_u *)((void *)v1 + 0x2d58) = 0x3f800000;
        *(v256_u *)((void *)v1 + 0x2d80) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 0x2d60) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 0x2d90) = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v1 + 0x2db0) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 0x2db8) = 0;
        *(uint64_u *)((void *)v1 + 0x2dc0) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 0x2dc8) = 0;
        *(uint64_u *)((void *)v1 + 0x2dd0) = 0;
        *(uint64_u *)((void *)v1 + 0x2dd8) = 0x3f800000;
        *(uint128_t *)((void *)v1 + 0x2de0) = 0;
        *(uint64_u *)((void *)v1 + 0x2df0) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 0x2df8) = 0;
        *(uint64_u *)((void *)v1 + 0x2e00) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 0x2e08) = 0;
        *(uint64_u *)((void *)v1 + 0x2e10) = 0;
        *(uint64_u *)((void *)v1 + 0x2e18) = 0x3f800000;
        *(uint128_t *)((void *)v1 + 0x2e20) = 0;
        sub_145795b50((void *)v1 + 0x2e30);
        *(v256_u *)((void *)v1 + 0x4270) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 0x4290) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 0x42b0) = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v1 + 0x42d0) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 0x42d8) = 0;
        *(uint64_u *)((void *)v1 + 0x42e0) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 0x42e8) = 0;
        *(uint64_u *)((void *)v1 + 0x42f0) = 0;
        *(uint64_u *)((void *)v1 + 0x42f8) = 0x3f800000;
        *(uint128_t *)((void *)v1 + 0x4300) = 0;
        *(uint64_u *)((void *)v1 + 0x4310) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 0x4318) = 0;
        *(uint64_u *)((void *)v1 + 0x4320) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 0x4328) = 0;
        *(uint64_u *)((void *)v1 + 0x4330) = 0;
        *(uint64_u *)((void *)v1 + 0x4338) = 0x3f800000;
        *(uint128_t *)((void *)v1 + 0x4340) = 0;
    }
    return v1;
}
