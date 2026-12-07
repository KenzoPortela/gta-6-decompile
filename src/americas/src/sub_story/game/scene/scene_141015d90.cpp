#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141015d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/vfx/vfx_141015bb0.h"

struct class_1466987a0 *class_1466987a0::ctor(struct s_140034e90_1 *a2)
{
    uint32_t v1;

    this->vt = ((struct class_1466987a0_vtbl *)((void *)&g_1466987a0));
    this->f0x8_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x30_32, 1);
    }
    return this;
}
