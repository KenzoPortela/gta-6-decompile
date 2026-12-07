#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456e56b0.h"
#include "americas/src/sub_story/game/system/system_1409ddf60.h"
#include "americas/src/sub_story/game/physics/physics_1409ddfe0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"

void class_1465c38b0::sub_1456e56b0(uint8_t a2, uint64_t a3, uint128_t a4)
{
    v256_t v1, v2;

    sub_1409ddf60(this);
    v1 = *(v256_t *)&g_146166140;
    *(v256_u *)(((char *)((void *)this)) + 4) = *(v256_t *)&g_146166100;
    v2 = *(v256_t *)&g_146166120;
    *(v256_u *)(((char *)((void *)this)) + 100) = v2;
    *(v256_u *)(((char *)((void *)this)) + 260) = v2;
    *(v256_u *)(((char *)((void *)this)) + 196) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)(((char *)((void *)this)) + 132) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)(((char *)((void *)this)) + 292) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)(((char *)((void *)this)) + 164) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 324) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 332) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)this)) + 228) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)(((char *)((void *)this)) + 68) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    sub_1409ddfe0(((struct s_1409ddfe0_0 *)(this)), a2, __noarg, a4); return;
}
