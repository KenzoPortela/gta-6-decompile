#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/nItems.h"
#include "americas/src/sub_story/game/renderer/datbContainerRecord.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

uint64_t sub_1444895f0(uint64_t a1, struct s_1444895f0_1 *a2)
{
    uint32_t v1, v9;
    void *v2, *v6, *v7;
    uint64_t v3, v4, v5, v8;

    v1 = a2->f0x0_32;
    if (v1 > 4) {
        return v1;
    }
    v2 = (void *)g_146768634 + *(int32_u *)(g_146768634 + ((uint64_t)v1 << 2));
    switch ((uint64_t)v1) {
    case 0:
        a2->f0x8_64 = (uint64_t)"datbContainerPool";
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(10, "datbContainerPool",   &v3);
        a2->f0x10_64 = v3;
        v2 = (void *)memset((void *)a2 + 24, 0, 384);
        a2->f0x198_8 = 4;
        a2->f0x19c_32 = 0x80018;
        a2->f0x1a0_16 = 1;
        return (uint64_t)v2;
    case 1:
        v4 = a2->f0x8_64;
        ((fn_t)a2->f0x18_64)(11, 4, "page", 0, 0, v4, 1, a2->f0x10_64);
        ((fn_t)a2->f0x18_64)(11, 4, "nPages", 0, 0, v4 + 2, 1, a2->f0x10_64);
        ((fn_t)a2->f0x18_64)(11, 4, "nItems", 0, 0, v4 + 4, 1, a2->f0x10_64);
        v2 = (void *)((fn_t)a2->f0x18_64)(11, 4, "owner", 0, 0, v4 + 6, 1, a2->f0x10_64);
        return (uint64_t)v2;
    case 2:
        a2->f0x18_16 = 0;
        return (uint64_t)v2;
    case 3:
        v5 = a2->f0x1a0_32;
        v6 = (void *)a2->f0x188_64;
        v7 = (void *)a2->f0x190_64;
        v8 = (v5 << 3) + (v5 << 4);
        break;
    case 4:
        v9 = a2->f0x20_32 * 24;
        a2->f0x28_32 = v9;
        a2->f0x2c_16 = 0;
        v6 = (void *)a2->f0x8_64;
        v7 = (void *)a2->f0x10_64;
        v8 = v9;
        break;
    default:
        __unreachable();
    }
    return memcpy(v7, v6, v8);
}
