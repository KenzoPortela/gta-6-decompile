#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e547d0.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"

void sub_1402b5780(struct s_1402b5780_0 *a1, uint32_t a2, struct s_1402b5780_2 *a3)
{
    struct s_1402b5780_32 *v1;
    struct s_1402b5780_33 *v2;
    uint32_t v3, v4, v5, v9, v10, v11;
    void *v6, *v7, *v12, *v13;
    uint64_t v8, v14, v15, v16, v18;
    uint16_t v17;
    uint8_t local_ac0[16];
    uint8_t local_ab0[976];
    uint8_t local_6e0[136];
    uint8_t local_658[528];
    uint8_t local_448[528];
    uint8_t local_238[529];

    v1 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)a2 << 3));
    if (v1->f0xe0_8 == 0 || (v1->f0xf6_8 & 1) != 0) {
        if (a3 != NULL) {
            v2 = (struct s_1402b5780_33 *)a3->f0xd0_64;
            v3 = v2->f0x4_32;
            if (v3 == v2->f0x0_32) {
                v4 = (v3 > 1 ? v3 >> 1 : 1) + v3;
                if (v4 < 121) {
                    v5 = v3;
                    v6 = (void *)v2 + 16;
                } else {
                    v6 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
                    v5 = v2->f0x4_32;
                }
                if (v5 != 0) {
                    memcpy(v6, v2->f0x8_64, (uint64_t)v5 << 3);
                }
                v7 = (void *)v2->f0x8_64;
                if (((v7 == NULL) | ((uint64_t)v2 + 16 == (uint64_t)v7)) == 0) {
                    sub_144d9c130(v7);
                }
                v2->f0x8_64 = (uint64_t)v6;
                v2->f0x0_32 = v4;
                v8 = v2->f0x4_32;
            } else {
                v8 = v3;
                v6 = (void *)v2->f0x8_64;
            }
            v2->f0x4_32 = v8 + 1;
            *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v8 << 3)) = v1;
            v9 = v2->f0x3d4_32;
            if (v9 == v2->f0x3d0_32) {
                v10 = (v9 > 1 ? v9 >> 1 : 1) + v9;
                if (v10 < 121) {
                    v11 = v9;
                    v12 = (void *)v2 + 992;
                } else {
                    v12 = (void *)sub_144d9c140(1, v10);
                    v11 = v2->f0x3d4_32;
                }
                if (v11 != 0) {
                    memcpy(v12, v2->f0x3d8_64, v11);
                }
                v13 = (void *)v2->f0x3d8_64;
                if (((v13 == NULL) | ((uint64_t)v2 + 992 == (uint64_t)v13)) == 0) {
                    sub_144d9c130(v13);
                }
                v2->f0x3d8_64 = (uint64_t)v12;
                v2->f0x3d0_32 = v10;
                v14 = v2->f0x3d4_32;
            } else {
                v14 = v9;
                v12 = (void *)v2->f0x3d8_64;
            }
            v2->f0x3d4_32 = v14 + 1;
            *(uint8_t *)(v12 + (uint32_t)v14) = 2;
            return;
        }
        v15 = a1->f0xb8_64;
        *(ptr_u *)&local_ac0[8] = local_ab0;
        *(uint64_u *)local_ac0 = 0x100000078;
        *(ptr_u *)&local_ab0[968] = local_6e0;
        *(uint64_u *)&local_ab0[960] = 0x100000078;
        *(ptr_u *)&local_6e0[128] = local_658;
        *(uint64_u *)&local_6e0[120] = 64;
        *(ptr_u *)&local_658[520] = local_448;
        *(uint64_u *)&local_658[512] = 64;
        *(ptr_u *)&local_448[520] = local_238;
        *(uint64_u *)&local_448[512] = 64;
        *(uint64_u *)&local_238[512] = 0;
        *(uint64_u *)&local_238[520] = v15;
        *(uint8_t *)&local_238[528] = 0;
        *(ptr_u *)local_ab0 = v1;
        *(uint8_t *)local_6e0 = 2;
        v16 = (uint64_t)local_ac0;
    } else {
        v17 = atomic_add16((uint64_t)&v1->f0x70_16, 0xffff);
        if (v17 != 1) {
            return;
        }
        if (a3 != NULL) {
            sub_14509b890(a1, v1, a3->f0xd0_64); return;
        }
        v18 = a1->f0xb8_64;
        *(ptr_u *)&local_ac0[8] = local_ab0;
        *(uint64_u *)local_ac0 = 120;
        *(ptr_u *)&local_ab0[968] = local_6e0;
        *(uint64_u *)&local_ab0[960] = 120;
        *(ptr_u *)&local_6e0[128] = local_658;
        *(uint64_u *)&local_6e0[120] = 64;
        *(ptr_u *)&local_658[520] = local_448;
        *(uint64_u *)&local_658[512] = 64;
        *(ptr_u *)&local_448[520] = local_238;
        *(uint64_u *)&local_448[512] = 64;
        *(uint64_u *)&local_238[512] = 0;
        *(uint64_u *)&local_238[520] = v18;
        *(uint8_t *)&local_238[528] = 0;
        sub_14509b890(a1, v1, local_ac0);
        v16 = (uint64_t)local_ac0;
    }
    sub_1400560b0(v16, 0, 7, 4);
    sub_144e547d0(v16);
    return;
}
