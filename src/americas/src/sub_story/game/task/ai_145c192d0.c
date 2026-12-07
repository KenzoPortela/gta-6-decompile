#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c192d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b5950.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"

void sub_145c192d0(void)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146173000;
    v2 = *(v256_t *)&g_146173020;
    *(uint64_u *)&g_148fcfcd0 = 0x23e4ccccd;
    *(uint32_u *)&g_148fcfcd8 = 20;
    *(uint64_u *)&g_148fcfcdc = 0x3f8000003d4ccccd;
    *(uint64_u *)((void *)&g_148fcfcdc + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_148fcfcec = 0x3f19999a3f800000;
    *(uint32_u *)&g_148fcfd04 = 0;
    *(v256_u *)&g_148fcfd20 = v1;
    *(uint128_u *)&g_148fcfcf4 = 0;
    *(v256_u *)&g_148fcfd40 = v2;
    *(uint64_u *)&g_148fcfd60 = 0x4248000041b80000;
    *(uint64_u *)&g_148fcfd10 = 0xbe6147ae3f9ae148;
    *(uint64_u *)((void *)&g_148fcfd10 + 8) = 0x3f9ae14800000000;
    return;
}
