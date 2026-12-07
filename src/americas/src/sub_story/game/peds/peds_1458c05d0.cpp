#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c05d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463233e0 *sub_1458c05d0(void)
{
    struct class_1463233e0 *v1;

    v1 = (struct class_1463233e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463233e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463233e0 *class_1463233e0::ctor()
{
    this->vt = ((struct class_1463233e0_vtbl *)((void *)&g_1463233e0));
    this->f0x8_64 = 0;
    return this;
}
