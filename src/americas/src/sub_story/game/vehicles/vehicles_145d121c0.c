#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d121c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_141ccd670.h"

struct s_145d121c0_0 *sub_145d121c0(struct s_145d121c0_0 *a1, void *a2)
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
    sub_141ccd670(a1, a2);
    return a1;
}
