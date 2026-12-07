#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_145d5d3d0(void)
{
    struct s_145d5d3d0_32 *v1;

    v1 = (struct s_145d5d3d0_32 *)sub_141adcc20("weathering", 0);
    *(ptr_u *)&g_1492acb68 = v1;
    *(uint8_t *)&g_1492acb70 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0xe71b0d34);
    *(uint16_u *)&g_1492acb72 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x6ca65d30, 3, 52);
    return;
}
