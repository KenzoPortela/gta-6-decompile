#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146720878 *sub_144cad8d0(void)
{
    struct class_146720878 *v1;

    v1 = (struct class_146720878 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146720878_vtbl *)((void *)&g_146720878));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return v1;
}

void sub_144cad910(uint64_t a1, struct class_146720878 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146720878_vtbl *)((void *)&g_146720878));
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}

struct class_146720878 *class_146720878::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146720878_vtbl *)((void *)&g_146720878));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
