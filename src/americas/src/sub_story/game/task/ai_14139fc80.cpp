#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14139fc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_14139f9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

void class_1466cc4f8::dtor()
{
    struct s_14139fc80_32 *v1;
    uint16_t v2;
    uint64_t v3, v5;
    struct s_1452e2b10_0 *v4;

    this->vt = ((struct class_1466cc4f8_vtbl *)((void *)&g_1466cc4f8));
    if (this->f0x18_64 != 0) {
        v1 = (struct s_14139fc80_32 *)sub_1453b9a20(((struct class_1466dff70 *)(this)));
        if (v1 != NULL) {
            v2 = this->f0x10_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x8_64 + (v3 << 2)), this->f0x18_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x10_16 = 0;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 32)), 0);
    v4 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    this->vt = ((struct class_1466cc4f8_vtbl *)((void *)&g_146187b70));
    if (this->f0x12_16 != 0) {
        v5 = this->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
