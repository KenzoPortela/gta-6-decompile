#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a50af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a50ca0.h"

void sub_145a50af0(struct class_146523ca0 *a1, struct s_145a50af0_1 *a2, uint32_t a3)
{
    struct s_140bc1710_0 *v1;
    struct s_145a50af0_32 *v2;
    struct s_145a50af0_33 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_145a50af0_34 *v6;
    void *v9;
    v256_t v10;
    uint128_t v11;
    uint128_t local_a8;
    uint8_t local_90[56];
    uint8_t local_58[64];

    v1 = (struct s_140bc1710_0 *)sub_144d9f7c0(a3);
    if (v1 != NULL) {
        v2 = (struct s_145a50af0_32 *)sub_140bc1710(v1);
        if (v2 != NULL) {
            sub_140bc17a0(v2, 0, 0, 1, 0);
            *(uint16_u *)local_90 = 4;
            *(uint64_u *)&local_90[48] = 0;
            *(uint128_u *)&local_90[16] = 0;
            *(uint128_u *)&local_90[26] = 0;
            v3 = (struct s_145a50af0_33 *)a1->f0x488_64;
            v4 = v3->f0x328_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v6 == NULL) {
                    local_a8 = *(uint128_t *)((void *)v3 + 48);
                } else {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                        local_a8 = *(uint128_t *)((void *)v3 + 48);
                    } else {
                        v8 = v6->f0x30_32;
                        if ((v7 & v8) != v8) {
                            local_a8 = *(uint128_t *)((void *)v3 + 48);
                        } else if (v6->f0x0_64 == 0) {
                            local_a8 = *(uint128_t *)((void *)v3 + 48);
                        } else {
                            *(uint128_t *)local_58 = *(uint128_t *)((void *)v3 + 96);
                            sub_1417b1710(v4, v3->f0x330_64, &local_a8, local_58);
                        }
                    }
                }
            } else {
                local_a8 = *(uint128_t *)((void *)v3 + 48);
            }
            v9 = (void *)a1->f0x10_64;
            v10 = *(v256_u *)(v9 + 64);
            v11 = *(uint128_t *)(v9 + 96);
            *(ptr_u *)&local_90[8] = local_58;
            *(v256_u *)local_58 = v10;
            *(uint128_t *)&local_58[32] = v11;
            *(uint128_t *)&local_58[48] = local_a8;
            sub_1415c3660(v2, local_90);
            sub_145a50ca0(v2->f0x28_64, a2);
            return;
        }
    }
    a2->f0x58_64 = 0;
    *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 50) = v256(0, 0, 0, 0);
    a2->f0x60_64 = 0x4cbebc2000000000;
    a2->f0x68_32 = 0;
    return;
}
