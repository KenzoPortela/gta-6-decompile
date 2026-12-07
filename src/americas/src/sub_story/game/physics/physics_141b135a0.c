#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141b135a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_141b135a0(struct s_141b135a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v7, v11;
    void *v4, *v8;
    struct class_14667dc90 *v5;
    uint32_t v6, v9, v10;

    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(a1->f0x8_64 + v3);
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 0) {
                return *(ptr_u *)(a1->f0x8_64 + v3);
            }
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    v5 = (struct class_14667dc90 *)sub_144f97130(56);
    if (v5 != NULL) {
        v5->vt = (void *)&g_14667dc90;
        *(v256_u *)((void *)v5 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 24) = v256(0, 0, 0, 0);
    }
    v6 = a1->f0x4_32;
    if (v6 != a1->f0x0_32) {
        v7 = v6;
        v8 = (void *)a1->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a1->f0x4_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            memcpy(v8, a1->f0x8_64, (uint64_t)v10 << 3);
        }
        v11 = a1->f0x8_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v8;
        a1->f0x0_32 = v9;
        v7 = a1->f0x4_32;
    }
    a1->f0x4_32 = v7 + 1;
    *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
    return (void *)v5;
}
