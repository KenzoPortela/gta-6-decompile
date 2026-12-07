#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142274230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619bb70 *sub_142274230(void)
{
    struct class_14619bb70 *v1;

    v1 = (struct class_14619bb70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14619bb70_vtbl *)((void *)&g_14619bb70));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}

void sub_142274270(uint64_t a1, struct class_14619bb70 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14619bb70_vtbl *)((void *)&g_14619bb70));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
    }
    return;
}

struct class_14619bb70 *class_14619bb70::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14619bb70_vtbl *)((void *)&g_14619bb70));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
