#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c6140.h"
#include "americas/src/sub_story/game/system/system_1428c5230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fd3a8 *sub_1428c6140(void)
{
    struct class_1462fd3a8 *v1;

    v1 = (struct class_1462fd3a8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1462fd3a8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428c6170(uint64_t a1, struct class_1462fd3a8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fd3a8 *)(a2))->ctor(); return;
}

struct class_1462fd3a8 *class_1462fd3a8::ctor()
{
    this->vt = ((struct class_1462fd3a8_vtbl *)((void *)&g_1462fd3a8));
    this->f0x8_32 = 0;
    this->f0xc_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_32 = 1;
    sub_1428c52b0(((char *)((void *)this)) + 72);
    *(uint128_u *)(((char *)((void *)this)) + 14) = 0;
    return this;
}

struct class_1462fd3a8 *class_1462fd3a8::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1462fd3a8_vtbl *)((void *)&g_1462fd3a8));
    if (this->f0x7a_16 != 0) {
        v1 = this->f0x70_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x62_16 != 0) {
        v2 = this->f0x58_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
