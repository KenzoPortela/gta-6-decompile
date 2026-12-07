#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd74f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b9800.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bde720.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_145cd74f0(void)
{
    struct s_145cd74f0_32 *v1;
    uint16_t v2, v4;
    void *v3;
    uint8_t v5;

    v1 = (struct s_145cd74f0_32 *)sub_141adcc20("water_micro_geom_distance_texture", 0);
    *(ptr_u *)&g_147bb4880 = v1;
    v2 = v1->f0xcf8_16;
    v3 = (void *)v1->f0xc80_64;
    *(uint8_t *)&g_1469483c3 = (uint8_t)sub_144f28cd0(v3, v2, 0xd91b5227);
    *(uint8_t *)&g_1469483c4 = (uint8_t)sub_144f28cd0(v3, v2, 0x32990056);
    *(uint16_u *)&g_147bb4888 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x3907bffd, 1, 86);
    *(uint16_u *)&g_147bb488a = (uint16_t)sub_1408e8930(0x364fad55, 1);
    *(uint16_u *)&g_147bb488c = (uint16_t)sub_1408e8930(0x8bd0fffd, 0);
    *(uint16_u *)&g_147bb488e = (uint16_t)sub_1408e8930(0x3b6929f6, 3);
    v4 = *(uint16_u *)&g_149dd6f40;
    v5 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&g_147bb4890 = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)&g_147bb4892 = v4;
    *(uint8_t *)&g_147bb4894 = v5;
    return;
}
