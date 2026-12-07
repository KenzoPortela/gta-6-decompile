#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1410c5e10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb58a0.h"

void *sub_1410c5e10(struct s_1410c5e10_0 *a1, void *a2, struct class_14671a1e0 *a3)
{
    void *v1, *v10;
    struct s_1410c5e10_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7, v11;
    uint32_t v8;

    if ((uint8_t)sub_1404dd080(((struct s_1404dd080_0 *)(a1->f0x10_64))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15a8));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                v1 = NULL;
                ((struct class_14671a1e0 *)(a3))->dtor();
                return v1;
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
        v11 = v10 == NULL;
        if (v11 || v2->f0x18_64 == 0) {
            if (v11) {
                ((struct class_14671a1e0 *)(a3))->dtor();
                return v1;
            }
        } else {
            sub_14004c030(v2, v1);
        }
        ((struct class_146393d50 *)((struct class_146393d50 *)v1))->ctor(a1, a2, a3, *(uint32_u *)&g_14ab3cd80);
    }
    ((struct class_14671a1e0 *)(a3))->dtor();
    return v1;
}
