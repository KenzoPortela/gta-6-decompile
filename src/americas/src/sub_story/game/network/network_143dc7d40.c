#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc7d40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"

void sub_143dc7d40(void *a1)
{
    uint64_t local_18;

    sub_140266b50(&local_18);
    *(uint64_u *)a1 = mulhi_u64(local_18 >> 3, 0x20c49ba5e353f7cf) >> 4;
    return;
}
