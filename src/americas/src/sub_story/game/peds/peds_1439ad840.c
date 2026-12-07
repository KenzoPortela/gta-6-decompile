#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ad840.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_14069bb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1439ad840(void)
{
    sub_1439ad850(); return;
}

void sub_1439ad850(void)
{
    struct s_1439ad850_32 *v1;

    v1 = *(ptr_u *)&g_149099678;
    if (v1 != NULL) {
        sub_140159e60(v1->f0x0_64, v1->f0xa_16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    *(uint64_u *)&g_149099678 = 0;
    return;
}
