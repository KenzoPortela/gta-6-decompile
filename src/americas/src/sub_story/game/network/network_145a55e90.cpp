#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a55e90.h"
#include "americas/src/sub_story/game/scene/scene_143e2fce0.h"
#include "americas/src/sub_story/game/scene/scene_143e2fd20.h"

void sub_145a55e90(uint64_t a1, struct class_1465595e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465595e0 *)(a2))->ctor(); return;
}

struct class_1465595e0 *class_1465595e0::ctor()
{
    this->vt = ((struct class_1465595e0_vtbl *)((void *)&g_1465595e0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    this->f0x88_64 = 0;
    return this;
}
