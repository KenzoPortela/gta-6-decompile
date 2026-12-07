#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145091bf0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

void *sub_145091bf0(struct s_145091bf0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    return (void *)(a1->f0x8c_32 > a2 ? (uint64_t)a1 + ((v1 << 7) + (v1 << 3)) + 144 : 0);
}
