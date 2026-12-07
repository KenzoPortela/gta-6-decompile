#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443f8b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146618c10 *sub_1443f8b00(void)
{
    struct class_146618c10 *v1;

    v1 = (struct class_146618c10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_146618c10_vtbl *)((void *)&g_146618c10));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_1443f8b40(uint64_t a1, struct class_146618c10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_146618c10_vtbl *)((void *)&g_146618c10));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_146618c10 *class_146618c10::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146618c10_vtbl *)((void *)&g_146618c10));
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
