#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454c0530.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1452d9920.h"
#include "americas/src/sub_story/game/network/network_1452d9a50.h"

void sub_1454c0530(struct s_1454c0530_0 *a1)
{
    struct s_1452d9920_0 *v1;

    v1 = (struct s_1452d9920_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    sub_1452d9920(v1, *(uint32_u *)&g_14abbef4c);
    sub_1452d9a50(a1->f0x20_64); return;
}
