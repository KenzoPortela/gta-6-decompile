#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14591a750.h"
#include "americas/src/sub_story/game/script/script_14263ceb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142642d50.h"
#include "americas/src/sub_story/game/script/script_14591a7c0.h"

struct class_146204200 *class_146204200::ctor(uint32_t a2, uint8_t a3)
{
    void *v1;

    sub_14591a7a0(this, a2, a3);
    v1 = ((char *)((void *)this)) + 104;
    this->vt = ((struct class_146204200_vtbl *)((void *)&g_146204200));
    this->f0x50_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->sub_14591a7b0(v1);
    this->f0x60_64 = (uint64_t)this;
    return this;
}

void sub_14591a7a0(struct class_146204200 *a1, uint32_t a2, uint8_t a3)
{
    ((struct class_146204200 *)(a1))->ctor_2(a2, a3, 0); return;
}

struct class_146204200 *class_146204200::sub_14591a7b0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1426430a0;
    return this;
}
