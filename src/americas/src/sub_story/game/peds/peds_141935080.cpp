#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141935080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2150 *sub_141935080(void)
{
    struct class_1463a2150 *v1;

    v1 = (struct class_1463a2150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463a2150 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a2150 *class_1463a2150::ctor()
{
    this->vt = ((struct class_1463a2150_vtbl *)((void *)&g_1463a2150));
    this->f0x8_64 = 0;
    return this;
}
