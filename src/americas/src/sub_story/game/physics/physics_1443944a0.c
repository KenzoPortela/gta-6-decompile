#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443944a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/physics/physics_1443949f0.h"
#include "americas/src/sub_story/game/physics/physics_144394c30.h"
#include "americas/src/sub_story/game/physics/physics_1447b3020.h"
#include "americas/src/sub_story/game/animation/animation_1447b3d10.h"

void sub_1443944a0(struct s_1447b3020_0 *a1, struct s_1443944a0_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_1443944a0_32 *v1;
    uint8_t v2, v4, v7, v14;
    struct s_1443944a0_34 *v3;
    uint32_t v5, v12, v13;
    uint16_t v6;
    uint64_t v8, v9, v10;
    struct s_1443944a0_35 *v11;
    uint64_t local_70;
    uint8_t local_68[32];

    local_70 = 0;
    if ((uint8_t)sub_1447b3f60(a3, 1, &local_70) != 0) {
        v1 = (struct s_1443944a0_32 *)local_70;
        v2 = atomic_cas8((uint64_t)&v1->f0x18_8, 255, 0);
        if (v2 == 255) {
            v3 = *(ptr_u *)(a2->f0x10_64 + 32);
            if (v3 == NULL) {
                v4 = atomic_add8((uint64_t)&v1->f0x18_8, 1);
            } else {
                if (v3->f0x10_8 != 6) {
                    if (v1->f0x8_32 * 1520 > 99) {
                        v5 = 1;
                    } else {
                        v5 = 1;
                        sub_1443949f0((void *)v1 + 8, v5);
                    }
                } else {
                    v6 = v3->f0x9a_16;
                    if (v1->f0x8_32 * 1520 / 100 < v6) {
                        v5 = v6;
                        sub_1443949f0((void *)v1 + 8, v5);
                    } else {
                        if (v6 == 0) {
                            v7 = atomic_add8((uint64_t)&v1->f0x18_8, 1);
                            goto L_1443945ad;
                        }
                        v5 = v6;
                    }
                }
                v8 = 72;
                v9 = v5;
                do {
                    v10 = a2->f0x28_64 + v8;
                    v11 = *(ptr_u *)(v10 - 24);
                    v12 = v11->f0x18_32;
                    v13 = *(uint32_u *)(a2->f0x20_64 + (int64_t)*(int16_u *)v10 * 112 + 8);
                    *(v256_u *)local_68 = *(v256_u *)(v10 - 72);
                    sub_144394c30(v1, v11, v12, local_68, v13, 0);
                    v8 = v8 + 80;
                    v9 = v9 - 1;
                } while (v9 != 0);
                v14 = atomic_add8((uint64_t)&v1->f0x18_8, 1);
            }
        }
    }
L_1443945ad:
    sub_1447b3020(a1, a3, a4, 1, 0);
    return;
}
