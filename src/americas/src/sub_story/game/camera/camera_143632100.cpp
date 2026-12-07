#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143632100.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9490.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146481c70::vf20(struct s_140003fc0_0 *a2)
{
    struct s_143632100_32 *v1;
    uint32_t v2, v3, v4, v6, v12, v15, v16;
    void *v5, *v8, *v14;
    uint64_t v7, v9, v10, v11, v13, v17;

    v1 = (struct s_143632100_32 *)this->f0x58_64;
    v2 = v1->f0x8c_32;
    v3 = a2->f0x4_32 + v2;
    if (a2->f0x0_32 >= v3) {
        v4 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v3;
        v1 = (struct s_143632100_32 *)this->f0x58_64;
        v4 = v1->f0x8c_32;
    }
    if (v4 == 0) {
        return ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf20(a2);
    }
    v8 = (void *)v1->f0x90_64;
    v9 = (uint64_t)v4 << 3;
    v10 = 0;
    do {
        v11 = *(uint64_u *)(((char *)(v8)) + v10);
        v12 = a2->f0x4_32;
        if (v12 != a2->f0x0_32) {
            v13 = v12;
            v14 = (void *)a2->f0x8_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
            v16 = a2->f0x4_32;
            if (v16 != 0) {
                memcpy(v14, ((void *)(a2->f0x8_64)), (uint64_t)v16 << 3);
            }
            v17 = a2->f0x8_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a2->f0x8_64 = (uint64_t)v14;
            a2->f0x0_32 = v15;
            v13 = a2->f0x4_32;
        }
        v10 = v10 + 8;
        a2->f0x4_32 = v13 + 1;
        *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
    } while (v9 != v10);
    return ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf20(a2);
}
