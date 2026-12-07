#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"

void sub_143c8d5f0(struct s_143c8d5f0_0 *a1, uint8_t a2)
{
    if (a1->f0xb04_32 <= a2) {
        return;
    }
    *(uint32_u *)(a1->f0xb08_64 + (uint64_t)a2 * 36 + 32) = 0;
    sub_140733e00((void *)a1 + 1192, 29, a2, *(uint32_u *)&g_14abbef40); return;
}
