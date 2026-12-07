#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141f6b710.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"

void sub_141f6b710(struct s_141f6b710_0 *a1)
{
    uint8_t local_28[17];

    ((struct class_146315380 *)((struct class_146315380 *)local_28))->ctor(a1);
    *(ptr_u *)local_28 = (void *)&g_1461af280;
    *(uint8_t *)&local_28[16] = 0;
    sub_140c80cb0(((struct s_140669d40_32 *)(a1->f0x78_64)), ((uint64_t)(local_28)));
    return;
}
