#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432d93d0.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e8620 *sub_1432d93d0(void)
{
    struct class_1463e8620 *v1;

    v1 = (struct class_1463e8620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463e8620_vtbl *)((void *)&g_1463e8620));
        v1->f0x8_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_1432d9410(uint64_t a1, struct class_1463e8620 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463e8620_vtbl *)((void *)&g_1463e8620));
        a2->f0x8_32 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
    }
    return;
}

struct class_1463e8620 *class_1463e8620::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e8620_vtbl *)((void *)&g_1463e8620));
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 32)));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
