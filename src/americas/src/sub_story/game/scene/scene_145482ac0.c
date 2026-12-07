#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145482ac0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/audio/audio_141f8b860.h"
#include "americas/src/sub_story/game/audio/audio_1425974b0.h"

void sub_145482ac0(uint64_t a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v11;
    void *v3, *v4, *v9, *v12, *v14, *v20, *v22, *v25;
    struct s_145482ac0_32 *v5;
    uint32_t v6, v7, v8, v10, v13, v15, v17, v18, v19, v21, v26;
    struct s_145482ac0_33 *v16;
    uint8_t v23, v24;

    if (*(uint8_t *)&g_14ab47f58 == 1) {
        v1 = *(uint16_u *)&g_14ab47da8;
        if (v1 != *(uint16_u *)&g_14ab47daa) {
            v2 = v1;
        } else {
            sub_142598a20((uint64_t)v1 + 16, v1);
            v2 = *(uint16_u *)&g_14ab47da8;
        }
        v3 = *(ptr_u *)&g_14ab47da0;
        *(uint16_u *)&g_14ab47da8 = v2 + 1;
        v4 = v3 + ((uint64_t)(uint16_t)v2 << 3);
        *(uint32_u *)v4 = a1;
        *(uint8_t *)(v4 + 4) = a2;
    } else {
        v5 = *(ptr_u *)&g_149aae3e0;
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0xc_32;
        if (v6 != 0) {
            v7 = 0;
            v8 = v6;
            do {
                v9 = (void *)v5->f0x0_64;
                v10 = v7 & 0xffffff;
                if (((v9 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2)) & v5->f0x30_32) != 0)) != 0) goto continue_b5;
                v11 = v10 * v5->f0x8_32;
                v12 = v9 + v11;
                if (*(uint32_u *)(v12 + 28) != (uint32_t)a1) {
                    a2 = (uint32_t)a2;
                    a1 = (uint32_t)a1;
                } else {
                    v13 = a2;
                    a1 = (uint32_t)a1;
                    if (((*(uint8_t *)(v12 + 36) ^ (uint8_t)a2) & 1) != 0) {
                        a2 = v13;
                    } else {
                        *(uint8_t *)&g_14ab47f59 = 0;
                        v14 = *(ptr_u *)v12;
                        VTCALL(v14, 5)(v12, 1, v14, v11);
                        v8 = v5->f0xc_32;
                        a2 = v13;
                    }
                }
            continue_b5:
                v15 = v7 + 1;
                v7 = v15;
            } while (v7 < v8);
        }
        v16 = *(ptr_u *)&g_14764b3e8;
        if (v16 == NULL) {
            return;
        }
        v17 = v16->f0xc_32;
        if (v17 == 0) {
            return;
        }
        v18 = 0;
        v19 = v17;
        do {
            v20 = (void *)v16->f0x0_64;
            v21 = v18 & 0xffffff;
            if (((v20 == NULL) | ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v21 << 2)) & v16->f0x30_32) != 0)) != 0) goto continue_b17;
            v22 = v20 + v21 * v16->f0x8_32;
            if (*(uint32_u *)(v22 + 28) != (uint32_t)a1) goto continue_b17;
            v23 = *(uint8_t *)(v22 + 36);
            if (((v23 ^ (uint8_t)a2) & 1) != 0) goto continue_b17;
            v24 = v23 & 4;
            if (v24 == 0) {
                *(uint8_t *)&g_14ab47f59 = 0;
                v25 = *(ptr_u *)v22;
                VTCALL(v25, 5)(v22, 1, v25, v24);
                v19 = v16->f0xc_32;
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
            }
        continue_b17:
            v26 = v18 + 1;
            v18 = v26;
        } while (v18 < v19);
    }
    return;
}
