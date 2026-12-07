#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed1090.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465607b0 *sub_143ed1090(void)
{
    struct class_1465607b0 *v1;

    v1 = (struct class_1465607b0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465607b0;
        sub_1401bd1f0((void *)v1 + 8, 0, 0);
    }
    return v1;
}

void sub_143ed10d0(uint64_t a1, struct class_1465607b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_1465607b0;
    sub_1401bd1f0((void *)a2 + 8, 0, 0); return;
}

struct class_1465607b0 *class_1465607b0::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1465607b0;
    sub_1403c9020((void *)this + 8);
    if (a2 != 0) {
        sub_144d9c130(this, 24);
    }
    return this;
}

struct class_1465607b0 *class_1465607b0::vf1()
{
    struct class_1465607b0 *self = this;
    struct class_1465607b0 *v1;
    void *v2;

    v1 = (struct class_1465607b0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v2 = (void *)v1 + 8;
        v1->vt = (void *)&g_1465607b0;
        if ((int8_t)self->f0x17_8 < 0) {
            *(uint128_u *)v2 = *(uint128_u *)&self->f0x8_64;
        } else {
            sub_1401bd1f0(v2, self->f0x8_64, self->f0x10_16);
        }
    }
    return v1;
}
