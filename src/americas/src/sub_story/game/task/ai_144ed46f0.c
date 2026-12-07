#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed46f0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"

void sub_144ed46f0(void *a1)
{
    uint64_t local_18;

    QueryPerformanceCounter(&local_18);
    sub_144ed4730(f32_to_i64_trunc((float)(int64_t)(local_18 - *(uint64_u *)a1) * *(float_u *)&g_149e4f5c4));
    return;
}

void sub_144ed4730(uint32_t a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_149a9d5d0, a1);
    return;
}
