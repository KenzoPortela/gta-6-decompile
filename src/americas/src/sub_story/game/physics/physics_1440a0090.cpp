#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440a0090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/scene/scene_14053b880.h"
#include "americas/src/sub_story/game/scene/scene_14053b8e0.h"
#include "americas/src/sub_story/game/physics/physics_14409fb50.h"

int32_t class_1465a3350::vf6()
{
    uint64_t v1, v2, v4, v5;
    void *v3;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    v2 = this->f0x20_64;
    v3 = (void *)(v2 != 1 ? v2 + (uint64_t)this + 32 : 0);
    v4 = (uint64_t)this->f0x1c_32 & 0x7fffffff;
    if (v4 != 0) {
        v5 = v4 << 3;
        do {
            v1 = sub_14053b880(v3, (uint32_t)v1);
            v3 = ((char *)(v3)) + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    return v1;
}
