#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213da20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a620.h"
#include "americas/src/sub_story/game/audio/audio_14043a710.h"
#include "americas/src/sub_story/game/audio/audio_14043a730.h"
#include "americas/src/sub_story/game/peds/peds_14526f790.h"

uint64_t class_1466d21b0::vf13(void *a2, struct s_14213da20_2 *a3)
{
    struct s_14213da20_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v9, v10, v15;
    int32_t v4, v8, v12;
    void *v5, *v13;
    struct s_14526f7b0_2 *v6, *v14;
    struct s_14526f7b0_0 *v11;

    v1 = (struct s_14213da20_32 *)sub_14043a730(((void *)(*(uint64_u *)a2)), 0);
    v2 = this->f0x10_32;
    while (v1 != NULL) {
        if (v1->f0x0_8 != 3) goto continue_b7;
        v3 = (int64_t)(int16_t)v1->f0x2_16 << 7;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a934b30 + v3), v2) == 0) goto continue_b7;
        v4 = a3->f0x8_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)(v3 + 0x14a934ae0);
        v6 = (struct s_14526f7b0_2 *)a3->f0x0_64;
        v7 = (int64_t)v4 * 176;
        do {
            sub_14526f790(((void *)(*(uint64_u *)a2)), v6, ((struct s_14526f7b0_0 *)(v5)));
            v6 = ((struct s_14000b830_32 *)(((char *)((void *)v6)) + 176));
            v7 = v7 - 176;
        } while (v7 != 0);
    continue_b7:
        v1 = (struct s_14213da20_32 *)v1->f0x8_64;
    }
    v8 = *(uint32_u *)&g_14a938ae0;
    if (__builtin_expect(!!(v8 <= 0), 1)) {
        return v8;
    }
    v9 = 128 - (int64_t)v8;
    for (;;) {
        v10 = v9 << 7;
        v11 = (struct s_14526f7b0_0 *)sub_14043a710(*(uint32_u *)(g_14a934b30 + v10), v2);
        if ((uint8_t)(uint64_t)v11 != 0) {
            v12 = a3->f0x8_32;
            if (v12 == 0) {
                v11 = (struct s_14526f7b0_0 *)(uint64_t)v12;
            } else {
                v13 = (void *)(v10 + 0x14a934ae0);
                v14 = (struct s_14526f7b0_2 *)a3->f0x0_64;
                v15 = (int64_t)v12 * 176;
                do {
                    v11 = (struct s_14526f7b0_0 *)sub_14526f790(((void *)(*(uint64_u *)a2)), v14, ((struct s_14526f7b0_0 *)(v13)));
                    v14 = ((struct s_14000b830_32 *)(((char *)((void *)v14)) + 176));
                    v15 = v15 - 176;
                } while (v15 != 0);
            }
        }
        v9 = v9 + 1;
        if ((uint32_t)v9 == 128) break;
    }
    return (uint64_t)v11;
}
