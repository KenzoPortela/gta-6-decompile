#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c6050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fe610 *sub_1428c6050(void)
{
    struct class_1462fe610 *v1;

    v1 = (struct class_1462fe610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1462fe610_vtbl *)((void *)&g_1462fe610));
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_1428c6090(uint64_t a1, struct class_1462fe610 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462fe610_vtbl *)((void *)&g_1462fe610));
        *(v256_u *)(((char *)((void *)a2)) + 8) = v256(0, 0, 0, 0);
    }
    return;
}

struct class_1462fe610 *class_1462fe610::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1462fe610_vtbl *)((void *)&g_1462fe610));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
