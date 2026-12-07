#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142fcd5f0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0070.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/camera/camera_142fcd1c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a3d08 *class_1465a3d08::deleting_dtor(uint64_t a2)
{
    struct s_142fcd5f0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1465a3d08_vtbl *)((void *)&g_1465a3d08));
    v1 = (struct s_142fcd5f0_32 *)this->f0xb0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}
