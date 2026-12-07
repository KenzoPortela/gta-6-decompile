#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c5a910.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

struct class_1466dff70 *class_1466dff70::deleting_dtor(uint32_t a2)
{
    struct s_142c5a910_32 *v1;
    uint16_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1466dff70_vtbl *)((void *)&g_1466dff70));
    if (this->f0x18_64 != 0) {
        v1 = (struct s_142c5a910_32 *)sub_1453b9a20(this);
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
    this->f0x20_64 = 0;
    this->vt = ((struct class_1466dff70_vtbl *)((void *)&g_146187b70));
    if (this->f0x12_16 != 0) {
        v4 = this->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
