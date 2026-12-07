#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458f15f0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/task/ai_1458f1640.h"

struct class_1465c0eb0 *class_1465c0eb0::ctor_8()
{
    void *v1;

    this->vt = ((struct class_1465c0eb0_vtbl *)((void *)&g_1465c0eb0));
    v1 = ((char *)((void *)this)) + 16;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    sub_1458f1640(((struct s_1400554e0_0 *)(v1)));
    return this;
}
