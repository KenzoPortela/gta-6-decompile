#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a24a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/scene/scene_140738060.h"
#include "americas/src/sub_story/game/scene/scene_140738fa0.h"
#include "americas/src/sub_story/game/scene/scene_144a1cb20.h"

uint64_t class_1466c8430::vf4()
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    struct s_144a1db40_0 *v5;

    ((struct class_1466c8350 *)((struct class_1466c8350 *)this))->vf4();
    v1 = this->f0x50_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = (uint64_t)((uint32_t)v1 << 3) * 3;
    v3 = 0;
    do {
        v4 = this->f0x48_64;
        v5 = ((struct class_1466c83b0 *)(*(ptr_u *)(v4 + v3 + 16)));
        if (v5 != NULL) {
            v4 = sub_144a1db40(v5);
        }
        v3 = v3 + 24;
    } while (v2 != v3);
    return v4;
}
