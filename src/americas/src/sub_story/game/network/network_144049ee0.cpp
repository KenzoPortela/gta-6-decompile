#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144049ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14659d2a0 *sub_144049ee0(void)
{
    struct class_14659d2a0 *v1;

    v1 = (struct class_14659d2a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14659d2a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144049f10(uint64_t a1, struct class_14659d2a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14659d2a0 *)(a2))->ctor(); return;
}

struct class_14659d2a0 *class_14659d2a0::ctor()
{
    this->vt = ((struct class_14659d2a0_vtbl *)((void *)&g_14659d2a0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
