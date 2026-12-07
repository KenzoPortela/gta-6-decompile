#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac3170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327d10 *sub_142ac3170(void)
{
    struct class_146327d10 *v1;

    v1 = (struct class_146327d10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146327d10 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ac31a0(uint64_t a1, struct class_146327d10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146327d10 *)(a2))->ctor(); return;
}

struct class_146327d10 *class_146327d10::ctor()
{
    this->vt = ((struct class_146327d10_vtbl *)((void *)&g_146327d10));
    this->f0x8_32 = 0;
    return this;
}
