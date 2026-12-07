#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409c830.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/scene/scene_14053b8e0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"

int32_t sub_14409c830(struct s_14409c830_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)a1))->vf6();
    v2 = a1->f0x20_64;
    v3 = v2 != 1 ? v2 + (uint64_t)a1 + 32 : 0;
    v4 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v4 != 0) {
        v5 = v4 << 3;
        v6 = 0;
        do {
            v1 = sub_142ba1010(((void *)(*(uint64_u *)(v3 + v6))), (uint32_t)v1);
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    return v1;
}
