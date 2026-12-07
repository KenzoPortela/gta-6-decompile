#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143f588b0.h"
#include "americas/src/sub_story/game/camera/camera_1403e36d0.h"
#include "americas/src/sub_story/game/task/ai_1406a7820.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fa7110.h"
#include "americas/src/sub_story/game/network/network_1420a8910.h"
#include "americas/src/sub_story/game/scene/scene_145047910.h"
#include "americas/src/sub_story/game/audio/audio_145590e60.h"

int8_t sub_143f588b0(struct s_141fa7110_0 *a1)
{
    struct s_143f588b0_32 *v1;

    sub_141fa7110(a1);
    v1 = *(ptr_u *)&g_149975268;
    sub_145590e60(v1->f0x20ec_32, v1->f0x20f0_64);
    sub_145047910(v1->f0x214c_32, v1->f0x2150_64);
    sub_1420a8910(v1->f0x208c_32, v1->f0x2090_64);
    sub_145590e60(v1->f0x20dc_32, v1->f0x20e0_64);
    sub_145047910(v1->f0x213c_32, v1->f0x2140_64);
    sub_1420a8910(v1->f0x207c_32, v1->f0x2080_64);
    sub_145590e60(v1->f0x20cc_32, v1->f0x20d0_64);
    sub_145047910(v1->f0x212c_32, v1->f0x2130_64);
    sub_1420a8910(v1->f0x206c_32, v1->f0x2070_64);
    sub_145590e60(v1->f0x20bc_32, v1->f0x20c0_64);
    sub_145047910(v1->f0x211c_32, v1->f0x2120_64);
    sub_1420a8910(v1->f0x205c_32, v1->f0x2060_64);
    sub_145590e60(v1->f0x20ac_32, v1->f0x20b0_64);
    sub_145047910(v1->f0x210c_32, v1->f0x2110_64);
    sub_1420a8910(v1->f0x204c_32, v1->f0x2050_64);
    sub_145590e60(v1->f0x209c_32, v1->f0x20a0_64);
    sub_145047910(v1->f0x20fc_32, v1->f0x2100_64);
    sub_1420a8910(v1->f0x203c_32, v1->f0x2040_64);
    sub_1406a7820(1, 0xffffffff);
    return 1;
}
