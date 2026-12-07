#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145df3710.h"
#include "americas/src/sub_story/game/task/ai_140ed4c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void class_1465c0a50::sub_145df3710(void *a2)
{
    void *v1, *v7, *v8;
    uint32_t v2, v6;
    uint64_t v3, v4, v5;
    uint128_t v9, v10;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v1)) + v4) == (uint64_t)a2) goto L_b4;
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    if (v2 != this->f0x8_32) {
        v5 = v2;
    } else {
        v6 = v2 >> 1;
        ((void * (*)(FD_ANYARGS))sub_145791040)(((char *)((void *)this)) + 8, (v2 > 1 ? v6 : 1) + v2, (uint8_t)v6);
        v5 = this->f0xc_32;
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = (uint32_t)v5 + 1;
    *(ptr_u *)(((char *)(v1)) + (v5 << 3)) = a2;
L_b4:
    v7 = ((char *)((void *)this)) + 352;
    v8 = ((char *)((void *)this)) + 368;
    v9 = v_shuffle32x4(*(uint128_t *)v7, 0x3f800000, -1, 4, -1, 3);
    v10 = v_shuffle32x4(*(uint128_t *)v8, 0x3f800000, -1, -1, 4, 3);
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0;
    *(uint128_t *)v7 = v9;
    *(uint128_t *)v8 = v10;
    this->f0x1b0_8 = this->f0x1b0_8 | 1;
    return;
}
