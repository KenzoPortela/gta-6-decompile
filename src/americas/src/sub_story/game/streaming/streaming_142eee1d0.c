#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eee1d0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/script/script_141c9b520.h"
#include "americas/src/sub_story/game/peds/peds_141d8ba50.h"
#include "americas/src/sub_story/game/peds/peds_141d8baf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cc430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145d20280.h"
#include "americas/src/sub_story/game/streaming/streaming_145d202a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d202c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d202e0.h"

void sub_142eee1d0(void)
{
    struct s_141c9b520_0 *v1;
    struct s_141c9b520_0 *v2;
    struct s_141c9b520_0 *v3;
    struct s_141c9b520_0 *v4;
    uint64_t v5, v6, v7;
    uint8_t local_20[24];

    *(ptr_u *)&g_1492dfb78 = (void *)&g_1463a9358;
    sub_141d8ba50();
    sub_141d8baf0();
    sub_141d8ba90();
    if (*(uint8_t *)&g_1492dfe40 == 1) {
        sub_145d20280(local_20);
        sub_140107cf0(local_20, &g_1492dfdc0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)&g_1492dfdc0 = 0;
        *(uint32_u *)&g_1492dfe38 = 0;
        *(uint32_u *)&g_1492dfe3b = 0;
        *(uint64_u *)(*(uint64_u *)&g_1492dfdb8 + 128) = 0;
        *(uint8_t *)&g_1492dfe40 = 0;
    }
    if (*(uint64_u *)&g_1492dfdb8 != 0) {
        v1 = *(ptr_u *)&g_149e58218;
        if (v1 != NULL) {
            sub_141c9b520(v1, 0x6036ab7c469d8c8a);
            sub_1428cc790(*(uint64_u *)&g_149e58218, 0x6036ab7c469d8c8a);
        }
    }
    *(uint64_u *)&g_1492dfdb8 = 0;
    if (*(uint8_t *)&g_1492dfdb0 == 1) {
        sub_145d202a0(local_20);
        sub_140107cf0(local_20, &g_1492dfd30, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)&g_1492dfd30 = 0;
        *(uint32_u *)&g_1492dfda8 = 0;
        *(uint32_u *)&g_1492dfdab = 0;
        *(uint64_u *)(*(uint64_u *)&g_1492dfd28 + 24) = 0;
        *(uint8_t *)&g_1492dfdb0 = 0;
    }
    if (*(uint64_u *)&g_1492dfd28 != 0) {
        v2 = *(ptr_u *)&g_149e58218;
        if (v2 != NULL) {
            sub_141c9b520(v2, 0x3966bc78e5dcaf5f);
            sub_1428cc790(*(uint64_u *)&g_149e58218, 0x3966bc78e5dcaf5f);
        }
    }
    *(uint64_u *)&g_1492dfd28 = 0;
    if (*(uint8_t *)&g_1492dfd20 == 1) {
        sub_145d202c0(local_20);
        sub_140107cf0(local_20, &g_1492dfca0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)&g_1492dfca0 = 0;
        *(uint32_u *)&g_1492dfd18 = 0;
        *(uint32_u *)&g_1492dfd1b = 0;
        *(uint64_u *)(*(uint64_u *)&g_1492dfc98 + 112) = 0;
        *(uint8_t *)&g_1492dfd20 = 0;
    }
    if (*(uint64_u *)&g_1492dfc98 != 0) {
        v3 = *(ptr_u *)&g_149e58218;
        if (v3 != NULL) {
            sub_141c9b520(v3, 0x7843ea8da226a2b9);
            sub_1428cc790(*(uint64_u *)&g_149e58218, 0x7843ea8da226a2b9);
        }
    }
    *(uint64_u *)&g_1492dfc98 = 0;
    if (*(uint8_t *)&g_1492dfc90 == 1) {
        sub_145d202e0(local_20);
        sub_140107cf0(local_20, &g_1492dfc10, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)&g_1492dfc10 = 0;
        *(uint32_u *)&g_1492dfc88 = 0;
        *(uint32_u *)&g_1492dfc8b = 0;
        *(uint64_u *)(*(uint64_u *)&g_1492dfc08 + 8) = 0;
        *(uint8_t *)&g_1492dfc90 = 0;
    }
    if (*(uint64_u *)&g_1492dfc08 != 0) {
        v4 = *(ptr_u *)&g_149e58218;
        if (v4 != NULL) {
            sub_141c9b520(v4, 0x49a575dc52d6eb6e);
            sub_1428cc790(*(uint64_u *)&g_149e58218, 0x49a575dc52d6eb6e);
        }
    }
    *(uint64_u *)&g_1492dfc08 = 0;
    *(uint32_u *)&g_1492dfbd4 = 0;
    v5 = *(uint64_u *)&g_1492dfbd8;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_1492dfbd0 = 0;
    *(uint64_u *)&g_1492dfbd8 = 0;
    sub_14019a120(&g_1492dfbc0);
    *(uint32_u *)&g_1492dfbb4 = 0;
    v6 = *(uint64_u *)&g_1492dfbb8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_1492dfbb0 = 0;
    *(uint64_u *)&g_1492dfbb8 = 0;
    *(uint32_u *)&g_1492dfba4 = 0;
    v7 = *(uint64_u *)&g_1492dfba8;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_1492dfba0 = 0;
    *(uint64_u *)&g_1492dfba8 = 0;
    return;
}
