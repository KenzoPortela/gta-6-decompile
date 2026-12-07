#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fe040.h"

uint64_t sub_1420fe040(uint64_t a1, void *a2, uint64_t a3)
{
    uint8_t local_10[16];

    *(ptr_u *)local_10 = (void *)&g_146d32900;
    *(uint64_u *)&local_10[8] = a3;
    return VCALL(a2, 17)(a2, local_10);
}
