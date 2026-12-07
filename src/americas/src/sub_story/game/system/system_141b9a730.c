#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b9a730.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/text/text_140dcd300.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14588f710.h"

void sub_141b9a730(void)
{
    struct s_141b9a730_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_30[17];

    if (*(uint64_u *)&g_14a1e8948 != 0) {
        return;
    }
    v1 = (struct s_141b9a730_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(408, 8);
    if (v1 != NULL) {
        sub_14588f710(v1);
    }
    *(ptr_u *)&g_14a1e8948 = v1;
    v2 = 0;
    do {
        v3 = sub_141b9a840((uint32_t)v2);
        sub_141b9a7c0(local_30, (uint32_t)v3);
        if (v1->f0xa_16 == 0) goto continue_b5;
        v4 = v1->f0x0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    continue_b5:
        v1->f0x0_64 = *(uint64_u *)local_30;
        v1->f0x8_32 = *(uint32_u *)&local_30[8];
        v1->f0x10_8 = *(uint8_t *)&local_30[16];
        v2 = v2 + 1;
        v1 = (void *)v1 + 24;
    } while (v2 != 17);
    return;
}

struct s_141b9a7c0_0 *sub_141b9a7c0(struct s_141b9a7c0_0 *a1, uint32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
        a1->f0x10_8 = 0;
    } else {
        v1 = (void *)sub_144d9c140(4, (int64_t)(int32_t)a2 << 2);
        a1->f0x0_64 = (uint64_t)v1;
        a1->f0x8_16 = a2;
        a1->f0xa_16 = a2;
        a1->f0x10_8 = 0;
        if (__builtin_expect(!!(a2 > 0xffff), 0)) {
            sub_140dcd300(a1, a2, (uint16_t)a2);
            v1 = (void *)a1->f0x0_64;
        }
        memset(v1, 0, (uint64_t)a2 << 2);
    }
    return a1;
}

int32_t sub_141b9a840(uint32_t a1)
{
    int32_t v1;

    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 > 15), 0)) {
        return 5;
    }
    switch ((uint64_t)v1) {
    case 0:
        return *(uint32_u *)&g_147c36440;
    case 1:
        return *(uint32_u *)&g_147c36450;
    case 2:
        return *(uint32_u *)&g_147c36460;
    case 3:
        return *(uint32_u *)&g_147c36470;
    case 4:
        return *(uint32_u *)&g_147c36480;
    case 5:
        return *(uint32_u *)&g_147c36490;
    case 6:
        return *(uint32_u *)&g_147c364a0;
    case 7:
        return *(uint32_u *)&g_147c364b0;
    case 8:
        return *(uint32_u *)&g_147c364c0;
    case 9:
        return *(uint32_u *)&g_147c36540;
    case 10:
        return *(uint32_u *)&g_147c364d0;
    case 11:
        return *(uint32_u *)&g_147c364e0;
    case 12:
        return *(uint32_u *)&g_147c364f0;
    case 13:
        return *(uint32_u *)&g_147c36510;
    case 14:
        return *(uint32_u *)&g_147c36520;
    case 15:
        return *(uint32_u *)&g_147c36530;
    default:
        __unreachable();
    }
}
