#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143632230.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9490.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146481c70::vf21(struct s_140003fc0_0 *a2, struct s_140007b80_0 *a3)
{
    struct s_143632230_32 *v1;
    uint32_t v2, v10, v13, v14;
    void *v3, *v12;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v15;
    struct class_14647c600 *v16;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_143632230_32 *)this->f0x58_64;
    local_70 = (uint64_t)this;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + v5);
            v7 = a3->f0x0_64;
            v8 = a3->f0x8_64;
            if (v7 == 0) {
                v9 = ((fn_t)v8)(v6);
            } else {
                v9 = ((fn_t)v8)(v7, v6);
            }
            if ((uint8_t)v9 == 0) goto continue_b14;
            v10 = a2->f0x4_32;
            if (v10 != a2->f0x0_32) {
                v11 = v10;
                v12 = (void *)a2->f0x8_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v14 = a2->f0x4_32;
                if (v14 != 0) {
                    memcpy(v12, ((void *)(a2->f0x8_64)), (uint64_t)v14 << 3);
                }
                v15 = a2->f0x8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a2->f0x8_64 = (uint64_t)v12;
                a2->f0x0_32 = v13;
                v11 = a2->f0x4_32;
            }
            a2->f0x4_32 = v11 + 1;
            *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v6;
        continue_b14:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v16 = (struct class_14647c600 *)local_70;
    *(v256_u *)local_68 = *(v256_u *)a3;
    return ((struct class_14647c600 *)(v16))->vf21(a2, ((struct s_140007b80_0 *)(local_68)));
}
