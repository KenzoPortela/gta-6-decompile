#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b97c80.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/scene/scene_1406ed200.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/camera/camera_140f64a30.h"
#include "americas/src/sub_story/game/renderer/renderer_141ceca60.h"
#include "americas/src/sub_story/game/scene/scene_141dac800.h"
#include "americas/src/sub_story/game/scene/scene_141dac810.h"
#include "americas/src/sub_story/game/scene/scene_141dac950.h"
#include "americas/src/sub_story/game/scene/scene_141dacb40.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/network/network_142be71e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

int32_t sub_145b97c80(uint32_t a1)
{
    struct s_145b97c80_32 *v1;
    uint32_t v2, v4;
    struct s_145b97c80_33 *v3;
    uint64_t v5, v6;

    if (__builtin_expect(!!(a1 != 32), 1)) {
        if (a1 == 2) {
            v1 = *(ptr_u *)&g_14abbeef0;
            v2 = (uint32_t)(sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x39958261, 1) + 3) & 0xfffffffc;
            ((void (*)(FD_ANYARGS))sub_141dac810)(&g_147c1cc20, v2, 97);
            v3 = *(ptr_u *)&g_14abbeef0;
            v4 = (uint32_t)(sub_1450cef40(v3->f0x8_64, v3->f0x10_32, 0xda140c85, 1) + 3) & 0xfffffffc;
            ((void (*)(FD_ANYARGS))sub_141dac810)(&g_147c1cc48, v4, 133);
            *(uint32_u *)&g_14926a98c = 0;
            *(uint64_u *)&g_14926a998 = 0;
            sub_141dac950();
        }
    } else {
        *(uint32_u *)&g_147c1ccb4 = 0;
        *(uint8_t *)&g_1498f14b8 = 1;
        v5 = *(uint64_u *)&g_147c1ccb8;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        *(uint64_u *)&g_147c1ccb8 = 0;
        *(uint32_u *)&g_147c1ccb0 = 0;
        sub_141dac800();
    }
    sub_145b97d80(a1);
    v6 = sub_1409d3e70(0xe26f5aaf, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    *(uint8_t *)&g_147c1efc0 = v6;
    return v6;
}

void sub_145b97d80(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 32), 1)) {
        sub_141dacb40(*(uint64_u *)&g_1498f14c0); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_145b97da0(); return;
}

void sub_145b97da0(void)
{
    struct s_145b97dd0_0 *v1;

    v1 = (struct s_145b97dd0_0 *)sub_144f97130(4848);
    if (v1 != NULL) {
        sub_145b97dd0(v1);
    }
    *(ptr_u *)&g_1498f14c0 = v1;
    return;
}

struct s_145b97dd0_0 *sub_145b97dd0(struct s_145b97dd0_0 *a1)
{
    void *v1;

    a1->f0x0_16 = 255;
    a1->f0x10_64 = 32;
    *(uint64_u *)((void *)a1 + 32) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 40) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 176) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 184) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 320) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 328) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 464) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 472) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 608) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 616) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 752) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 760) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 896) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 904) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1040) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1048) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1184) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1192) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1328) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1336) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1472) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1480) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1616) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1624) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1760) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1768) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1904) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 1912) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2048) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2056) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2192) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2200) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2336) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2344) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2480) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2488) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2624) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2632) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2768) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2776) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2912) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 2920) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 3056) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 3064) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 3200) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 3208) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 3344) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 3352) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 3488) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 3496) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 3632) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 3640) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 3776) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 3784) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 3920) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 3928) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 4064) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 4072) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 4208) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 4216) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 4352) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 4360) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 4496) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 4504) = 0x8080808080808080;
    a1->f0x12e0_8 = 0;
    v1 = (void *)a1 + 4640;
    *(v256_u *)((void *)a1 + 4777) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4768) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4736) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4704) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4672) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a1->f0x12d8_32 = 0;
    a1->f0x12d0_64 = 0;
    sub_141ceca60(v1);
    return a1;
}
