#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d343f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"

void *sub_142d343f0(uint64_t a1, struct s_142d343f0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    v2 = (void *)sub_140de5ee0(a2->f0x9c_32);
    if (v2 != NULL) {
        *(uint32_u *)(v2 + (uint64_t)v1 * 1392 + 1308) = 0;
    }
    return v2;
}
