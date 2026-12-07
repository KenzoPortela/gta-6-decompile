#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432dc4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e8230 *sub_1432dc4a0(void)
{
    struct class_1463e8230 *v1;

    v1 = (struct class_1463e8230 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463e8230_vtbl *)((void *)&g_1463e8230));
        v1->f0x8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

void sub_1432dc4e0(uint64_t a1, struct class_1463e8230 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463e8230_vtbl *)((void *)&g_1463e8230));
        a2->f0x8_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_1463e8230 *class_1463e8230::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8230_vtbl *)((void *)&g_1463e8230));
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
