#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1457838d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9300.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"

void sub_1457838d0(void)
{
    struct s_1457838d0_32 *v1;
    uint16_t v2;
    struct s_1415e6800_0 *v3;
    struct s_1415e6800_0 *v4;
    int32_t v5;
    struct class_1461e0360 *v6;
    v256_t v7;
    struct s_1406eb740_0 *v8;
    struct s_1406eb740_2 *v9;
    struct s_141d40f90_0 *v10;
    uint128_t v11;
    struct s_141d40f90_0 *v12;
    uint64_t v13, v14, v15, v16, v17;
    uint8_t local_198[32];
    uint8_t local_178[24];
    uint8_t local_154[36];
    uint8_t local_130[37];
    uint8_t local_108[37];
    uint8_t local_e0[37];
    uint8_t local_b8[48];
    uint8_t local_7c[68];

    v1 = (struct s_1457838d0_32 *)sub_141adcc20(((void *)("vfx_lightningStrike")), 0);
    *(ptr_u *)&g_149aa5b70 = v1;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_149aa5c8c = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x51420dcd);
    *(uint8_t *)&g_149aa5c8d = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xe222470c);
    *(uint8_t *)&g_149aa5c8e = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xf6901630);
    *(uint8_t *)&g_149aa5c8f = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x1df28fd9);
    *(uint16_u *)&g_149aa5c90 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x9e549b28, 3, 217);
    *(uint16_u *)&g_149aa5c92 = (uint16_t)sub_1408e8930(0x7f5319c9, 3);
    *(uint16_u *)&g_149aa5c98 = (uint16_t)sub_1408e8930(0xbc190880, 0);
    *(uint16_u *)&g_149aa5c9a = (uint16_t)sub_1408e8930(0x6478c03f, 0);
    *(uint16_u *)&g_149aa5c94 = (uint16_t)sub_1408e8930(0x111fbb8f, 0);
    *(uint16_u *)&g_149aa5c96 = (uint16_t)sub_1408e8930(0x378f4dbf, 0);
    *(uint16_u *)&g_149aa5c84 = (uint16_t)sub_1408e8930(0x5ae78023, 0);
    *(uint16_u *)&g_149aa5c86 = (uint16_t)sub_1408e8930(0xd3964356, 1);
    *(uint16_u *)&g_149aa5c88 = (uint16_t)sub_1408e8930(0x48171e8c, 1);
    *(uint16_u *)&g_149aa5c8a = (uint16_t)sub_1408e8930(0x1e94a207, 1);
    v3 = (struct s_1415e6800_0 *)sub_144f97130(64);
    sub_14002fc20(v3);
    *(ptr_u *)&g_149aa5b60 = v3;
    sub_141d20d40(v3, 3, 732, 28, 0, 0);
    v4 = (struct s_1415e6800_0 *)sub_144f97130(64);
    sub_14002fc20(v4);
    *(ptr_u *)&g_149aa5b68 = v4;
    sub_141d20d40(v4, 3, 732, 4, 0, 0);
    sub_145783de0();
    v5 = *(uint32_u *)&g_149aa5e00;
    *(uint64_u *)&local_e0[8] = (int64_t)v5 << 1;
    *(ptr_u *)local_e0 = (void *)&g_149aa5da0;
    *(uint128_u *)&local_e0[16] = 0;
    *(uint64_u *)&local_e0[29] = 0;
    v6 = (struct class_1461e0360 *)sub_144f97130(64);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)v6))->ctor_2();
    v6->f0x38_64 = 0;
    *(ptr_u *)&g_149aa5c60 = v6;
    v6->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    sub_141add5f0(((struct class_1461e0350 *)(v6)), (uint32_t)v5, 0, ((uint64_t)(local_e0)), 0);
    v7 = *(v256_t *)&g_14616fd20;
    *(uint32_u *)local_7c = 0;
    *(v256_u *)&local_7c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_7c[4] = v7;
    *(uint16_u *)&g_149aa5c82 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_7c)));
    *(uint16_u *)&g_149aa5c80 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_7c)));
    v8 = (struct s_1406eb740_0 *)sub_1406ebaa0(768, 16, 1, 0, 136, 0, 45, 0, 0);
    *(ptr_u *)&g_149aa5b78 = v8;
    v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149aa5b80));
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint64_u *)&g_149aa5b80 = ((uint64_u)(sub_1406eb740(v8, ((struct s_14005d3e0_1 *)(local_b8)), v9)));
    *(ptr_u *)local_108 = local_b8;
    *(uint64_u *)&local_108[8] = 48;
    *(uint128_u *)&local_108[16] = 0;
    *(uint64_u *)&local_108[29] = 0;
    *(v256_u *)local_b8 = v256(0x7fc000007fc00000, 0x7fc000007fc00000, 0x7fc000007fc00000, 0x7fc000007fc00000);
    *(v256_u *)local_198 = v256(0x7fc000007fc00000, 0x7fc000007fc00000, 0x7fc000007fc00000, 0x7fc000007fc00000);
    *(uint64_u *)&local_b8[32] = 0x7fc000007fc00000;
    *(uint64_u *)&local_b8[40] = 0x7fc000007fc00000;
    v10 = (struct s_141d40f90_0 *)sub_144f97130(120);
    sub_141c86e30(v10);
    *(ptr_u *)&g_149aa5b88 = v10;
    *(v256_u *)(((char *)((void *)v10)) + 88) = v256(0, 0, 0, 0);
    sub_141d40f90(v10, 2, 3, 16, 2, ((uint64_t)(local_108)), 2, 45, 0, 0);
    v11 = trunc128_256(*(v256_u *)local_198);
    *(ptr_u *)local_130 = local_178;
    *(uint64_u *)&local_130[8] = 24;
    *(uint128_u *)&local_130[16] = 0;
    *(uint64_u *)&local_130[29] = 0;
    *(uint128_t *)local_178 = v11;
    *(uint64_u *)&local_178[16] = 0x7fc000007fc00000;
    v12 = (struct s_141d40f90_0 *)sub_144f97130(120);
    sub_141c86e30(v12);
    *(ptr_u *)&g_149aa5b90 = v12;
    *(v256_u *)(((char *)((void *)v12)) + 88) = v256(0, 0, 0, 0);
    sub_141d40f90(v12, 2, 3, 8, 2, ((uint64_t)(local_130)), 2, 45, 0, 0);
    *(uint64_u *)local_154 = 0x1010100;
    *(uint128_u *)&local_154[12] = 0;
    *(uint64_u *)&local_154[28] = 0x4140000000000000;
    *(uint32_u *)&local_154[8] = 0x550101;
    v13 = sub_1412b9300(((struct s_140008d40_0 *)(local_154)));
    *(uint8_t *)&local_154[8] = 2;
    *(uint32_u *)&g_149aa5c68 = v13;
    *(uint16_u *)&local_154[10] = 85;
    v14 = sub_1412b9300(((struct s_140008d40_0 *)(local_154)));
    *(uint8_t *)&local_154[8] = 4;
    *(uint32_u *)&g_149aa5c6c = v14;
    *(uint16_u *)&local_154[10] = 85;
    v15 = sub_1412b9300(((struct s_140008d40_0 *)(local_154)));
    *(uint8_t *)&local_154[8] = 8;
    *(uint32_u *)&g_149aa5c70 = v15;
    *(uint16_u *)&local_154[10] = 85;
    v16 = sub_1412b9300(((struct s_140008d40_0 *)(local_154)));
    *(uint8_t *)&local_154[8] = 16;
    *(uint32_u *)&g_149aa5c74 = v16;
    *(uint16_u *)&local_154[10] = 85;
    v17 = sub_1412b9300(((struct s_140008d40_0 *)(local_154)));
    *(uint8_t *)&local_154[8] = 1;
    *(uint32_u *)&g_149aa5c78 = v17;
    *(uint16_u *)&local_154[10] = 21;
    *(uint32_u *)&g_149aa5c7c = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_154)));
    *(uint32_u *)&g_149aa5c9c = 3;
    return;
}

void sub_145783de0(void)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14616fd60;
    v2 = *(v256_t *)&g_14616fd80;
    *(v256_u *)&g_149aa5da0 = *(v256_t *)&g_14616fd40;
    *(v256_u *)&g_149aa5dc0 = v1;
    *(v256_u *)&g_149aa5de0 = v2;
    *(uint32_u *)&g_149aa5e00 = 48;
    return;
}
