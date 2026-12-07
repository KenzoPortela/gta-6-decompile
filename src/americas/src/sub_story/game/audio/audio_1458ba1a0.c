#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458ba1a0.h"
#include "americas/src/sub_story/game/task/ai_140691000.h"
#include "americas/src/sub_story/game/task/ai_140691060.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_14131de70.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ccc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5d690.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf780.h"
#include "americas/src/sub_story/game/physics/physics_1421143b0.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/animation/animation_14479eb00.h"
#include "americas/src/sub_story/game/task/ai_1452f5cd0.h"

uint64_t sub_1458ba1a0(struct s_141b5cb70_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_48;
    uint32_t local_3c;

    sub_141bcf780(a1, &local_48, 0xe27fd41c, 0, 0, 0);
    *(uint64_u *)&g_149e48a10 = local_48;
    sub_141bcf780(a1, &local_48, 0x290891dd, 0, 0, 0);
    *(uint64_u *)&g_149e48a18 = local_48;
    sub_141bcf780(a1, &local_48, 0xd547b49d, 0, 0, 0);
    *(uint64_u *)&g_149e48a20 = local_48;
    sub_141bcf780(a1, &local_48, 0x939567f9, 0, 0, 0);
    *(uint64_u *)&g_149e483a8 = local_48;
    sub_141bcf780(a1, &local_48, 0x97645ebe, 0, 0, 0);
    *(uint64_u *)&g_149e48778 = local_48;
    sub_141bcf780(a1, &local_48, 0x9285ae47, 0, 0, 0);
    v1 = local_48;
    local_3c = 0;
    *(uint64_u *)&g_149e48a28 = v1;
    sub_141b5ccc0(a1, &local_48, 0xc5618ae6, 0, &local_3c);
    *(uint64_u *)&g_149e482a8 = local_48;
    sub_141bcf780(a1, &local_48, 0x3a5fd0c4, 0, 1, 0);
    *(uint64_u *)&g_149e48a30 = local_48;
    sub_141b5cb70(a1, &local_48, 0x7e033264, 0, 0, 0);
    *(uint64_u *)&g_149e48a38 = local_48;
    sub_141b5cb70(a1, &local_48, 0xd4d256eb, 0, 0, 0);
    *(uint64_u *)&g_149e48a40 = local_48;
    sub_141b5cb70(a1, &local_48, 0x2b843421, 0, 0, 0);
    *(uint64_u *)&g_149e48a48 = local_48;
    sub_141b5cb70(a1, &local_48, 0x91950640, 0, 0, 0);
    *(uint64_u *)&g_149e48a50 = local_48;
    sub_141bcf780(a1, &local_48, 0xc7277ec8, 0, 0, 1);
    *(uint64_u *)&g_149e48780 = local_48;
    sub_141bcf780(a1, &local_48, 0x554cb49f, 0, 1, 0);
    *(uint64_u *)&g_149e48a58 = local_48;
    sub_141bcf780(a1, &local_48, 0xdc488d1a, 0, 1, 0);
    *(uint64_u *)&g_149e48a60 = local_48;
    sub_141bcf780(a1, &local_48, 0x82e4dade, 0, 1, 0);
    *(uint64_u *)&g_149e48a68 = local_48;
    sub_141b5cb70(a1, &local_48, 0x81e6e73, 0, 0, 0x40a00000);
    *(uint64_u *)&g_149e48a70 = local_48;
    sub_141b5cb70(a1, &local_48, 0x4b56b3f3, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e48a80 = local_48;
    sub_141b5cb70(a1, &local_48, 0x3717f4d, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e48a88 = local_48;
    sub_141b5cb70(a1, &local_48, 0xf18c05e4, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e48a90 = local_48;
    sub_141b5cb70(a1, &local_48, 0x173906f2, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e48a98 = local_48;
    sub_141b5cb70(a1, &local_48, 0x2b75c31f, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e48aa0 = local_48;
    sub_141b5cb70(a1, &local_48, 0x367203c5, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e48aa8 = local_48;
    sub_141b5cb70(a1, &local_48, 0x1db98b7a, 0, 0, 0x3f800000);
    *(uint64_u *)&g_149e48ab0 = local_48;
    sub_141bcf780(a1, &local_48, 0xf60e4e45, 0, 0, 0);
    *(uint64_u *)&g_149e48ab8 = local_48;
    sub_141bcf780(a1, &local_48, 0xf05f0ca8, 0, 1, 0);
    *(uint64_u *)&g_149e48ac0 = local_48;
    sub_141bcf780(a1, &local_48, 0xf8966728, 0, 0, 0);
    *(uint64_u *)&g_149e48ac8 = local_48;
    sub_141b5cb70(a1, &local_48, 0x4cc56d47, 0, 0, 0x3f800000);
    *(uint64_u *)&g_149e48ad0 = local_48;
    sub_141b5cb70(a1, &local_48, 0xfc510adc, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e48b20 = local_48;
    sub_141b5cb70(a1, &local_48, 0xdb298b9a, 0, 0, 0xbf800000);
    v2 = local_48;
    local_3c = 0;
    *(uint64_u *)&g_149e48b28 = v2;
    sub_141b5ccc0(a1, &local_48, 0x7490b1db, 0, &local_3c);
    v3 = local_48;
    local_3c = 0;
    *(uint64_u *)&g_149e48ad8 = v3;
    sub_141b5ccc0(a1, &local_48, 0x5ac61607, 0, &local_3c);
    *(uint64_u *)&g_149e48ae0 = local_48;
    sub_141bcf780(a1, &local_48, 0xc7d624b0, 1, 0, 0);
    *(uint64_u *)&g_149e48ae8 = local_48;
    sub_141bcf780(a1, &local_48, 0x1b095695, 1, 0, 0);
    *(uint64_u *)&g_149e48af0 = local_48;
    sub_141bcf780(a1, &local_48, 0x9bae2160, 1, 0, 0);
    *(uint64_u *)&g_149e48af8 = local_48;
    sub_141b5cb70(a1, &local_48, 0xa38c4cf1, 1, 0, 0x42c80000);
    *(uint64_u *)&g_149e48b00 = local_48;
    sub_141b5cb70(a1, &local_48, 0xa9638682, 1, 0, 0x42c80000);
    *(uint64_u *)&g_149e48b08 = local_48;
    sub_141b5cb70(a1, &local_48, 0x48bdef57, 1, 0, 0x42c80000);
    *(uint64_u *)&g_149e48b10 = local_48;
    sub_141bcf780(a1, &local_48, 0x8f8d9f7c, 1, 0, 0);
    v4 = local_48;
    *(uint64_u *)&g_149e48b18 = v4;
    return v4;
}
