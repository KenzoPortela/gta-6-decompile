#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6eeb0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29650.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29690.h"
#include "americas/src/sub_story/game/task/ai_145a6ef30.h"

void sub_145a6eeb0(uint64_t a1, struct class_146559860 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559860 *)(a2))->ctor(); return;
}

struct class_146559860 *class_146559860::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461790c0;
    this->vt = ((struct class_146559860_vtbl *)((void *)&g_146559860));
    this->f0x8_8 = 0;
    this->f0xc_64 = 0x3f80000042200000;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    *(v256_u *)(((char *)((void *)this)) + 36) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 68) = 0xc00000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 76) = 0x3f8000003f800000;
    this->f0x54_64 = 0x3e6b851f3e99999a;
    sub_145a6ef30(((struct s_14001b020_1 *)(((char *)((void *)this)) + 92)));
    return this;
}
