#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f4360.h"
#include "americas/src/sub_story/game/control/control_1409f43a0.h"

void sub_1409f4360(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1409f4370(a2); return;
}

void *sub_1409f4370(void *a1)
{
    *(uint64_u *)a1 = 0;
    sub_1409f43a0(a1 + 8);
    return a1;
}
