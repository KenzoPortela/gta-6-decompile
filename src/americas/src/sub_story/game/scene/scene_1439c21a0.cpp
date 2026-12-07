#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c21a0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_140b2a550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146563498 *class_146563498::deleting_dtor(uint64_t a2)
{
    struct s_1439c21a0_32 *v1;
    struct s_1439c21a0_33 *v2;
    uint32_t v3, v4;

    this->vt = ((struct class_146563498_vtbl *)((void *)&g_146563498));
    v1 = (struct s_1439c21a0_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_1439c21a0_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
                a2 = (uint32_t)a2;
            }
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
