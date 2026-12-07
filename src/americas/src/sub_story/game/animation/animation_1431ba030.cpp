#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ba030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d7240 *sub_1431ba030(void)
{
    struct class_1463d7240 *v1;

    v1 = (struct class_1463d7240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463d7240 *)(v1))->ctor();
    }
    return v1;
}

void sub_1431ba060(uint64_t a1, struct class_1463d7240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7240 *)(a2))->ctor(); return;
}

struct class_1463d7240 *class_1463d7240::ctor()
{
    this->vt = ((struct class_1463d7240_vtbl *)((void *)&g_1463d7240));
    this->f0x8_64 = 0x200000000;
    this->f0x10_8 = 1;
    return this;
}
