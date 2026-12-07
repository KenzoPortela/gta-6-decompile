#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14576b120.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/audio/audio_1422b8610.h"
#include "americas/src/sub_story/game/frontend/frontend_145801690.h"

void sub_14576b120(struct s_14576b120_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v6;
    uint8_t v4;
    void *v5;
    struct s_14576b120_32 *v7;
    struct s_14576b120_33 *v8;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        sub_145801690(((struct s_14052fd40_0 *)(((struct class_146209ce0 *)((struct class_146209ce0 *)a1->f0x10_64))->vf113())), 0); return;
    }
    v2 = v1;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = (void *)a1->f0x20_64;
        v6 = v2;
        v7 = ((struct s_140150220_38 *)(*(ptr_u *)(((char *)(v5)) + (v3 << 3))));
        if (v7 == NULL) goto continue_b11;
        if (v7->f0x78_8 == 1) {
            do {
                v3 = v3 + 1;
                if (v3 >= v6) {
                    return;
                }
                v8 = ((struct s_140150220_38 *)(*(ptr_u *)(((char *)(v5)) + (v3 << 3))));
                if (v8 == NULL) {
                    v4 = 1;
                    goto continue_b11;
                }
            } while (v8->f0x78_8 != 0);
            v4 = 1;
        }
        sub_1422b8dd0(a1, (uint32_t)v3);
        v6 = a1->f0x1c_32;
        v2 = v6;
    continue_b11:
        v3 = v3 + 1;
        if (v3 >= v6) {
            if ((v4 & 1) != 0) break;
            sub_145801690(((struct s_14052fd40_0 *)(((struct class_146209ce0 *)((struct class_146209ce0 *)a1->f0x10_64))->vf113())), 0); return;
        }
    }
    return;
}
