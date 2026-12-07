#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d610.h"
#include "americas/src/sub_story/game/script/script_1401964e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c38a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/script/script_141c3d3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145050010.h"
#include "americas/src/sub_story/game/vfx/vfx_14592e3f0.h"

void sub_145b1d610(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149d171c0;
    *(uint32_u *)&g_149d171b0 = 0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149d171c0 = 0;
    *(uint16_u *)&g_149d171c8 = 0;
    *(uint8_t *)&g_149d171d0 = 0;
    v2 = sub_144d9c140(8, 768);
    *(uint8_t *)&g_149d171d0 = 1;
    *(uint64_u *)&g_149d171c0 = v2;
    *(ptr_u *)&g_149f15e78 = (void *)&g_149ce48f0;
    *(ptr_u *)&g_149e38b30 = (void *)sub_1401964e0;
    sub_145b1d690(); return;
}

void sub_145b1d690(void)
{
    sub_145b1d6a0(); return;
}

void sub_145b1d6a0(void)
{
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0xe2e69b00;
    local_20 = (uint64_t)sub_1443dd660;
    sub_141c3d3d0(&g_149ce7d80, &local_24, &local_20);
    local_24 = 0xe2e69b00;
    local_20 = (uint64_t)sub_1443dd670;
    sub_14592e3f0(&g_149ce7d98, &local_24, &local_20);
    return;
}
