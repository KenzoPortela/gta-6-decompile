#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d43620.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_145d43620(void)
{
    struct s_145d43620_32 *v1;

    v1 = (struct s_145d43620_32 *)sub_141adcc20("terrain_indirection_texture", 0);
    *(ptr_u *)&g_1487b33b0 = v1;
    *(uint8_t *)&g_1487b33b8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x29713f23);
    *(uint16_u *)&g_1487b33ba = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xc18d9f7f, 1, 35);
    *(uint16_u *)&g_1487b33bc = (uint16_t)sub_1408e8930(0xe2225a2e, 3);
    *(uint16_u *)&g_1487b33be = (uint16_t)sub_1408e8930(0x61280673, 3);
    *(uint16_u *)&g_1487b33c0 = (uint16_t)sub_1408e8930(0x6d011cad, 0);
    *(uint16_u *)&g_1487b33c2 = (uint16_t)sub_1408e8930(0x2cdb042b, 0);
    return;
}
