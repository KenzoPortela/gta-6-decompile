#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/datbSpanMask.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/datbContainerRecord.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

uint64_t sub_1444897a0(uint64_t a1, struct s_1444897a0_1 *a2)
{
    uint32_t v1, v7;
    void *v2, *v4, *v5;
    uint64_t v3, v6;
    uint64_t local_10;

    v1 = a2->f0x0_32;
    if (v1 > 4) {
        return v1;
    }
    v2 = (void *)g_146768648 + *(int32_u *)(g_146768648 + ((uint64_t)v1 << 2));
    switch ((uint64_t)v1) {
    case 0:
        a2->f0x8_64 = (uint64_t)"datbSpanMask";
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(10, "datbSpanMask",   &v3);
        a2->f0x10_64 = v3;
        v2 = (void *)memset((void *)a2 + 24, 0, 384);
        a2->f0x198_8 = 4;
        a2->f0x19c_32 = 0x80008;
        a2->f0x1a0_16 = 1;
        return (uint64_t)v2;
    case 1:
        local_10 = a2->f0x8_64;
        v2 = (void *)((fn_t)a2->f0x18_64)(15, 4, &g_14678d1bb, 0, 0, &local_10, 1, a2->f0x10_64);
        return (uint64_t)v2;
    case 2:
        a2->f0x18_16 = 0;
        return (uint64_t)v2;
    case 3:
        v4 = (void *)a2->f0x188_64;
        v5 = (void *)a2->f0x190_64;
        v6 = (uint64_t)a2->f0x1a0_32 << 3;
        break;
    case 4:
        v7 = a2->f0x20_32 << 3;
        a2->f0x28_32 = v7;
        a2->f0x2c_16 = 0;
        v4 = (void *)a2->f0x8_64;
        v5 = (void *)a2->f0x10_64;
        v6 = v7;
        break;
    default:
        __unreachable();
    }
    return memcpy(v5, v4, v6);
}
