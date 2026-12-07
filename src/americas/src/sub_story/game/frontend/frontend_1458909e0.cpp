#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458909e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/task/ai_141734500.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/scene/scene_144f62f30.h"

uint64_t class_146401f40::vf18()
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = sub_144f62f30(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    this->f0x138_64 = v2;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    this->f0x130_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x140_32 = 0;
    this->f0x144_8 = 0;
    return sub_145890a70(((struct s_144992470_0 *)(((char *)((void *)this)) + 136)));
}

uint64_t sub_145890a70(struct s_145890a80_0 *a1)
{
    return sub_145890a80(a1);
}

uint64_t sub_145890a80(struct s_145890a80_0 *a1)
{
    a1->f0x0_64 = 0x700000007;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 20) = 0;
    a1->f0x58_64 = 0;
    a1->f0x24_64 = 0x700000007;
    *(uint128_u *)(((char *)((void *)a1)) + 44) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    return 0x700000007;
}
