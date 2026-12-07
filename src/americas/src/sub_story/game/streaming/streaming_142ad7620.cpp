#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7620.h"
#include "americas/src/sub_story/game/system/system_141b7fee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632daf0 *sub_142ad7620(void)
{
    struct class_14632daf0 *v1;

    v1 = (struct class_14632daf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146325600 *)((struct class_146325600 *)v1))->ctor();
        v1->vt = ((struct class_14632daf0_vtbl *)((void *)&g_14632daf0));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

void sub_142ad7660(uint64_t a1, struct class_14632daf0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146325600 *)((struct class_146325600 *)a2))->ctor();
        a2->vt = ((struct class_14632daf0_vtbl *)((void *)&g_14632daf0));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_14632daf0 *class_14632daf0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632daf0_vtbl *)((void *)&g_14632daf0));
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
