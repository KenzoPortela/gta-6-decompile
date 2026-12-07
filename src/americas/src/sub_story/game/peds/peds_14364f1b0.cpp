#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364f1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647c0d0 *sub_14364f1b0(void)
{
    struct class_14647c0d0 *v1;

    v1 = (struct class_14647c0d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14647c0d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14364f1e0(uint64_t a1, struct class_14647c0d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c0d0 *)(a2))->ctor(); return;
}

struct class_14647c0d0 *class_14647c0d0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c0d0_vtbl *)((void *)&g_14647c0d0));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    return this;
}
