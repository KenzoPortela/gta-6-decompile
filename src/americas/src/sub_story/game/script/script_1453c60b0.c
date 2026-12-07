#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"

struct s_1453c60b0_0 *sub_1453c60b0(struct s_1453c60b0_0 *a1, struct s_1453c60b0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v8, v9, v13, v14, v15, v18, v19;
    struct s_1453c60b0_33 *v3;
    struct s_1453c60b0_32 *v4;
    uint8_t v7, v16;
    struct s_1453c60b0_34 *v10;
    uint64_t v11, v12;
    struct s_1453c60b0_35 *v17;
    uint128_t v20;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x10_32;
    v2 = v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
            v6 = ~v5 & v4->f0x30_32;
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v7 = 0;
            } else {
                v7 = v6 == 0;
            }
            if (v7 == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_1453c60b0_33 *)(v2 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
    }
    v8 = a1->f0x10_32;
    v9 = v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v11 = (uint64_t)v3;
            v12 = 0;
        } else {
            v13 = v10->f0x30_32;
            v14 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v9 << 2));
            v11 = (((v8 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v10->f0x8_32 * v9 + v10->f0x0_64 : 0;
            v12 = (uint64_t)v3;
        }
    } else {
        v11 = (uint64_t)v3;
        v12 = 0;
    }
    if (v11 != v12) {
        if (v3 == NULL) {
            v15 = 0x1ffff;
        } else {
            v16 = v3->f0x30_8;
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
            v18 = (uint32_t)(((uint64_t)v3 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x10_32 = v15;
    }
    v19 = a2->f0x14_32;
    v20 = a1->f0x14_32;
    local_48 = v19;
    local_38 = v20;
    if ((uint8_t)sub_144fdb170(&local_38, &local_48) != 0) {
        a1->f0x14_32 = v19;
    }
    return a1;
}
