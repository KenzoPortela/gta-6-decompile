#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_1437ee290.h"

int8_t sub_140c96c20(struct s_140c96c20_0 *a1, struct s_140c96c20_1 *a2)
{
    uint32_t v1, v3, v9, v15, v16, v21, v23, v27, v28;
    void *v2, *v5, *v6, *v8, *v10, *v13, *v18, *v22;
    bool v4;
    struct s_140c96c20_32 *v7;
    uint64_t v11, v17, v19, v20, v24, v25, v29, v30, v31;
    int64_t v12;
    uint16_t v14;
    struct s_140c96c20_33 *v26;

    v1 = a2->f0x10_32;
    v2 = (void *)a1->f0x78_64;
    v3 = a1->f0x74_32;
    v4 = v3 == 0;
    if (!v4) {
        v5 = v2 + ((uint64_t)v3 << 3);
        v6 = v2;
        do {
            v7 = *(ptr_u *)v6;
            v8 = (void *)v7->f0x30_64;
            v9 = v7->f0x2c_32;
            if (v9 == 0) {
                v10 = v8;
            } else {
                v11 = v9;
                v10 = v8;
                v12 = v9;
                do {
                    v11 = v11 >> 1;
                    v13 = v10 + (v11 << 3);
                    v14 = *(uint16_u *)v13;
                    if ((uint8_t)(v14 == (uint16_t)v1 ? (uint32_t)(*(uint16_u *)(v13 + 2) < (uint16_t)(v1 >> 16)) : (uint32_t)(v14 < (uint16_t)v1)) != 0) {
                        v11 = ~v11 + v12;
                        v10 = v13 + 8;
                    }
                    v12 = v11;
                } while (v12 > 0);
            }
            if ((uint64_t)v10 != (uint64_t)v8 + ((uint64_t)v9 << 3) && *(uint32_u *)v10 == v1) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
            v6 = v6 + 8;
        } while (v6 != v5);
    }
    v15 = a1->f0xa0_32;
    if (v15 == 0 || a1->f0xa9_8 != 1) {
        return 0;
    }
    v16 = a1->f0xa4_32;
    if (v16 >= *(uint32_u *)&g_148fe41d4) {
        return 0;
    }
    v17 = a1->f0x8_64;
    if (v16 >= *(uint32_u *)&g_148fe41d4) {
        return 0;
    }
    v18 = *(ptr_u *)&g_148fe41d8;
    v19 = v17 & 0xfffffffffffffff0;
    v20 = v16;
    v21 = v15;
    do {
        v22 = v18 + (v20 << 3);
        v23 = *(uint32_u *)v22;
        v24 = (uint64_t)v23 & 0x1ffff;
        if (v24 == 0x1ffff) {
            v25 = 0;
        } else {
            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
            if (v26 == NULL) {
                v25 = 0;
            } else {
                v27 = *(uint32_u *)(v26->f0x28_64 + (v24 << 2));
                v28 = v26->f0x30_32;
                v25 = (((v23 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v28) ^ v28)) != 0 ? 0 : v26->f0x8_32 * (uint32_t)v24 + v26->f0x0_64;
            }
        }
        if (v25 != v19) goto continue_b22;
        if (*(uint32_u *)(v22 + 4) == v1) {
            if (v4) break;
            v29 = ((uint64_t)v3 << 3) - 8;
            v30 = 0;
            for (;;) {
                v31 = sub_1437ee290(*(uint64_u *)(v2 + v30), a2, 0);
                if ((uint8_t)v31 != 0) {
                    return v31;
                }
                if (v29 != v30) {
                    v30 = v30 + 8;
                } else {
                    break;
                }
            }
            return v31;
        }
        if (v21 == 1) break;
        v21 = v21 - 1;
    continue_b22:
        v20 = v20 + 1;
    } while (v20 < *(uint32_u *)&g_148fe41d4);
    return 0;
}
