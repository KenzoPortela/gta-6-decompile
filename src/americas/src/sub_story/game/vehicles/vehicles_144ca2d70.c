#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"

int8_t sub_144ca2d70(struct s_144ca2d70_0 *a1, void *a2)
{
    uint8_t v1, v2, v9, v16;
    uint32_t v3, v6, v7, v8, v10, v13, v14, v15, v17, v20, v21, v22;
    uint64_t v4, v11, v18;
    struct s_144ca2d70_32 *v5;
    struct s_144ca2d70_33 *v12;
    struct s_144ca2d70_34 *v19;

    v1 = a1->f0x18_8;
    if ((v1 & 4) != 0) {
        v2 = 1;
        if ((v1 & 0x73) != 0) {
            return v2;
        }
    } else {
        v3 = a1->f0x10_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v2 = v3;
        } else {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 == NULL) {
                v2 = v3;
            } else {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v7 = v5->f0x30_32;
                v8 = ((v3 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v7) ^ v7);
                v2 = 1;
                if ((((v1 & 0x73) == 0) | (v8 != 0) | (v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 != (uint64_t)a2)) == 0) {
                    return v2;
                }
            }
        }
    }
    v9 = a1->f0x38_8;
    if ((v9 & 4) != 0) {
        v2 = 1;
        if (__builtin_expect(!!((v9 & 0x73) != 0), 0)) {
            return v2;
        }
    } else {
        v10 = a1->f0x30_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) {
            v2 = v10;
        } else {
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (v12 == NULL) {
                v2 = v10;
            } else {
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                v14 = v12->f0x30_32;
                v15 = ((v10 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v14) ^ v14);
                v2 = 1;
                if ((((v9 & 0x73) == 0) | (v15 != 0) | (v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 != (uint64_t)a2)) == 0) {
                    return v2;
                }
            }
        }
    }
    v16 = a1->f0x58_8;
    if ((v16 & 4) != 0) {
        if ((v16 & 0x73) != 0) {
            return 1;
        }
    } else {
        v17 = a1->f0x50_32;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 != 0x1ffff) {
            v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
            if (v19 != NULL) {
                v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                v21 = v19->f0x30_32;
                v22 = ((v17 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v21) ^ v21);
                if ((((v16 & 0x73) == 0) | (v22 != 0) | (v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 != (uint64_t)a2)) == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
