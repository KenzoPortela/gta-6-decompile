#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c950.h"
#include "americas/src/sub_story/game/renderer/renderer_1432e18a0.h"

void sub_14599c950(uint64_t a1, struct class_1463e0ac0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0ac0 *)(a2))->ctor(); return;
}

struct class_1463e0ac0 *class_1463e0ac0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0ac0_vtbl *)((void *)&g_1463e0ac0));
    this->f0x10_64 = 0;
    return this;
}
