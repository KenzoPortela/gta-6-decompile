#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cfbd70.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1409cd4a0.h"
#include "unsorted/140a080f0.h"
#include "unsorted/145098bb0.h"

void sub_140cfbd70(struct class_1466d1380 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466d1380 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466d1380 *class_1466d1380::ctor(void *a2)
{
    ((struct class_1466d1340 *)((struct class_1466d1340 *)this))->ctor(a2);
    this->vt = (void *)&g_1466d1380;
    this->vf2();
    return this;
}

uint64_t class_1466d1380::vf2()
{
    sub_145098bb0((void *)this + 16, g_14a92db90 + (int64_t)(int32_t)this->f0x188_32 * 960);
    sub_145098bb0((void *)this + 80, (void *)&g_14a92dbb0 + (int64_t)(int32_t)this->f0x188_32 * 960);
    sub_145098bb0((void *)this + 144, (void *)&g_14a92dbf0 + (int64_t)(int32_t)this->f0x188_32 * 960);
    sub_145098bb0((void *)this + 208, (void *)&g_14a92dbd0 + (int64_t)(int32_t)this->f0x188_32 * 960);
    sub_145098bb0((void *)this + 272, (void *)&g_14a92dc10 + (int64_t)(int32_t)this->f0x188_32 * 960);
    return sub_145098bb0((void *)this + 336, (void *)&g_14a92dc30 + (int64_t)(int32_t)this->f0x188_32 * 960);
}
