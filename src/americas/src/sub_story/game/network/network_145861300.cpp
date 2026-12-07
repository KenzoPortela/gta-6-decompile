#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145861300.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"

struct class_1465b57a8 *class_1465b57a8::ctor(uint32_t a2, uint8_t a3, void *a4)
{
    ((struct class_1465b5778 *)((struct class_1465b5778 *)this))->ctor(a4);
    this->vt = ((struct class_1465b57a8_vtbl *)((void *)&g_1465b57a8));
    this->f0x10_32 = a2;
    this->f0x14_8 = a3;
    return this;
}

struct class_1465b5778 *class_1465b5778::ctor(void *a2)
{
    this->vt = ((struct class_1465b5778_vtbl *)((void *)&g_1465b5778));
    this->f0x8_64 = (uint64_t)a2;
    sub_145861370(a2);
    return this;
}

void sub_145861370(void *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = atomic_add32((uint64_t)a1, 1);
    }
    return;
}
