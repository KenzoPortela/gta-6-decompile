#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421377b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/frontend/frontend_141226920.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

float sub_1421377b0(struct class_1466ca950 *a1)
{
    struct s_1421377b0_32 *v1;
    struct s_1421377b0_33 *v2;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10;
    struct s_1421377b0_35 *v7;
    struct s_1421377b0_34 *v11;
    uint32_t v12, v14;
    struct s_1421377b0_36 *v13;
    uint8_t local_158[304];

    v1 = (struct s_1421377b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = (struct s_1421377b0_33 *)a1->f0x6a0_64;
    if (v2 == NULL) {
        return 0.0f;
    }
    if ((uint8_t)sub_141226920(v1) != 0) {
        v3 = a1->f0x68_32;
        if (v3 >= 1) {
            v4 = (int64_t)v3 + 1;
            v5 = 0;
            do {
                v6 = *(uint64_u *)((void *)a1 + (v4 << 3) + 16);
                if (v6 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v5 << 3) + 40) = v6;
                    v5 = v5 + 1;
                }
                v4 = v4 - 1;
            } while (v4 > 1);
            if (v5 != 0) {
                for (;;) {
                    v7 = *(ptr_u *)(local_158 + ((int64_t)v5 << 3) + 32);
                    if ((v7->f0xd0_32 & 0x7ff) == 205) break;
                    v8 = v7->f0x68_32;
                    v5 = v5 - 1;
                    if (v8 < 1) goto continue_b19;
                    v9 = (int64_t)v8 + 1;
                    do {
                        v10 = *(uint64_u *)((void *)v7 + (v9 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_158 + ((int64_t)v5 << 3) + 40) = v10;
                            v5 = v5 + 1;
                        }
                        v9 = v9 - 1;
                    } while (v9 > 1);
                continue_b19:
                    if (v5 == 0) goto L_b3;
                }
                if (v7->f0x183_8 != 0) {
                    return 0.0f;
                }
                if ((v7->f0x184_8 & 1) != 0) {
                    return 0.0f;
                }
            }
        }
    }
L_b3:
    v11 = (struct s_1421377b0_34 *)sub_144f03110(v1->f0x9c_32);
    if (v11 == NULL) {
        return as_f32(v2->f0xc0_32);
    }
    v12 = v11->f0x50_32;
    if (v12 == 0x1ffff) {
        return as_f32(v2->f0xc0_32);
    }
    v13 = *(ptr_u *)&g_14abb6918;
    v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
    if ((~v14 & v13->f0x30_32) == 0) {
        if ((v14 & 0x7fe0000) == (v12 & 0xfffe0000)) {
            if (v13->f0x0_64 != 0) {
                return 0.0f;
            }
        }
    }
    return as_f32(v2->f0xc0_32);
}
