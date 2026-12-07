#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c12330.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1466fdee0__ctor(struct class_1466fdee0 *self)
{
    void *v1;

    if (self == NULL) {
        return;
    }
    v1 = (void *)self + 8;
    self->vt = (void *)&g_1466fdee0;
    sub_1401bd1f0(v1, 0, 0);
    sub_1401bd1f0((void *)self + 24, 0, 0);
    sub_1401bd1f0((void *)self + 48, 0, 0); return;
}

void sub_144c12390(void)
{
    sub_143ddf020(&g_14aad4120); return;
}

struct class_1466fdee0 *class_1466fdee0::deleting_dtor(uint32_t a2)
{
    void *v1;

    v1 = (void *)this + 8;
    this->vt = (void *)&g_1466fdee0;
    sub_1403c9020((void *)this + 48);
    sub_1403c9020((void *)this + 24);
    sub_1403c9020(v1);
    if (a2 != 0) {
        sub_144d9c130(this, 64);
    }
    return this;
}

void class_1466fdee0::vf4(struct class_1466fdee0 *a2)
{
    void *v1, *v2, *v3;

    if (a2 != NULL) {
        a2->vt = (void *)&g_1466fdee0;
        v1 = (void *)this + 8;
        *(uint128_u *)((void *)a2 + 8) = *(uint128_u *)v1;
        *(uint128_u *)v1 = 0;
        v2 = (void *)this + 24;
        *(uint128_u *)((void *)a2 + 24) = *(uint128_u *)v2;
        *(uint128_u *)v2 = 0;
        a2->f0x28_8 = this->f0x28_8;
        v3 = (void *)this + 48;
        *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)v3;
        *(uint128_u *)v3 = 0;
    }
    return;
}
