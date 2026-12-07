#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f068f0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_141fe86b0.h"

void *class_1463acd90::vf3(void *a2, struct s_142f068f0_2 *a3)
{
    void *v1, *v7, *v8, *v9, *v14, *v24, *v29;
    uint32_t v2, v4, v5, v6, v10, v12, v13, v16, v17, v18, v19, v20, v22, v23, v25, v27, v28, v31, v32,
        v33, v34, v35;
    struct s_142f068f0_32 *v3;
    uint128_t v11, v15, v26, v30;
    struct s_142f068f0_33 *v21;

    v1 = (void *)a3->f0x128_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = ((struct s_14003eee0_32 *)(*(ptr_u *)v1));
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = v3->f0x14_32;
    if (v4 != 0) {
        v5 = this->f0x18_32;
        v6 = v5 - 1;
        if (v5 != 0) {
            v7 = (void *)v3->f0x18_64;
            v8 = ((char *)(v7)) + ((uint64_t)v4 << 2);
            v9 = (void *)this->f0x20_64;
            do {
                v10 = *(uint32_u *)v7;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & v6;
                    v14 = ((char *)(v9)) + (uint64_t)v13 * 144;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v10) goto continue_142f06982;
                            v19 = (v13 << 4) | v18;
                            if (v19 == -1) goto break_142f069a9;
                            v2 = *(uint32_u *)(((char *)(v9)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                            *(uint32_u *)a2 = v2;
                            return a2;
                        continue_142f06982:
                            v20 = (v17 - 1) & v17;
                            v17 = v20;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            break_142f069a9:
                v7 = ((char *)(v7)) + 4;
            } while (v7 != v8);
        }
    }
    v21 = (struct s_142f068f0_33 *)a3->f0x120_64;
    if (v21 == NULL) {
        v2 = this->f0x10_32;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v22 = this->f0x18_32;
    v23 = v22 - 1;
    if (v22 == 0) {
        v2 = this->f0x10_32;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v24 = (void *)this->f0x20_64;
    do {
        v25 = v21->f0x0_32;
        if (v25 == 0) goto L_b26;
        v26 = (uint8_t)v25 & 0x7f;
        v27 = v25 >> 7;
        for (;;) {
            v28 = v27 & v23;
            v29 = ((char *)(v24)) + (uint64_t)v28 * 144;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = (uint16_t)v31;
                do {
                    v33 = ctz32(v32);
                    if (*(uint32_u *)(((char *)(v29)) + ((uint64_t)v33 << 3) + 16) != v25) goto continue_142f06a1c;
                    v34 = (v28 << 4) | v33;
                    if (v34 == -1) goto L_b26;
                    v2 = *(uint32_u *)(((char *)(v24)) + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 20);
                    *(uint32_u *)a2 = v2;
                    return a2;
                continue_142f06a1c:
                    v35 = (v32 - 1) & v32;
                    v32 = v35;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
            v27 = v28 + 1;
        }
    L_b26:
        v21 = (struct s_142f068f0_33 *)v21->f0x8_64;
    } while (v21 != NULL);
    v2 = this->f0x10_32;
    *(uint32_u *)a2 = v2;
    return a2;
}
