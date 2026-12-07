#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d15ba0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_141840600.h"
#include "americas/src/sub_story/game/task/ai_142d14170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142d15ba0(struct s_142d15ba0_0 *a1, uint32_t a2)
{
    void *v1, *v8;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    struct s_142d158d0_1 *v4;

    v1 = (void *)sub_142d158d0(a1->f0x4_32, a1->f0x8_64, a2);
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)sub_141840600(5);
    if (v1 != NULL) {
        v2 = a1->f0x4_32;
        if (v2 != a1->f0x0_32) {
            v3 = v2;
            v4 = (struct s_142d158d0_1 *)a1->f0x8_64;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (struct s_142d158d0_1 *)sub_144d9c140(8, (uint64_t)v5 << 4);
            v6 = a1->f0x4_32;
            if (v6 != 0) {
                memcpy(v4, a1->f0x8_64, (uint64_t)v6 << 4);
            }
            v7 = a1->f0x8_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x8_64 = (uint64_t)v4;
            a1->f0x0_32 = v5;
            v3 = a1->f0x4_32;
        }
        a1->f0x4_32 = v3 + 1;
        v8 = (void *)v4 + ((uint64_t)(uint32_t)v3 << 4);
        *(uint32_u *)v8 = a2;
        *(ptr_u *)(v8 + 8) = v1;
    }
    return v1;
}
