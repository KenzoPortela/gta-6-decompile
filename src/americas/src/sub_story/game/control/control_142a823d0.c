#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a823d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"

void *sub_142a823d0(struct s_142a823d0_0 *a1, void *a2)
{
    uint32_t local_14;

    if (sub_140c80c30(a1->f0x78_64, *(uint32_u *)a2) == 0) {
        local_14 = *(uint32_u *)a2;
        a1 = (struct s_142a823d0_0 *)sub_142a2db10(a1, &local_14);
    }
    return (void *)a1;
}
