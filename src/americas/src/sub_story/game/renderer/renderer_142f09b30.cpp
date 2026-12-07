#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f09b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a1880 *sub_142f09b30(void)
{
    struct class_1463a1880 *v1;

    v1 = (struct class_1463a1880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463a1880 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f09b60(uint64_t a1, struct class_1463a1880 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a1880 *)(a2))->ctor(); return;
}

struct class_1463a1880 *class_1463a1880::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a1880_vtbl *)((void *)&g_1463a1880));
    this->f0x10_32 = 0;
    return this;
}
