#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143679430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_140487490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484ce0 *class_146484ce0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_146484ce0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xd7aaa7ad) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x91bfffd6) | (a2 == 0x3cd06ff4);
    }
    return v1;
}

void *class_146484ce0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd7aaa7ad;
    return a2;
}

void class_146484ce0::vf16(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2, v3;

    v1 = this->f0x10_64;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        ((fn_t)v3)(0xd7aaa7ad, v1); return;
    }
    ((fn_t)v3)(v2, 0xd7aaa7ad, v1); return;
}

void class_146484ce0::dtor()
{
    void *v1;

    this->vt = ((struct class_146484ce0_vtbl *)((void *)&g_146484ce0));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
