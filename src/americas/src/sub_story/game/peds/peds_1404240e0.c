#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404240e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void *sub_1404240e0(void *a1)
{
    void *v1, *v3;
    struct s_1404240e0_32 *v2;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_1404240e0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_148fe0f4c);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (void *)v2->f0x10_64;
    } else {
        v3 = NULL;
    }
    return v3;
}
