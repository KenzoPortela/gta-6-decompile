#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e880.h"
#include "americas/src/sub_story/game/streaming/streaming_14112ea40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14112e780(void *a1)
{
    struct s_14112e780_35 *v1;
    uint32_t v2;
    int32_t v3, v4;
    struct s_14112e780_36 *v5;
    uint32_t local_3c;
    uint64_t local_38;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_14112e870();
    if ((int32_t)(v2 - 1) < 0) {
        return;
    }
    v3 = v2;
    do {
        v4 = v3 - 1;
        v5 = (struct s_14112e780_36 *)sub_14112e860((uint32_t)v4);
        VCALL(v5, 1)(v5, &local_3c);
        if (local_3c != 0x23b7c2b4) goto continue_b7;
        if (v5->f0x2c_32 != *(uint32_u *)(v1->f0x8_64 + 840)) goto continue_b7;
        local_38 = *(uint64_u *)a1;
        if ((uint8_t)sub_14112e880((void *)v5 + 32, &local_38) != 0) {
            sub_14112ea40((uint32_t)v4);
            VCALL(v5, 0)(v5, 1);
        }
    continue_b7:
        v3 = v4;
    } while (v3 > 0);
    return;
}

void *sub_14112e860(uint32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)&g_147bd7978 + ((uint64_t)a1 << 3));
}

int32_t sub_14112e870(void)
{
    return *(uint32_u *)&g_147bd7974;
}
