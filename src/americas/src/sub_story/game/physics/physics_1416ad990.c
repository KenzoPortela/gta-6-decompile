#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416ad990.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_1416adab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1416ad990_0 *sub_1416ad990(struct s_1416ad990_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7, *v9, *v12, *v13, *v15, *v16;
    uint64_t v3, v5, v10, v11, v14, v17;
    uint16_t v8;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 784 + (uint64_t)v2;
    do {
        v4 = v2 + 16;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b14;
            *(uint8_t *)v6 = 128;
            v7 = v4 + v5 * 48;
            v8 = *(uint16_u *)(v7 + 42);
            if (v8 != 0) {
                v9 = *(ptr_u *)(v7 + 32);
                v10 = (uint64_t)((uint32_t)v8 << 3) * 3;
                v11 = 0;
                do {
                    v12 = v9 + v11;
                    *(uint32_u *)(v12 + 12) = 0;
                    v13 = v12 + 16;
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    *(uint32_u *)(v12 + 8) = 0;
                    *(uint64_u *)v13 = 0;
                    v11 = v11 + 24;
                } while (v10 != v11);
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
            }
            v15 = v7 + 8;
            sub_1416adab0(v15);
            v16 = v7 + 16;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)v15 = 0;
            *(uint64_u *)v16 = 0;
        continue_b14:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = v2 + 784;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}
