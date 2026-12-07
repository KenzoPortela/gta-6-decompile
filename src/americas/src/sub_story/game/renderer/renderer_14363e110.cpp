#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14363e110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464841a0 *sub_14363e110(void)
{
    struct class_1464841a0 *v1;

    v1 = (struct class_1464841a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1464841a0_vtbl *)((void *)&g_1464841a0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_14363e140(uint64_t a1, struct class_1464841a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1464841a0_vtbl *)((void *)&g_1464841a0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_1464841a0 *class_1464841a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1464841a0_vtbl *)((void *)&g_1464841a0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
