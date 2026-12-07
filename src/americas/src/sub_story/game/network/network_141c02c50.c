#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c02c50.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c02c50(struct s_141c02c50_0 *a1, struct class_1463e30f0 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x44_32;
    if (v1 != a1->f0x40_32) {
        v2 = v1;
        v3 = (void *)a1->f0x48_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x44_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v3, a1->f0x48_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x48_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x48_64 = (uint64_t)v3;
        a1->f0x40_32 = v4;
        v2 = a1->f0x44_32;
    }
    a1->f0x44_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}
