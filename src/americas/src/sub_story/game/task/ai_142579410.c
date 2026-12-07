#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142579410.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"

void sub_142579410(struct s_142579410_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2, *v8;
    uint32_t v4;
    struct s_142579410_32 *v6, *v7;

    if (a1->f0x38_8 == 0) {
        return;
    }
    v1 = sub_1400f6200(a1->f0x8_32);
    v2 = (void *)a1->f0x18_64;
    v3 = (uint32_t)v1;
    memset(v2, 0, v3 << 3);
    v4 = a1->f0x8_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x0_64 + (v5 << 3));
            while (v6 != NULL) {
                v7 = (struct s_142579410_32 *)v6->f0x10_64;
                v8 = v2 + ((v6->f0x0_64 % v3) << 3);
                v6->f0x10_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v4);
    }
    a1->f0x8_32 = v1;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
