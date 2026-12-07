#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143173950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d0a50 *sub_143173950(void)
{
    struct class_1463d0a50 *v1;

    v1 = (struct class_1463d0a50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463d0a50 *)(v1))->ctor();
    }
    return v1;
}

void sub_143173980(uint64_t a1, struct class_1463d0a50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0a50 *)(a2))->ctor(); return;
}

struct class_1463d0a50 *class_1463d0a50::ctor()
{
    this->vt = ((struct class_1463d0a50_vtbl *)((void *)&g_1463d0a50));
    this->f0x8_32 = 0;
    return this;
}
