#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccf40.h"

int32_t sub_1451cceb0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_c;

    local_c = 0;
    sub_1451ccee0(&local_c, a1, a2, a3);
    return local_c;
}

void sub_1451ccee0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    sub_1451ccf40(a1, a2);
    sub_1451ccf10(a1, a3, a4); return;
}

void sub_1451ccf10(void *a1, uint32_t a2, uint32_t a3)
{
    sub_1451ccf40(a1, a2);
    sub_1451ccf40(a1, a3); return;
}
