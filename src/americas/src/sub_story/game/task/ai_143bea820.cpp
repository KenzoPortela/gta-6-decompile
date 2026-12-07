#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bea820.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/audio/audio_141fccaf0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *class_146340380::vf3(void *a2, struct s_140490ae0_38 *a3)
{
    uint16_t v1;
    struct s_143bea820_32 *v2;
    uint64_t v3, v4, v7, v12, v13, v14, v15, v23, v26, v27;
    void *v5, *v9, *v11, *v19, *v25;
    uint32_t v6, v20;
    float v8, v16, v18, v24, v28;
    struct class_146600350 *v10;
    struct s_143bea820_33 *v17;
    uint128_t v21, v22;
    uint8_t local_278[48];

    v1 = this->f0x10_16;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = (struct s_143bea820_32 *)this->f0x8_64;
    v3 = (uint32_t)v1 << 5;
    v4 = 0;
    for (;;) {
        if (*(uint64_u *)(((char *)((void *)v2)) + v4 + 8) == 0) goto continue_143bea866;
        v5 = ((char *)((void *)a3)) + 8;
        *(uint32_u *)&local_278[40] = 64;
        v6 = 0;
        v7 = 0;
        v8 = 0.0f;
        do {
            if (v6 != 64) {
                v9 = ((char *)((void *)v2)) + v7;
                v10 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v9)) + 8)));
                if (v10 != NULL) {
                    if ((uint8_t)sub_14519fae0(v10, ((struct s_1400704c0_1 *)(v5))) == 0) goto continue_b17;
                }
                *(ptr_u *)(local_278 + ((uint64_t)v6 << 3) + 48) = v9;
                v6 = v6 + 1;
                v8 = v8 + *(float_u *)v9;
            }
        continue_b17:
            v7 = v7 + 32;
        } while (v3 != v7);
        *(uint32_u *)&local_278[44] = v6;
        if (!(v8 > 0.0f)) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v11 = (void *)a3->f0x110_64;
        v12 = *(uint64_u *)v11;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)v11 = v13;
        if (v6 == 0) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v14 = (uint64_t)v6 << 3;
        v15 = 0;
        v16 = v8 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v13 & 0x7fffff);
        for (;;) {
            v17 = ((struct s_143bea820_32 *)(*(ptr_u *)(local_278 + v15 + 48)));
            v18 = v16 - v17->f0x0_f32;
            v16 = v18;
            if (0.0f >= v18) break;
            v15 = v15 + 8;
            if (v14 == v15) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
        }
        v19 = (void *)v17->f0x10_64;
        if (v19 == NULL) {
            v20 = v17->f0x18_32;
            break;
        }
        v21 = 0;
        VCALL(v19, 3)(v19, v21);
        return a2;
    continue_143bea866:
        v4 = v4 + 32;
        if (v3 == v4) {
            v22 = 0;
            v23 = 0;
            for (;;) {
                v24 = as_f32((uint32_t)v22) + *(float_u *)(((char *)((void *)v2)) + v23);
                v23 = v23 + 32;
                if (v3 != v23) {
                    v22 = insert128(v22, as_u32(v24), 0, 32);
                } else {
                    break;
                }
            }
            if (!(v24 > 0.0f)) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
            v25 = (void *)a3->f0x110_64;
            v26 = *(uint64_u *)v25;
            v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
            *(uint64_u *)v25 = v27;
            v21 = insert128(v22, as_u32(v24 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v27 & 0x7fffff)), 0, 32);
            for (;;) {
                v28 = as_f32((uint32_t)v21) - v2->f0x0_f32;
                v21 = insert128(v21, as_u32(v28), 0, 32);
                if (0.0f >= v28) break;
                if (v3 == 32) {
                    *(uint32_u *)a2 = 0;
                    return a2;
                }
                v2 = ((struct s_143bea820_32 *)(((char *)((void *)v2)) + 32));
                v3 = v3 - 32;
            }
            v19 = (void *)v2->f0x10_64;
            if (v19 != NULL) {
                VCALL(v19, 3)(v19, v21);
                return a2;
            }
            v20 = v2->f0x18_32;
            break;
        }
    }
    *(uint32_u *)a2 = v20;
    return a2;
}
