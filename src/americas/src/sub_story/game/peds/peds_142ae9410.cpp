#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae9410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463233b0 *sub_142ae9410(void)
{
    struct class_1463233b0 *v1;

    v1 = (struct class_1463233b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463233b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ae9440(uint64_t a1, struct class_1463233b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463233b0 *)(a2))->ctor(); return;
}

struct class_1463233b0 *class_1463233b0::ctor()
{
    this->vt = ((struct class_1463233b0_vtbl *)((void *)&g_1463233b0));
    this->f0x8_64 = 0x4717e0c83f800000;
    return this;
}
