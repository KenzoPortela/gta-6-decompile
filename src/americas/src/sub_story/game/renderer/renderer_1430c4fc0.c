#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

void *sub_1430c4fc0(uint64_t a1, struct s_1430c4fc0_1 *a2)
{
    void *v1;

    memset(a2, 0, (int64_t)(int32_t)a2->f0x10_32 << 2);
    memset((void *)a2 + 20, 0, (int64_t)(int32_t)a2->f0x24_32 << 2);
    memset((void *)a2 + 40, 0, (int64_t)(int32_t)a2->f0x38_32 << 2);
    v1 = (void *)memset((void *)a2 + 60, 0, (int64_t)(int32_t)a2->f0x4c_32 << 2);
    a2->f0x50_16 = 0;
    a2->f0x52_8 = 1;
    return v1;
}
