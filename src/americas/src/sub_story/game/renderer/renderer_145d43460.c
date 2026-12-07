#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d43460.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"

void sub_145d43460(void)
{
    struct s_145d43460_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1406eb740_0 *v4;
    struct s_1406eb740_2 *v5;
    struct s_1406eb740_0 *v6;
    uint8_t local_24[12];

    v1 = (struct s_145d43460_32 *)sub_141adcc20("terrain_geometry", 0);
    *(ptr_u *)&g_148420818 = v1;
    *(uint8_t *)&g_148420820 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x4593e16c);
    *(uint16_u *)&g_148420822 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xe2240c86, 3, 108);
    *(uint16_u *)&g_148420824 = (uint16_t)sub_1408e8930(0x5ca7cb60, 0);
    *(uint16_u *)&g_148420826 = (uint16_t)sub_1408e8930(0xe8737d37, 0);
    *(uint16_u *)&g_148420828 = (uint16_t)sub_1408e8930(0xfc4cc2ef, 0);
    *(uint16_u *)&g_14842082a = (uint16_t)sub_1408e8930(0xfe9d6abc, 0);
    *(uint16_u *)&g_14842082c = (uint16_t)sub_1408e8930(0xe50abbc8, 0);
    *(uint16_u *)&g_14842082e = (uint16_t)sub_1408e8930(0x65f9cf2e, 1);
    *(uint16_u *)&g_148420830 = (uint16_t)sub_1408e8930(0x43b2e72d, 1);
    v2 = *(uint64_u *)&g_148420838;
    v3 = (uint32_t)sub_144d9f3c0(42) >> 3;
    v4 = (struct s_1406eb740_0 *)sub_141d47da0(0x280028, 0x100000, (uint16_t)v3, 42, 136, 255, v2);
    *(ptr_u *)&g_148420838 = v4;
    v5 = *(ptr_u *)&g_148420840;
    *(uint64_u *)local_24 = 0xffffffff00000000;
    *(uint32_u *)&local_24[8] = 0;
    *(uint64_u *)&g_148420840 = sub_1406eb740(v4, local_24, v5);
    v6 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_148420848);
    *(ptr_u *)&g_148420848 = v6;
    *(uint64_u *)local_24 = 0xffffffff00000000;
    *(uint32_u *)&local_24[8] = 0;
    *(uint64_u *)&g_148420850 = sub_1406eb740(v6, local_24, *(uint64_u *)&g_148420850);
    *(uint8_t *)&g_148420868 = 1;
    return;
}
