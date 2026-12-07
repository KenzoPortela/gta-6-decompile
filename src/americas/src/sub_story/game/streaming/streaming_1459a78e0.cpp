#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a78e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc3660.h"

void sub_1459a78e0(uint64_t a1, struct class_146325580 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146325580 *)(a2))->ctor(); return;
}

struct class_146325580 *class_146325580::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_146165560;
    this->vt = ((struct class_146325580_vtbl *)((void *)&g_146325580));
    *(v256_u *)(((char *)((void *)this)) + 8) = v1;
    return this;
}
