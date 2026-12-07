#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cabbb0.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14314f6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671dad0 *sub_144cabbb0(void)
{
    struct class_14671dad0 *v1;

    v1 = (struct class_14671dad0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_14671dad0_vtbl *)((void *)&g_14671dad0));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return v1;
}

void sub_144cabc00(uint64_t a1, struct class_14671dad0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_14671dad0_vtbl *)((void *)&g_14671dad0));
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}

struct class_14671dad0 *class_14671dad0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14671dad0_vtbl *)((void *)&g_14671dad0));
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
