#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac3270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327cd0 *sub_142ac3270(void)
{
    struct class_146327cd0 *v1;

    v1 = (struct class_146327cd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_146327cd0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ac32a0(uint64_t a1, struct class_146327cd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146327cd0 *)(a2))->ctor(); return;
}

struct class_146327cd0 *class_146327cd0::ctor()
{
    this->vt = ((struct class_146327cd0_vtbl *)((void *)&g_146327cd0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
