#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b1f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141507290.h"

void sub_145a8b1f0(uint64_t a1, struct class_1465c9110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9110 *)(a2))->ctor(); return;
}

struct class_1465c9110 *class_1465c9110::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617b740;
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9110_vtbl *)((void *)&g_1465c9110));
    this->f0x10_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 20) = v1;
    this->f0x34_64 = 0x3e99999a3e800000;
    this->f0x3c_32 = 0x3e99999a;
    return this;
}
