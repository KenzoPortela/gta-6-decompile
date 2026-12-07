#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1443977b0.h"
#include "americas/src/sub_story/game/network/network_141223250.h"
#include "americas/src/sub_story/game/animation/animation_1418dff80.h"
#include "americas/src/sub_story/game/peds/peds_144397010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ec9a0 *class_1465ec9a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

int8_t class_1465ec9a0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x9b3abb7d) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x2bd4dd73) | (a2 == 0xa8d9022d);
    }
    return v1;
}

void *class_1465ec9a0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9b3abb7d;
    return a2;
}

void class_1465ec9a0::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1465ec9a0_vtbl *)((void *)&g_1465ec9a0));
    v1 = (void *)this->f0x1e0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x1cc_32 = 0;
    v2 = this->f0x1d0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x1c8_32 = 0;
    this->f0x1d0_64 = 0;
    ((struct class_1465ec970 *)((struct class_1465ec970 *)this))->dtor(); return;
}
