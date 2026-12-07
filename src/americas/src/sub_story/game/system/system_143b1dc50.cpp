#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b1dc50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *class_14652b680::vf5(struct s_140003fc0_0 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a2->f0x4_32;
    if (v1 != a2->f0x0_32) {
        v2 = v1;
        v3 = (void *)a2->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a2->f0x8_64)), (uint64_t)v5 << 2);
        }
        v6 = a2->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a2->f0x8_64 = (uint64_t)v3;
        a2->f0x0_32 = v4;
        v2 = a2->f0x4_32;
    }
    a2->f0x4_32 = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = this->f0x8_32;
    return v3;
}
