#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452ac9c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

void sub_1452ac9c0(struct s_1452ac9c0_0 *a1, struct s_1452ac9c0_1 *a2, void *a3)
{
    uint64_t rbx;
    uint32_t v1, v5, v6, v9, v10, v20, v21, v24, v25;
    int32_t v2, v17;
    void *v3, *v12, *v13, *v15, *v18;
    uint64_t v4, v7, v8, v14, v19, v22, v23;
    uint16_t v11;
    struct s_1452ac9c0_32 *v16;

    v1 = a1->f0x48_32 & 0x100;
    *(uint8_t *)a3 = *(uint8_t *)a3 | (uint8_t)(v1 >> 8);
    v2 = a1->f0x4_32;
    if (v2 >= 1) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        v5 = a2->f0x800_32;
        do {
            v6 = *(uint32_u *)(v3 + v4 * 12);
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v7 = 0;
            } else {
                v7 = v5;
                v8 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + (v8 << 3)) == v6) {
                        rbx = v6;
                        goto continue_b8;
                    }
                    v8 = v8 + 1;
                    if (v7 == v8) {
                        if (v5 <= 255) break;
                        rbx = v6;
                        goto continue_b8;
                    }
                }
            }
            *(uint32_u *)((void *)a2 + (v7 << 3)) = v6;
            v9 = a2->f0x800_32;
            v10 = v9 + 1;
            a2->f0x800_32 = v10;
            *(uint8_t *)((void *)a2 + ((uint64_t)v9 << 3) + 4) = (uint8_t)(v1 >> 8);
            v5 = v10;
            rbx = v9;
        continue_b8:
            v4 = v4 + 1;
        } while (v4 != (uint64_t)v2);
    }
    v11 = a1->f0x30_16;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)a1->f0x28_64;
    v13 = *(ptr_u *)&g_14ab46930;
    v14 = 0;
    do {
        v15 = v12 + (v14 << 4);
        if (0.0f >= *(float_u *)(v15 + 4)) goto continue_b23;
        v16 = *(ptr_u *)(v13 + ((uint64_t)*(uint32_u *)v15 << 3));
        if (__builtin_expect(!!(v1 != 0), 0)) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
        } else {
            rbx = (rbx & 0xffffffffffffff00) | (v16->f0x49_8 & 1);
        }
        *(uint8_t *)a3 = *(uint8_t *)a3 | (uint8_t)rbx;
        v17 = v16->f0x4_32;
        if (v17 < 1) goto continue_b23;
        v18 = (void *)v16->f0x8_64;
        v19 = 0;
        v20 = a2->f0x800_32;
        do {
            v21 = *(uint32_u *)(v18 + v19 * 12);
            if (v20 == 0) {
                v22 = 0;
            } else {
                v22 = v20;
                v23 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + (v23 << 3)) == v21) goto continue_b22;
                    v23 = v23 + 1;
                    if (v22 == v23) {
                        if (v20 > 255) goto continue_b22;
                        break;
                    }
                }
            }
            *(uint32_u *)((void *)a2 + (v22 << 3)) = v21;
            v24 = a2->f0x800_32;
            v25 = v24 + 1;
            a2->f0x800_32 = v25;
            *(uint8_t *)((void *)a2 + ((uint64_t)v24 << 3) + 4) = rbx;
            v20 = v25;
        continue_b22:
            v19 = v19 + 1;
        } while (v19 != (uint64_t)v17);
    continue_b23:
        v14 = v14 + 1;
    } while (v14 != v11);
    return;
}
