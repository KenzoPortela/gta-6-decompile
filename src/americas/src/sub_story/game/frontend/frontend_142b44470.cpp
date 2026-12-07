#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463337b0 *sub_142b44470(void)
{
    struct class_1463337b0 *v1;

    v1 = (struct class_1463337b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463337b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142b444a0(uint64_t a1, struct class_1463337b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463337b0 *)(a2))->ctor(); return;
}

struct class_1463337b0 *class_1463337b0::ctor()
{
    this->vt = ((struct class_1463337b0_vtbl *)((void *)&g_1463337b0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
