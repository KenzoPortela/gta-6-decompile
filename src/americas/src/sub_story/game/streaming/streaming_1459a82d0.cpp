#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a82d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14209f550.h"

void sub_1459a82d0(uint64_t a1, struct class_1465594a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465594a0 *)(a2))->ctor(); return;
}

struct class_1465594a0 *class_1465594a0::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_146179880;
    this->vt = ((struct class_1465594a0_vtbl *)((void *)&g_1465594a0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v1;
    return this;
}
