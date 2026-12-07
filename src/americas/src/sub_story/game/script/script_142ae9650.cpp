#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae9650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323350 *sub_142ae9650(void)
{
    struct class_146323350 *v1;

    v1 = (struct class_146323350 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146323350 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ae9680(uint64_t a1, struct class_146323350 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323350 *)(a2))->ctor(); return;
}

struct class_146323350 *class_146323350::ctor()
{
    this->vt = ((struct class_146323350_vtbl *)((void *)&g_146323350));
    this->f0x8_16 = 257;
    this->f0xa_32 = 0;
    return this;
}
