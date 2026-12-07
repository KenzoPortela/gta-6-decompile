#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_1401517b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501d2b0.h"

uint64_t sub_1401516f0(struct s_1401516f0_0 *a1, struct s_1401516f0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = ((struct class_146528840 *)((struct class_146528840 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

uint64_t class_146528840::vf2()
{
    void *v1;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_14501d2b0(((struct s_1400016d0_33 *)(v1)));
    return sub_1401517b0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_140051d40_34 *)(v1)));
}
