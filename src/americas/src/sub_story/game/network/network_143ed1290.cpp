#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed1290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146560790 *sub_143ed1290(void)
{
    struct class_146560790 *v1;

    v1 = (struct class_146560790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146560790_vtbl *)((void *)&g_146560790));
        v1->f0x8_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
    }
    return v1;
}

void sub_143ed12d0(uint64_t a1, struct class_146560790 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146560790_vtbl *)((void *)&g_146560790));
        a2->f0x8_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x10_8 = 1;
    }
    return;
}

struct class_146560790 *class_146560790::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146560790_vtbl *)((void *)&g_146560790));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
