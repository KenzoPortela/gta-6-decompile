#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435fb330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146472ac0 *sub_1435fb330(void)
{
    struct class_146472ac0 *v1;

    v1 = (struct class_146472ac0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_146472ac0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1435fb360(uint64_t a1, struct class_146472ac0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472ac0 *)(a2))->ctor(); return;
}

struct class_146472ac0 *class_146472ac0::ctor()
{
    this->vt = ((struct class_146472ac0_vtbl *)((void *)&g_146472ac0));
    return this;
}
