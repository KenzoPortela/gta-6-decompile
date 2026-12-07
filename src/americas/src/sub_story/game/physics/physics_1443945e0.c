#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443945e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/physics/physics_1443949f0.h"
#include "americas/src/sub_story/game/physics/physics_144394c30.h"
#include "americas/src/sub_story/game/physics/physics_1447b3020.h"
#include "americas/src/sub_story/game/animation/animation_1447b3d10.h"

void sub_1443945e0(struct s_1447b3020_0 *a1, struct s_1443945e0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v4, v11, v12;
    struct s_1443945e0_32 *v2;
    uint8_t v3, v13;
    uint16_t v5;
    uint64_t v6, v7, v8, v9;
    struct s_1443945e0_33 *v10;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = a4;
    local_70 = 0;
    if ((uint8_t)sub_1447b3f60(a3, 2, &local_70) != 0) {
        v2 = (struct s_1443945e0_32 *)local_70;
        v3 = atomic_cas8((uint64_t)&v2->f0x18_8, 255, 0);
        if (v3 == 255) {
            v4 = v2->f0x8_32 * 1520;
            v5 = a2->f0x10_16;
            local_74 = a4;
            if (v4 / 100 < v5) {
                sub_1443949f0((void *)v2 + 8, v5);
            }
            if (v5 != 0) {
                v6 = a5;
                v7 = (uint32_t)v5 << 6;
                v8 = 0;
                do {
                    v9 = a2->f0x0_64 + v8;
                    if ((*(uint64_u *)(v9 + 40) & v6) != 0) {
                        v10 = *(ptr_u *)(v9 + 32);
                        v11 = *(uint32_u *)(v9 + 56);
                        v12 = v10->f0x18_32;
                        *(v256_u *)local_68 = *(v256_u *)v9;
                        sub_144394c30(v2, v10, v12, local_68, v11, 0);
                    }
                    v8 = v8 + 64;
                } while (v7 != v8);
            }
            v13 = atomic_add8((uint64_t)&v2->f0x18_8, 1);
            v1 = local_74;
        }
    }
    sub_1447b3020(a1, a3, v1, 2, 0);
    return;
}
