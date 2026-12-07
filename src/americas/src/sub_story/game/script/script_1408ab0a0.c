#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408ab0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"

struct s_1408ab0a0_0 *sub_1408ab0a0(struct s_1408ab0a0_0 *a1)
{
    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 32;
    *(v256_u *)((void *)a1 + 432) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 400) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 457) = v256(0, 0, 0, 0);
    return a1;
}
