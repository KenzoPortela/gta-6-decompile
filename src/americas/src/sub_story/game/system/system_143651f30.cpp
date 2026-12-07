#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143651f30.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14647c5d0__ctor(struct class_14647c5d0 *self)
{
    if (self != NULL) {
        *(uint128_u *)((void *)self + 8) = 0;
        self->vt = (void *)&g_14647c5d0;
    }
    return;
}

void sub_143651f50(void)
{
    sub_143ddf020(&g_148efa8b0); return;
}

struct class_14647c5d0 *class_14647c5d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 24);
    }
    return this;
}

void class_14647c5d0::vf4(struct class_14647c5d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14647c5d0;
        *(uint128_u *)((void *)a2 + 8) = *(uint128_u *)((void *)this + 8);
    }
    return;
}

void class_14647c5d0::dtor()
{
    void *v1;

    this->vt = (void *)&g_14647c5d0;
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 1)(v1, 1); return;
}
