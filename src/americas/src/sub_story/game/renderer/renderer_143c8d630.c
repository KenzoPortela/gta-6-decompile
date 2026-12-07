#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8d630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"

void sub_143c8d630(struct s_143c8d630_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1->f0xb04_32 <= a2) {
        return;
    }
    v1 = a1->f0xb08_64 + (uint64_t)a2 * 36 + 32;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    sub_140733e00((void *)a1 + 1192, 54, a2, *(uint32_u *)&g_14abbef40); return;
}
