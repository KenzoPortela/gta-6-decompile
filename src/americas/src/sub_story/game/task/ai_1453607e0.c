#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453607e0.h"

void *sub_1453607e0(void *a1, uint64_t a2)
{
    *(v256_u *)a1 = v_fmul32x8(v_sitof32x8(v_zext8to32x8(a2)), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
    return a1;
}
