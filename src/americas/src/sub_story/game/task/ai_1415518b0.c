#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1415518b0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"

uint64_t sub_1415518b0(struct s_1415518b0_0 *a1)
{
    struct s_1415518b0_32 *v1;

    sub_140c47c80(a1);
    v1 = (struct s_1415518b0_32 *)sub_141322050(0xf853cacd);
    if (v1 != NULL) {
        memcpy((void *)a1 + 40, (void *)v1 + 8, 136);
        a1->f0xb0_32 = v1->f0x90_32;
        a1->f0xb4_64 = v1->f0x94_64;
        a1->f0xbc_64 = v1->f0x9c_64;
        a1->f0xc4_8 = v1->f0xa4_8;
    }
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    a1->f0x130_64 = 0xbf800000f853cacd;
    a1->f0x138_64 = 0;
    a1->f0x13f_32 = 0;
    return 0xbf800000f853cacd;
}
