#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e464a0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/network/network_143e46030.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143e464a0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t local_c8[160];
    uint8_t local_28[16];

    if (sub_140065fb0(0, a2) == 0) {
        *(uint32_u *)a1 = 0;
    } else {
        __chkstk();
        *(ptr_u *)&local_28[8] = local_c8;
        *(uint64_u *)local_28 = 40;
        if ((uint8_t)sub_143e46030(0, a2, local_28) == 0 || *(uint32_u *)&local_28[4] == 0) {
            v1 = 0x44e21c90;
        } else {
            v1 = *(uint32_u *)*(uint64_u *)&local_28[8];
        }
        *(uint32_u *)a1 = v1;
    }
    return;
}
