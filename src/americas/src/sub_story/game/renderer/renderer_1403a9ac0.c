#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9ac0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"

void sub_1403a9ac0(void)
{
    int32_t v1, v2, v3, v8;
    uint64_t v4, v6, v11, v13, v15;
    uint32_t v5, v10, v12;
    v256_t v7, v14;
    struct s_1403a9ac0_32 *v9;

    v1 = *(uint32_u *)&g_14a938ae4;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (int64_t)v2 << 7;
            if (*(uint8_t *)(g_14a934b35 + v4) == 0) {
                v5 = v3 - 1;
                v6 = (int64_t)v3 << 7;
                v7 = *(v256_u *)(g_14a934a80 + v6);
                *(v256_u *)(g_14a934b0b + v4) = *(v256_u *)(g_14a934a8b + v6);
                *(v256_u *)(g_14a934b00 + v4) = v7;
                *(uint32_u *)(g_14a934b30 + v4) = *(uint32_u *)(g_14a934ab0 + v6);
                *(uint16_u *)(g_14a934b34 + v4) = *(uint16_u *)(g_14a934ab4 + v6);
                *(uint32_u *)(g_14a934b40 + v4) = *(uint32_u *)(g_14a934ac0 + v6);
                *(uint8_t *)(g_14a934b54 + v4) = *(uint8_t *)(g_14a934ad4 + v6);
                *(uint32_u *)(g_14a934b50 + v4) = *(uint32_u *)(g_14a934ad0 + v6);
                *(uint32_u *)&g_14a938ae4 = v5;
                v3 = v5;
            } else {
                v2 = v2 + 1;
            }
        } while (v2 < v3);
    }
    v8 = *(uint32_u *)&g_14a938ae0;
    if (__builtin_expect(!!(v8 <= 0), 1)) {
        return;
    }
    v9 = (struct s_1403a9ac0_32 *)(uint64_t)(5546150736 - ((int64_t)v8 << 7));
    v10 = v8;
    v11 = 129 - (int64_t)v8;
    for (;;) {
        if (*(uint8_t *)((void *)v9 - 27) == 0) {
            v12 = v10 - 1;
            v13 = (int64_t)(int32_t)(128 - v10) << 7;
            v14 = *(v256_u *)(g_14a934b00 + v13);
            *(v256_u *)((void *)v9 - 69) = *(v256_u *)(g_14a934b0b + v13);
            *(v256_u *)((void *)v9 - 80) = v14;
            *(uint32_u *)((void *)v9 - 32) = *(uint32_u *)(g_14a934b30 + v13);
            *(uint16_u *)((void *)v9 - 28) = *(uint16_u *)(g_14a934b34 + v13);
            *(uint32_u *)((void *)v9 - 16) = *(uint32_u *)(g_14a934b40 + v13);
            v9->f0x4_8 = *(uint8_t *)(g_14a934b54 + v13);
            v9->f0x0_32 = *(uint32_u *)(g_14a934b50 + v13);
            *(uint32_u *)&g_14a938ae0 = v12;
            v10 = v12;
        }
        v9 = (void *)v9 + 128;
        v15 = v11 + 1;
        if ((uint32_t)v11 == 128) break;
        v11 = v15;
    }
    return;
}
