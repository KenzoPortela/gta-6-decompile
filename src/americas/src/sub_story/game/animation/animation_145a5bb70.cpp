#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5bb70.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3ec0 *sub_145a5bb70(void)
{
    struct class_1463a3ec0 *v1;

    v1 = (struct class_1463a3ec0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463a3ec0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3ec0 *class_1463a3ec0::ctor()
{
    this->vt = ((struct class_1463a3ec0_vtbl *)((void *)&g_1463a3ec0));
    this->f0x8_64 = 0;
    return this;
}
