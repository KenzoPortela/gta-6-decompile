#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143605410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146478310 *sub_143605410(void)
{
    struct class_146478310 *v1;

    v1 = (struct class_146478310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146478310 *)(v1))->ctor();
    }
    return v1;
}

void sub_143605440(uint64_t a1, struct class_146478310 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146478310 *)(a2))->ctor(); return;
}

struct class_146478310 *class_146478310::ctor()
{
    this->vt = ((struct class_146478310_vtbl *)((void *)&g_146478310));
    this->f0x8_32 = 0;
    return this;
}
