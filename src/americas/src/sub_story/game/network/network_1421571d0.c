#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421571d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30060.h"
#include "americas/src/sub_story/game/script/script_1418abb50.h"
#include "americas/src/sub_story/game/vfx/vfx_14574a4e0.h"
#include "americas/src/sub_story/game/audio/audio_1457f2d00.h"
#include "americas/src/sub_story/game/text/text_145829d40.h"
#include "americas/src/sub_story/game/audio/audio_1458b8220.h"
#include "americas/src/sub_story/game/physics/physics_145974480.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31330.h"

struct s_1421571d0_0 *sub_1421571d0(struct s_1421571d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_1407cc710(a1);
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x60_32 = a2;
    a1->f0x30_32 = a3;
    a1->f0x40_64 = (uint64_t)sub_1458b8220;
    a1->f0x48_64 = (uint64_t)sub_145974480;
    a1->f0x50_64 = (uint64_t)sub_145829d40;
    a1->f0x58_32 = a4;
    a1->f0x5c_32 = v1;
    a1->f0x38_64 = (uint64_t)sub_145f31330;
    sub_14574a4e0((void *)a1 + 16);
    sub_1457f2d00((void *)a1 + 32);
    sub_140c30060(a1, &g_14669f6a0);
    return a1;
}
