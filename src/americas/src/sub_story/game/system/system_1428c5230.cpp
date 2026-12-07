#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c5230.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fd978 *sub_1428c5230(void)
{
    struct class_1462fd978 *v1;

    v1 = (struct class_1462fd978 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1462fd978 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428c5260(uint64_t a1, struct class_1462fd978 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fd978 *)(a2))->ctor(); return;
}

struct class_1462fd978 *class_1462fd978::ctor()
{
    this->vt = ((struct class_1462fd978_vtbl *)((void *)&g_1462fd978));
    this->f0x8_32 = 0;
    this->f0xc_16 = 0;
    this->f0x1e_16 = 0;
    sub_1428c52b0(((char *)((void *)this)) + 32);
    *(uint128_u *)(((char *)((void *)this)) + 14) = 0;
    return this;
}

void *sub_1428c52b0(void *a1)
{
    *(uint16_u *)a1 = 0xffff;
    sub_1428c52f0(((struct s_14122a900_0 *)(((char *)(a1)) + 8)));
    sub_1428c52f0(((struct s_14122a900_0 *)(((char *)(a1)) + 32)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)(a1)) + 56)));
    return a1;
}

struct s_1428c52f0_0 *sub_1428c52f0(struct s_1428c52f0_0 *a1)
{
    a1->f0x0_8 = 1;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    return a1;
}

struct class_1462fd978 *class_1462fd978::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1462fd978_vtbl *)((void *)&g_1462fd978));
    if (this->f0x52_16 != 0) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x3a_16 != 0) {
        v2 = this->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
