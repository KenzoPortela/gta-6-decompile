#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14154efc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t sub_14154efc0(struct s_14154efc0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v10, v11, v13, v16, v17;
    uint64_t v2, v7, v14, v18;
    struct s_144f01450_0 *v3, *v8;
    struct s_14154efc0_32 *v4;
    struct s_14154efc0_33 *v9;
    struct s_14154efc0_34 *v12;
    struct s_14154efc0_35 *v15;
    uint8_t local_12[2];

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (a3 == 0) {
        v2 = sub_144f01400(v1);
        if (v2 == 0) {
            return 0;
        }
        sub_140133280(local_12, 1, 1);
        v3 = (struct s_144f01450_0 *)(v2 + 16);
        v4 = (struct s_14154efc0_32 *)sub_144f01450(v3);
        if (v4 == NULL) {
            v5 = 0;
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            return v5;
        }
        v6 = v4->f0x68_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = NULL;
        } else {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                v8 = NULL;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v8 = (struct s_144f01450_0 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
            }
        }
        if (v8 == a2) {
            v5 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            return v5;
        }
        v5 = 0;
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        return v5;
    }
    v12 = (struct s_14154efc0_34 *)sub_144fdf3e0(v1);
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x18_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v15 != NULL) {
            v16 = v15->f0x30_32;
            v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v18 = (((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
            if (v18 == (uint64_t)a2) {
                return 1;
            }
            return 0;
        }
    }
    v18 = 0;
    if (v18 == (uint64_t)a2) {
        return 1;
    }
    return 0;
}
