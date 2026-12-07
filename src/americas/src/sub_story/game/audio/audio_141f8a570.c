#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8a570.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

struct s_141f8a570_0 *sub_141f8a570(struct s_141f8a570_0 *a1, struct s_141f8a570_1 *a2)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_64 = a2->f0x2c_64;
    return a1;
}
