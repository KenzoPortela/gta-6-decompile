#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3b20.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29730.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29770.h"

void sub_1459d3b20(uint64_t a1, struct class_146559840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559840 *)(a2))->ctor(); return;
}

struct class_146559840 *class_146559840::ctor()
{
    this->vt = ((struct class_146559840_vtbl *)((void *)&g_146559840));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x425c000000000000;
    this->f0x18_32 = 0x3f800000;
    return this;
}
