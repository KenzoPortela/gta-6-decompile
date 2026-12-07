#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29630.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"

void sub_143c29630(struct s_143c29630_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        sub_140d35050(local_10);
    }
    return;
}
