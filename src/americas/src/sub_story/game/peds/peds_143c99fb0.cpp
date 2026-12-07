#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c99fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2d590.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_143c99fb0(struct s_143c99fb0_0 *a1, struct s_143c99fb0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v6, v7, v11, v15, v33;
    void *v2, *v4, *v16, *v21;
    uint32_t v5, v9, v10, v13, v14, v19, v20, v22, v23, v24, v26, v27, v28, v30, v31, v32;
    struct s_143c99fb0_32 *v8;
    struct s_143c99fb0_33 *v12;
    uint8_t v17;
    struct s_143c99fb0_34 *v18;
    struct s_143c99fb0_35 *v25;
    struct s_143c99fb0_36 *v29;
    struct class_1462b03e0 *v34;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[68];
    uint8_t local_138[248];

    v1 = a1->f0x30_64;
    local_198 = a4;
    local_1a0 = a3;
    local_190 = v1;
    if (((a2 == NULL) | (v1 == 0)) != 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 280;
    v3 = 8;
    for (;;) {
        v4 = ((char *)(v2)) + 64;
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = ((uint64_t)((v5 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)v7));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v10 = v8->f0x30_32;
                v11 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64;
                if (v11 != 0 && v11 != (uint64_t)a2) goto continue_143c9a06a;
            }
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)v7));
            if (v12 != NULL) {
                v13 = v12->f0x30_32;
                v14 = *(uint32_u *)(v12->f0x28_64 + (v6 << 2));
                v15 = (((v5 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v6 + v12->f0x0_64 : 0;
                break;
            }
        }
        v15 = 0;
        break;
    continue_143c9a06a:
        if (v3 == 1) {
            return;
        }
        v2 = ((char *)(v2)) + 96;
        v3 = v3 - 1;
    }
    v16 = (void *)local_1a0;
    if (v15 != (uint64_t)a2) {
        v17 = a2->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)a2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        *(uint32_u *)v4 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
    }
    v20 = *(uint32_u *)v16;
    v21 = ((char *)(v2)) + 88;
    if (*(uint32_u *)v21 == v20) {
        v22 = v20;
    } else {
        *(uint32_u *)v21 = v20;
        v22 = *(uint32_u *)v16;
    }
    v23 = a1->f0x48_32;
    v24 = a1->f0x60_32;
    v25 = (struct s_143c99fb0_35 *)local_190;
    v26 = *(uint32_u *)a5;
    v27 = *(uint32_u *)local_198;
    *(uint128_t *)local_188 = 0;
    *(uint32_u *)&local_188[16] = v22;
    *(v256_u *)&local_188[20] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[52] = v23;
    *(uint32_u *)&local_188[56] = v27;
    *(uint32_u *)&local_188[60] = v26;
    *(uint32_u *)&local_188[64] = v24;
    v28 = v25->f0x1664_32;
    if (v28 != 0x1ffff) {
        v29 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14aa552d8));
        v30 = v28 & 0x1ffff;
        v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
        if ((v28 ^ v31) > 0x1ffff || (v32 = v29->f0x30_32, (v31 & v32) != v32)) {
            v33 = 0;
        } else {
            v33 = v30 * v29->f0x8_32 + v29->f0x0_64;
        }
    } else {
        v33 = 0;
    }
    ((struct class_146248cf0 *)((struct class_146248cf0 *)local_138))->ctor(((struct s_1400df830_33 *)(local_188)), a2, v25->f0x8_64 & 0xfffffffffffffff0, v33);
    v34 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v34->vt->vf1(v34, local_138, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_138))->dtor();
    return;
}
