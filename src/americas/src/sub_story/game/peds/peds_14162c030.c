#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14162c030.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_14162c060.h"

void *sub_14162c030(uint32_t a1, struct s_14162c030_1 *a2)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return sub_14162c060(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 144), a1);
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return NULL;
    }
    return (void *)a2->f0x40_64;
}
