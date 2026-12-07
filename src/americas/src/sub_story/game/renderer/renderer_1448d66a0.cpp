#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d66a0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466932f8 *sub_1448d66a0(void)
{
    struct class_1466932f8 *v1;

    v1 = (struct class_1466932f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14668c598 *)((struct class_14668c598 *)v1))->ctor();
        v1->vt = ((struct class_1466932f8_vtbl *)((void *)&g_1466932f8));
        v1->f0x10_64 = (uint64_t)&g_146720420;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_1448d66f0(uint64_t a1, struct class_1466932f8 *a2)
{
    if (a2 != NULL) {
        ((struct class_14668c598 *)((struct class_14668c598 *)a2))->ctor();
        a2->vt = ((struct class_1466932f8_vtbl *)((void *)&g_1466932f8));
        a2->f0x10_64 = (uint64_t)&g_146720420;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_14668c598 *class_14668c598::ctor()
{
    this->vt = ((struct class_14668c598_vtbl *)((void *)&g_14668c598));
    this->f0x8_32 = 0x3f800000;
    return this;
}

struct class_1466932f8 *class_1466932f8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466932f8_vtbl *)((void *)&g_1466932f8));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
