#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a00340.h"

struct class_146536e50 *sub_140a00340(uint64_t a1, void *a2)
{
    struct class_146536e50 *v1;

    v1 = ((struct class_146536e50 *)(*(ptr_u *)a2));
    ((struct class_146536e50 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 32;
    return v1;
}

struct class_146536e50 *class_146536e50::ctor(uint64_t a2)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->f0x18_64 = 0;
    this->vt = ((struct class_146536e50_vtbl *)((void *)&g_146536e50));
    return this;
}
