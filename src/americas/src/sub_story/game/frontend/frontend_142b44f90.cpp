#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44f90.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146333750 *sub_142b44f90(void)
{
    struct class_146333750 *v1;

    v1 = (struct class_146333750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_146333750 *)(v1))->ctor();
    }
    return v1;
}

void sub_142b44fc0(uint64_t a1, struct class_146333750 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146333750 *)(a2))->ctor(); return;
}

struct class_146333750 *class_146333750::ctor()
{
    ((struct class_1463336b0 *)((struct class_1463336b0 *)this))->ctor();
    this->vt = ((struct class_146333750_vtbl *)((void *)&g_146333750));
    this->f0x68_64 = 0xbf8000003e4ccccd;
    this->f0x70_64 = 0x3e99999a;
    return this;
}
