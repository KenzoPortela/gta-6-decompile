#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d109e0.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141d109e0(struct s_141d109e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a1->f0x10_64 == 0) {
        a1->f0x8_32 = a2;
        a1->f0xc_32 = a3;
        v1 = sub_1455dd794(a2, a3);
        if ((int32_t)v1 >= 0) {
            return 1;
        }
    }
    sub_142212c90(a1);
    return 0;
}
