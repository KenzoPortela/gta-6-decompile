#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1415294b0.h"
#include "americas/src/sub_story/game/task/ai_1415294f0.h"

void *sub_1415294b0(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint64_t local_18;

    v1 = sub_1415294f0(a1 + 16, a2, &local_18);
    return (void *)((uint8_t)v1 != 0 ? (uint64_t)a1 + (local_18 << 5) + 0x8828 : 0);
}
