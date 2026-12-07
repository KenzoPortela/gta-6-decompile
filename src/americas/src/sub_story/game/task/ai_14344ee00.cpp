#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344ee00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

struct class_1466596e0 *class_1466596e0::deleting_dtor(uint32_t a2)
{
    struct s_14344ee00_32 *v1;
    uint16_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1466596e0_vtbl *)((void *)&g_1466596e0));
    this->f0x10_64 = (uint64_t)&g_1466dff70;
    if (this->f0x28_64 != 0) {
        v1 = (struct s_14344ee00_32 *)((uint64_t (*)(FD_ANYARGS))sub_1453b9a20)(((char *)((void *)this)) + 16, 112);
        if (v1 != NULL) {
            v2 = this->f0x20_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x18_64 + (v3 << 2)), this->f0x28_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x20_16 = 0;
    this->f0x30_64 = 0;
    this->f0x10_64 = (uint64_t)&g_146187b70;
    if (this->f0x22_16 != 0) {
        v4 = this->f0x18_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
