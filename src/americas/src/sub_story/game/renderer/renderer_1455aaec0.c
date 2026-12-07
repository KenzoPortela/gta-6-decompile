#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aaec0.h"

void sub_1455aaec0(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    *(uint32_u *)a3 = *(uint32_u *)(a1 + ((uint64_t)(((a2 >> 18) & 0x7f) + a4) << 2));
    return;
}
