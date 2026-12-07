#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e240.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"

float sub_145d2e240(struct s_145d2e240_0 *a1)
{
    struct s_145d2e240_32 *v1;
    float v2, v5, v6;
    uint32_t v3, v10, v16;
    uint64_t v4, v18, v19;
    void *v7, *v13, *v14, *v17, *v20;
    struct s_145d2e240_34 *v8;
    uint16_t v9;
    bool v11, v12;
    uint8_t v15;

    if (a1->f0x4c_32 == 0) {
        return 3.4028235e38f;
    }
    v1 = (struct s_145d2e240_32 *)sub_140c42b70((void *)a1 + 72);
    if (v1 == NULL) {
        return 3.4028235e38f;
    }
    if (v1->f0x14_8 != 1) {
        return 3.4028235e38f;
    }
    v2 = *(float_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x268_32 << 4) + 80) + 56);
    v3 = v1->f0x0_32;
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff || (uint32_t)v4 > 4799) {
        v5 = v2;
    L_b15:
        v6 = a1->f0x40_f32;
        if ((a1->f0x2b4_8 & 1) != 0) {
            v6 = v6 + a1->f0x2b0_f32;
        }
        return f32_max_x86(v5 - v6, 0.0f);
    }
    v7 = *(ptr_u *)&g_14a9e88c0;
    v8 = *(ptr_u *)(v7 + (v4 << 3) + 3120);
    if (v8 == NULL) {
        v5 = v2;
        v6 = a1->f0x40_f32;
        if ((a1->f0x2b4_8 & 1) != 0) {
            v6 = v6 + a1->f0x2b0_f32;
        }
        return f32_max_x86(v5 - v6, 0.0f);
    }
    v9 = v8->f0x8_16;
    v10 = v3 >> 16;
    v11 = v9 != 0;
    v12 = v8->f0x48_16 != 0;
    if (v10 >= v9) {
        v5 = v2;
    } else if ((v11 | v12) == 0) {
        v5 = v2;
    } else {
        v13 = (void *)v8->f0x0_64;
        if (v13 == NULL) {
            v5 = v2;
        } else {
            v14 = v13 + (uint64_t)v10 * 52;
            v15 = *(uint8_t *)(v14 + 44);
            if (v15 == 0) {
                v5 = v2;
            } else {
                v16 = v1->f0x4_32;
                v17 = *(ptr_u *)(*(uint64_u *)(v7 + ((uint64_t)*(uint16_u *)(v14 + 20) << 3) + 3120) + 16);
                v18 = *(int16_u *)(v14 + 38);
                v19 = v15;
                for (;;) {
                    v20 = v17 + ((uint64_t)(uint32_t)v18 << 5);
                    if (*(uint32_u *)(v20 + 4) == v16) break;
                    if (v19 == 1) {
                        v5 = v2;
                        goto L_b15;
                    }
                    v18 = v18 + 1;
                    v19 = v19 - 1;
                }
                v5 = v2 - (float)(int32_t)(uint32_t)*(uint8_t *)(v20 + 28);
            }
        }
    }
    v6 = a1->f0x40_f32;
    if ((a1->f0x2b4_8 & 1) != 0) {
        v6 = v6 + a1->f0x2b0_f32;
    }
    return f32_max_x86(v5 - v6, 0.0f);
}
