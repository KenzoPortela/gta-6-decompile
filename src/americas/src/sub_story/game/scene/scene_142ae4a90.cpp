#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142ae4a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463242d0 *sub_142ae4a90(void)
{
    struct class_1463242d0 *v1;

    v1 = (struct class_1463242d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463242d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ae4ac0(uint64_t a1, struct class_1463242d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463242d0 *)(a2))->ctor(); return;
}

struct class_1463242d0 *class_1463242d0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463242d0_vtbl *)((void *)&g_1463242d0));
    this->f0x10_8 = 0;
    return this;
}
