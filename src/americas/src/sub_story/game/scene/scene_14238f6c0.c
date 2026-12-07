#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238f6c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14238f6c0(struct s_14238f6c0_0 *a1, struct s_14238f6c0_1 *a2)
{
    uint32_t v1, v3, v7, v8, v11, v12;
    void *v2, *v10;
    uint64_t v4, v5, v9, v13;
    struct s_14238f6c0_32 *v6;

    v1 = a1->f0xc_32;
    a2->f0x4_32 = 0;
    if (a2->f0x0_32 >= v1) {
        if (v1 == 0) {
            return;
        }
    } else {
        v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v3 = a2->f0x4_32;
        if (v3 != 0) {
            memcpy(v2, a2->f0x8_64, (uint64_t)v3 << 2);
        }
        v4 = a2->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a2->f0x8_64 = (uint64_t)v2;
        a2->f0x0_32 = v1;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)(a1->f0x10_64 + (v5 << 3));
        if (v6 == NULL) goto continue_b13;
        v7 = v6->f0x8_32;
        v8 = a2->f0x4_32;
        if (v8 != a2->f0x0_32) {
            v9 = v8;
            v10 = (void *)a2->f0x8_64;
        } else {
            v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
            v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
            v12 = a2->f0x4_32;
            if (v12 != 0) {
                memcpy(v10, a2->f0x8_64, (uint64_t)v12 << 2);
            }
            v13 = a2->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a2->f0x8_64 = (uint64_t)v10;
            a2->f0x0_32 = v11;
            v9 = a2->f0x4_32;
        }
        a2->f0x4_32 = v9 + 1;
        *(uint32_u *)(v10 + ((uint64_t)(uint32_t)v9 << 2)) = v7;
    continue_b13:
        v5 = v5 + 1;
    } while (v1 != v5);
    return;
}
