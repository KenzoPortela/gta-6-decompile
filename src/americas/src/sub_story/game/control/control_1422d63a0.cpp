#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422d63a0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/text/text_142238210.h"

void class_14619ce68::sub_1422d63a0(void *a2, void *a3)
{
    int32_t v1, v9, v10;
    void *v2, *v5, *v6, *v7, *v11;
    uint64_t v3;
    struct s_1422d63a0_32 *v4;
    uint128_t v8;
    int64_t v12;

    v1 = this->f0xf70_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0xf68_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1422d63a0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    v5 = ((char *)((void *)this)) + 368;
    v6 = ((char *)((void *)this)) + 208;
    do {
        v7 = ((char *)((void *)v4)) + 16;
        v8 = sub_142238210(((struct s_1406f9a40_0 *)(v5)), ((struct s_142238210_1 *)(v7)), v6, this->f0x200_32);
        if (v4->f0x110_32 == 0) {
            if (as_f32((uint32_t)v8) > *(float_u *)a2) {
                *(ptr_u *)a3 = v7;
                *(uint32_u *)a2 = v8;
            }
        }
        v4 = (struct s_1422d63a0_32 *)v4->f0x120_64;
        if (v4 != NULL) continue;
        v9 = this->f0xf70_32;
        v10 = v3 + 1;
        if (v10 >= v9) continue;
        v11 = (void *)this->f0xf68_64;
        v12 = (int64_t)v10 + 1;
        for (;;) {
            v4 = ((struct s_1422d63a0_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) - 8)));
            if (v4 != NULL) break;
            if (v12 < v9) {
                v12 = v12 + 1;
            } else {
                break;
            }
        }
        v3 = v12 - 1;
    } while (v4 != NULL);
    return;
}
