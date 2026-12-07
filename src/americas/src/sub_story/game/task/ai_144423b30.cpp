#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144423b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146605690 *sub_144423b30(void)
{
    struct class_146605690 *v1;

    v1 = (struct class_146605690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_146605690_vtbl *)((void *)&g_146605690));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_144423b70(uint64_t a1, struct class_146605690 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_146605690_vtbl *)((void *)&g_146605690));
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}

struct class_146605690 *class_146605690::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146605690_vtbl *)((void *)&g_146605690));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
