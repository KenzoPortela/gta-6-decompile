#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e49590.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1f010.h"

struct s_142e49590_0 *sub_142e49590(struct s_142e49590_0 *a1, uint32_t a2)
{
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 96) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 104) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 112) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 120) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 128) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 136) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x128_8 = 0;
    sub_145a1f010(a1, a2);
    return a1;
}
