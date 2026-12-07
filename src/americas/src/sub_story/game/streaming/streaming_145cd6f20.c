#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14123ab30.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_145cd6f20(void)
{
    struct s_145cd6f20_32 *v1;
    uint16_t v2;
    void *v3;

    v1 = (struct s_145cd6f20_32 *)sub_141adcc20("water_underwater_mask_mesh_helper", 0);
    *(ptr_u *)&g_147b9a310 = v1;
    v2 = v1->f0xcf8_16;
    v3 = (void *)v1->f0xc80_64;
    *(uint8_t *)&g_1469476b6 = (uint8_t)sub_144f28cd0(v3, v2, 0xd91b5227);
    *(uint8_t *)&g_1469476b7 = (uint8_t)sub_144f28cd0(v3, v2, 0x83d3667f);
    *(uint8_t *)&g_1469476b8 = (uint8_t)sub_144f28cd0(v3, v2, 0xb7d73b6c);
    return;
}
