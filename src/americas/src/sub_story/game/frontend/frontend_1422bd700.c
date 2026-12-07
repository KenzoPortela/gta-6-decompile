#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd700.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd720.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

void sub_1422bd700(struct s_1422bd700_0 *a1, void *a2)
{
    void *v1;

    if (*(uint32_u *)a2 != 0xaf4eed1f) {
        return;
    }
    v1 = (void *)a1 - 40;
    if (a1->f0x44_8 == 1) {
        sub_14583f610(v1); return;
    }
    sub_1422bd720(v1); return;
}
