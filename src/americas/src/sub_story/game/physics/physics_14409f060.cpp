#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409f060.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/scene/scene_14053b8e0.h"
#include "americas/src/sub_story/game/physics/physics_14409ec70.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f4b00.h"

int32_t class_1465a33f0::vf6()
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint128_t local_38;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    v2 = this->f0x20_64;
    v3 = v2 != 1 ? v2 + (uint64_t)this + 32 : 0;
    v4 = (uint64_t)this->f0x1c_32 & 0x7fffffff;
    if (v4 != 0) {
        v5 = v4 << 4;
        v6 = 0;
        do {
            local_38 = *(uint128_t *)(v3 + v6);
            v1 = sub_1452f4b00(&local_38, (uint32_t)v1);
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    return v1;
}
