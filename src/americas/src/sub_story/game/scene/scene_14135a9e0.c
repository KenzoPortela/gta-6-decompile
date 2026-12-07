#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14135a9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

float sub_14135a9e0(void *a1, uint64_t a2)
{
    void *v1, *v7, *v8, *v16;
    uint32_t v2, v4, v6, v9, v11, v13, v15;
    uint64_t v3, v12;
    struct s_14135a9e0_34 *v5;
    struct s_14135a9e0_35 *v10;
    struct s_14135a9e0_32 *v14;
    uint8_t v17;
    struct s_14135a9e0_33 *v18;
    float v19;

    v1 = a1 + 72;
    v2 = *(uint32_u *)v1;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)(a1 + (v3 << 2) + 40);
            if ((v4 & 0x3f8000) != 0x40000) goto continue_14135aa0c;
            v5 = *(ptr_u *)&g_14ab7f6d0;
            v6 = v4 & 0x7fff;
            v7 = (void *)v5->f0x0_64;
            if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) break;
            v8 = v7 + v6 * v5->f0x8_32;
            v9 = *(uint32_u *)(v8 + 8);
            if (v9 == 0) break;
            a2 = (uint32_t)a2;
            v10 = *(ptr_u *)(*(uint64_u *)v8 + ((0x9de86595 % (uint64_t)v9) << 3));
            if (v10 == NULL) break;
            do {
                if (v10->f0x0_32 == 0x9de86595) {
                    return as_f32(v10->f0x4_32);
                }
                v10 = (struct s_14135a9e0_35 *)v10->f0x8_64;
            } while (v10 != NULL);
            break;
        continue_14135aa0c:
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    v11 = *(uint32_u *)v1;
    if (v11 != 0) {
        v12 = 0;
        for (;;) {
            v13 = *(uint32_u *)(a1 + (v12 << 2) + 40);
            if ((v13 & 0x3f8000) == 0x28000) break;
            v12 = v12 + 1;
            if (v11 == v12) goto L_b12;
        }
        v14 = *(ptr_u *)&g_14ab7f6b8;
        v15 = v13 & 0x7fff;
        if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & v14->f0x30_32) == 0) {
            v16 = (void *)v14->f0x0_64;
            if (v16 != NULL) {
                v17 = *(uint8_t *)(v16 + v15 * v14->f0x8_32 + 16);
                if (v17 != 0) {
                    return (float)(int32_t)(uint32_t)v17;
                }
            }
        }
    }
L_b12:
    v18 = (struct s_14135a9e0_33 *)sub_144f1b9b0((uint16_t)a2);
    if (v18 != NULL) {
        v19 = v18->f0x20_f32;
        if (v19 > 0.0f) {
            return v19;
        }
    }
    return 0.0f;
}
