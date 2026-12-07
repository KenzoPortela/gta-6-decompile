#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140466240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_140466240(struct s_140466240_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    VCALL(v1, 1)(v1, a1);
    a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    return;
}
