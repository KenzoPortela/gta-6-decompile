#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ec5870.h"
#include "americas/src/sub_story/game/renderer/renderer_141832b40.h"
#include "americas/src/sub_story/game/scene/scene_142966800.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct class_14634c5b0 *class_14634c5b0::ctor()
{
    void *v1, *v2;

    this->f0x88_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 104;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)this)) + 72;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_16 = 0;
    this->vt = ((struct class_14634c5b0_vtbl *)((void *)&g_14634c5b0));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v2)), 0);
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v1)), 0);
    this->f0x34_32 = 2;
    return this;
}
