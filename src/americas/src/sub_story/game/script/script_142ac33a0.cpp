#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac33a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327c90 *sub_142ac33a0(void)
{
    struct class_146327c90 *v1;

    v1 = (struct class_146327c90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146327c90 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ac33d0(uint64_t a1, struct class_146327c90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146327c90 *)(a2))->ctor(); return;
}

struct class_146327c90 *class_146327c90::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146327c90_vtbl *)((void *)&g_146327c90));
    this->f0x10_32 = 0;
    return this;
}
