#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142efc1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ada00 *sub_142efc1d0(void)
{
    struct class_1463ada00 *v1;

    v1 = (struct class_1463ada00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ada00_vtbl *)((void *)&g_1463ada00));
        v1->f0x18_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_142efc210(uint64_t a1, struct class_1463ada00 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ada00_vtbl *)((void *)&g_1463ada00));
        a2->f0x18_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_1463ada00 *class_1463ada00::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463ada00_vtbl *)((void *)&g_1463ada00));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
