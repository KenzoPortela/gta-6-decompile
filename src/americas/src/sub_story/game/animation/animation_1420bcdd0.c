#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bcdd0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/animation/animation_1420bcd00.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_1420bcdd0(struct s_1420bcdd0_0 *a1, struct s_1420bcdd0_1 *a2, struct s_1420bcdd0_2 *a3)
{
    struct s_1420bcdd0_32 *v1;
    uint32_t v2, v8;
    void *v3;
    uint64_t v4, v5;
    struct s_1420bcdd0_33 *v6;
    struct class_146600350 *v7, *v9;

    if (a1 != NULL) {
        v1 = (struct s_1420bcdd0_32 *)a1->f0x20_64;
        do {
            v2 = v1->f0xc_32;
            if (v2 == 0) goto continue_b15;
            v3 = (void *)v1->f0x10_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v3 + v5);
                if (v6 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xb29ebe07)   != 0) goto L_b6;
                }
                v5 = v5 + 8;
            } while (v4 != v5);
        continue_b15:
            v1 = (struct s_1420bcdd0_32 *)v1->f0x28_64;
        } while (v1 != NULL);
    }
    v6 = NULL;
L_b6:
    if (a2->f0x28_32 != 0) {
        if (!(v6->f0x28_f32 > 0.0f)) {
            return 0;
        }
        v7 = (struct class_146600350 *)a2->f0x38_64;
        if (v7 != NULL) {
            if ((uint8_t)sub_14519fae0(v7, a3->f0x20_64) == 0) {
                return 0;
            }
        }
        v8 = v6->f0x30_32;
        if (v8 == 0) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
        return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((int32_t)(*(uint32_u *)&g_14a943768 - v8) >= (int32_t)a2->f0x28_32);
    }
    v9 = (struct class_146600350 *)a2->f0x38_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        return sub_14519fae0(v9, a3->f0x20_64);
    }
    return 0;
}
