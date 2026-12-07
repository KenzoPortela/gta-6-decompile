#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae160.h"
#include "americas/src/sub_story/game/script/script_142ae99c0.h"

void sub_1459ae160(uint64_t a1, struct class_1463231f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463231f0 *)(a2))->ctor(); return;
}

struct class_1463231f0 *class_1463231f0::ctor()
{
    this->vt = ((struct class_1463231f0_vtbl *)((void *)&g_1463231f0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    return this;
}
