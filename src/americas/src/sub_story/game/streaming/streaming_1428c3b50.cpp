#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c3b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fe820 *sub_1428c3b50(void)
{
    struct class_1462fe820 *v1;

    v1 = (struct class_1462fe820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = ((struct class_1462fe820_vtbl *)((void *)&g_1462fe820));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

void sub_1428c3b90(uint64_t a1, struct class_1462fe820 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = ((struct class_1462fe820_vtbl *)((void *)&g_1462fe820));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_1462fe820 *class_1462fe820::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1462fe820_vtbl *)((void *)&g_1462fe820));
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
