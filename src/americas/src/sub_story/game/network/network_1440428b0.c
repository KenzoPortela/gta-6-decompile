#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440428b0.h"
#include "americas/src/sub_story/game/network/network_14200db30.h"

void sub_1440428b0(void *a1, uint64_t a2, uint32_t a3)
{
    *(uint64_u *)a1 = 0x5f50494c427e;
    sub_14200db30(a1 + 6, a2 - 6, "%d~", a3);
    return;
}
