#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5af80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1456eaa90.h"

void *sub_141b5af80(void *a1, struct s_141b5af80_1 *a2, struct s_141b5b000_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_141b5b000(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b5;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 0) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b5:
        v2 = v2 + 1;
    } while ((uint32_t)v1 != v2);
    return sub_141b5b000(a1, a2, a3);
}

uint64_t sub_141b5b000(void *a1, struct s_141b5b000_1 *a2, struct s_141b5b000_2 *a3)
{
    uint32_t v1;
    void *v2, *v4, *v8, *v11, *v14, *v18, *v21;
    uint64_t v3, v7, v10, v15, v17, v22;
    struct class_14667d150 *v5;
    uint32_t v6, v9, v12, v13, v16, v19, v20;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + (v3 << 3);
            if (*(uint64_u *)v4 == 0) {
                *(uint32_u *)a1 = v3;
                v5 = (struct class_14667d150 *)sub_144f97130(104);
                if (v5 != NULL) {
                    v5->f0x8_64 = 0;
                    v5->f0x10_32 = 0;
                    *(v256_u *)((void *)v5 + 56) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v5 + 24) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v5 + 72) = v256(0, 0, 0, 0);
                    v5->vt = (void *)&g_14667d150;
                }
                *(ptr_u *)v4 = v5;
                v6 = a3->f0x4_32;
                if (v6 != a3->f0x0_32) {
                    v7 = v6;
                } else {
                    sub_1456eaa90(a3, (v6 > 1 ? v6 >> 1 : 1) + v6);
                    v7 = a3->f0x4_32;
                }
                a3->f0x4_32 = v7 + 1;
                v8 = (void *)a3->f0x8_64;
                *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
                return (uint64_t)v5;
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) break;
        }
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667d150 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(v256_u *)((void *)v5 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 24) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 72) = v256(0, 0, 0, 0);
        v5->vt = (void *)&g_14667d150;
    }
    v9 = a2->f0x4_32;
    if (v9 != a2->f0x0_32) {
        v10 = v9;
        v11 = (void *)a2->f0x8_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
        v13 = a2->f0x4_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            if (v13 != 1) {
                memcpy(v11, v14, (uint64_t)v13 << 3);
            } else {
                *(uint64_u *)v11 = *(uint64_u *)v14;
            }
        }
        v15 = a2->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a2->f0x8_64 = (uint64_t)v11;
        a2->f0x0_32 = v12;
        v10 = a2->f0x4_32;
    }
    a2->f0x4_32 = v10 + 1;
    *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v5;
    v16 = a3->f0x4_32;
    if (v16 != a3->f0x0_32) {
        v17 = v16;
        v18 = (void *)a3->f0x8_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
        v20 = a3->f0x4_32;
        if (v20 != 0) {
            v21 = (void *)a3->f0x8_64;
            if (v20 != 1) {
                memcpy(v18, v21, (uint64_t)v20 << 3);
            } else {
                *(uint64_u *)v18 = *(uint64_u *)v21;
            }
        }
        v22 = a3->f0x8_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        a3->f0x8_64 = (uint64_t)v18;
        a3->f0x0_32 = v19;
        v17 = a3->f0x4_32;
    }
    a3->f0x4_32 = v17 + 1;
    *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = v5;
    return (uint64_t)v5;
}
