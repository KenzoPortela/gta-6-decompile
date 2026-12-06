#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b839f0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1409cd4a0.h"
#include "unsorted/145098bb0.h"

void sub_140b839f0(struct class_1466d1400 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466d1400 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466d1400 *class_1466d1400::ctor(void *a2)
{
    ((struct class_1466d1340 *)((struct class_1466d1340 *)this))->ctor(a2);
    this->vt = (void *)&g_1466d1400;
    this->vf2();
    return this;
}

uint64_t class_1466d1400::vf2()
{
    sub_145098bb0((void *)this + 16, (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106128);
    sub_145098bb0((void *)this + 80, (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106160);
    sub_145098bb0((void *)this + 144, (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106224);
    sub_145098bb0((void *)this + 208, (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106192);
    sub_145098bb0((void *)this + 272, (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106256);
    return sub_145098bb0((void *)this + 336, (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106288);
}
