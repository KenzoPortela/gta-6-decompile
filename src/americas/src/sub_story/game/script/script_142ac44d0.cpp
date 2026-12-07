#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac44d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327960 *sub_142ac44d0(void)
{
    struct class_146327960 *v1;

    v1 = (struct class_146327960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146327960 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ac4500(uint64_t a1, struct class_146327960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146327960 *)(a2))->ctor(); return;
}

struct class_146327960 *class_146327960::ctor()
{
    this->vt = ((struct class_146327960_vtbl *)((void *)&g_146327960));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return this;
}

struct class_146327960 *class_146327960::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146327960_vtbl *)((void *)&g_146327960));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
