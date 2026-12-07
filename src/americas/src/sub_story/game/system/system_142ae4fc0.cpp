#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142ae4fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146324090 *sub_142ae4fc0(void)
{
    struct class_146324090 *v1;

    v1 = (struct class_146324090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146324090 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ae4ff0(uint64_t a1, struct class_146324090 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324090 *)(a2))->ctor(); return;
}

struct class_146324090 *class_146324090::ctor()
{
    this->vt = ((struct class_146324090_vtbl *)((void *)&g_146324090));
    this->f0x8_64 = 0;
    this->f0xd_64 = 0;
    return this;
}
