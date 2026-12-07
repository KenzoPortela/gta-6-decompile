#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3720.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1415060c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/task/ai_141cfaec0.h"
#include "americas/src/sub_story/game/weapons/weapons_141e777e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3590.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ec050.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed750.h"
#include "americas/src/sub_story/game/renderer/renderer_1428edf00.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f4510.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8810.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f9d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f9ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fa410.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc960.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fce90.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fced0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fd500.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fdf40.h"
#include "americas/src/sub_story/game/renderer/renderer_142902980.h"
#include "americas/src/sub_story/game/renderer/renderer_142906b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14290a210.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b260.h"
#include "americas/src/sub_story/game/audio/audio_14290b3f0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/text/text_145a7ec90.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

void sub_1425f3720(uint32_t a1)
{
    uint128_t v1;
    struct class_146194cc0 *v2;
    uint32_t local_c;

    if (__builtin_expect(!!(a1 == 4), 0)) {
        sub_1425e28a0(*(uint64_u *)&g_14ab730b8); return;
    }
    if (a1 == 8) {
        sub_1432be020(&g_147659998);
        ((void (*)(FD_ANYARGS))sub_1432be420)(152);
        ((uint64_t (*)(FD_ANYARGS))sub_1425f38f0)(152); return;
    }
    if (a1 != 1) {
        return;
    }
    sub_1432be300();
    sub_1432bdf50();
    sub_1428e8350();
    sub_1425d3440();
    sub_14290fe90();
    sub_1425e28e0();
    ((void (*)(FD_ANYARGS))sub_1428ec130)(  &v1);
    sub_14290a210(v1);
    sub_1428e6280();
    sub_1428f9ea0();
    sub_1428fd500();
    sub_142902980();
    sub_1428fce90();
    sub_1428ebba0();
    sub_1428edf00();
    sub_142908490();
    sub_1428f6170();
    sub_1428fdf40();
    sub_14290b260();
    sub_145bcaf40();
    sub_1428fced0(sub_1425f3590);
    local_c = 0x4e292d31;
    sub_1423d7af0(&g_147b977b8, &local_c);
    sub_1423d7970(&g_147b977b8);
    sub_145bca220();
    sub_1428f8810();
    *(uint64_u *)&g_147b977a8 = 0;
    *(uint64_u *)&g_14876f960 = 0;
    *(uint64_u *)&g_147b97548 = 0;
    *(uint64_u *)&g_148fcfc48 = 0;
    *(uint64_u *)&g_147b97550 = 0;
    sub_1428fc2d0();
    sub_1428425a0();
    if (*(uint64_u *)&g_14765a650 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        v2->vt->vf28(v2, &g_14765a648);
        *(uint128_u *)&g_14765a648 = 0;
    }
    sub_14290b3f0();
    sub_1428fc980();
    sub_1428fa410();
    sub_1428f9e40();
    sub_1425f3890();
    sub_1428ed950(&g_14765a670); return;
}

void sub_1425f3890(void)
{
    if (*(uint8_t *)&g_148770340 == 1) {
        sub_1425f3930();
        sub_1424957b0(&g_1476b8fc8);
        sub_1424957b0(&g_1476b8fc0);
        sub_1424957b0(&g_1476b8fd8);
        sub_1424957b0(&g_1476b8fd0);
    }
    *(uint64_u *)&g_148770150 = 0;
    return;
}

uint64_t sub_1425f38f0(void)
{
    sub_145a7ec90();
    return ((uint64_t (*)(FD_ANYARGS))sub_1425f3910)();
}

void sub_1425f3910(void)
{
    *(uint32_u *)&g_1478d545c = 0;
    *(uint8_t *)&g_1478d5458 = 0;
    return;
}

void sub_1425f3930(void)
{
    struct s_144fb0380_0 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;
    struct class_146197d60 *v4;

    v1 = *(ptr_u *)&g_148770160;
    if (v1 != NULL) {
        sub_144fb0380(v1);
        *(uint64_u *)&g_148770160 = 0;
    }
    v2 = *(ptr_u *)&g_148770170;
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_148770170 = 0;
    }
    v3 = *(ptr_u *)&g_148770188;
    if (v3 != NULL) {
        sub_14529c130(v3);
        *(uint64_u *)&g_148770188 = 0;
    }
    v4 = *(ptr_u *)&g_1487701a0;
    if (v4 != NULL) {
        sub_14529c130(v4);
        *(uint64_u *)&g_1487701a0 = 0;
    }
    return;
}
