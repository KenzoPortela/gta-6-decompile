#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244bc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14244bc80(struct s_14244bc80_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v8, v12, v13, v18, v22, v25, v27, v28;
    uint64_t v2, v4, v5, v6, v9, v10, v16, v19, v20, v26, v29, v30;
    void *v3, *v7, *v14, *v15, *v17, *v31;
    struct s_14244bc80_32 *v11;
    struct s_14244bc80_33 *v21;
    uint8_t v23;
    struct s_14244bc80_34 *v24;

    v1 = a1->f0x2bc_32;
    v2 = a3;
    if (v1 != 0) {
        v3 = (void *)a1->f0x2c0_64;
        v4 = (uint64_t)a1 + (v2 << 8) + 64;
        v5 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v6 = 0;
        do {
            v7 = v3 + v6;
            if (*(uint32_u *)v7 != a2) goto continue_14244bd3a;
            v8 = *(uint32_u *)(v7 + 40);
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) {
                v10 = 0;
            } else {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v11 == NULL) {
                    v10 = 0;
                } else {
                    v12 = v11->f0x30_32;
                    v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                    if ((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0) {
                        v10 = (uint32_t)v9 * v11->f0x8_32 + v11->f0x0_64;
                    } else {
                        v10 = 0;
                    }
                }
            }
            if (v10 == *(uint64_u *)v4) {
                return v1;
            }
        continue_14244bd3a:
            v6 = v6 + 48;
        } while (v5 != v6);
        if (v1 > 31) {
            return v1;
        }
    }
    v14 = (void *)a1 + (v2 << 8);
    v15 = v14 + 64;
    v16 = sub_140944530(*(uint64_u *)v15, a2, *(uint64_u *)(v14 + 80));
    if (v16 == 0) {
        return v16;
    }
    v17 = (void *)a1->f0x2c0_64;
    v18 = a1->f0x2bc_32;
    if (v18 != 0) {
        v19 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 5);
        v20 = 0;
        do {
            if (*(uint64_u *)(v17 + v20 + 8) == v16) {
                return v19;
            }
            v20 = v20 + 48;
        } while (v19 != v20);
    }
    v21 = *(ptr_u *)v15;
    if (v21 == NULL) {
        v22 = 0x1ffff;
    } else {
        v23 = v21->f0x30_8;
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
        v25 = (uint32_t)(((uint64_t)v21 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        v22 = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
    }
    if (v18 != a1->f0x2b8_32) {
        v26 = v18;
    } else {
        v27 = (v18 > 1 ? v18 >> 1 : 1) + v18;
        v17 = (void *)sub_144d9c140(8, ((uint64_t)v27 << 4) + ((uint64_t)v27 << 5));
        v28 = a1->f0x2bc_32;
        if (v28 != 0) {
            memcpy(v17, a1->f0x2c0_64, ((uint64_t)v28 << 4) + ((uint64_t)v28 << 5));
        }
        v29 = a1->f0x2c0_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        a1->f0x2c0_64 = (uint64_t)v17;
        a1->f0x2b8_32 = v27;
        v26 = a1->f0x2bc_32;
    }
    a1->f0x2bc_32 = (uint32_t)v26 + 1;
    v30 = v26 * 48;
    v31 = v17 + v30;
    *(uint32_u *)v31 = a2;
    *(uint64_u *)(v31 + 8) = v16;
    *(uint64_u *)(v31 + 16) = 0xffffffffffffffff;
    *(uint64_u *)(v31 + 24) = 0;
    *(uint64_u *)(v31 + 32) = 0xffffffffffffffff;
    *(uint32_u *)(v31 + 40) = v22;
    *(uint32_u *)(v31 + 44) = a3;
    a1->f0x2a0_8 = a1->f0x2a0_8 | 0x20;
    return v30;
}
