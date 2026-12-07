#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1421c1910.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/system/system_1423cf840.h"
#include "americas/src/sub_story/game/system/system_1423cf870.h"
#include "americas/src/sub_story/game/peds/peds_1424a67a0.h"
#include "americas/src/sub_story/game/task/ai_1424de3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e4f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e56b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef380.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/renderer_14261dc50.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/camera/camera_14265d2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/task/ai_142670f20.h"
#include "americas/src/sub_story/game/task/ai_14275b420.h"
#include "americas/src/sub_story/game/task/ai_142762ab0.h"
#include "americas/src/sub_story/game/peds/peds_142db3600.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/task/ai_143f586a0.h"
#include "americas/src/sub_story/game/task/ai_14404abd0.h"
#include "americas/src/sub_story/game/task/ai_14404d5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/audio/audio_14580d500.h"
#include "americas/src/sub_story/game/network/network_145ab6d70.h"

void sub_1421c1910(uint32_t a1)
{
    if (a1 == 4) {
        sub_1425e4f00();
        sub_14275fd50(); return;
    }
    if (a1 == 8) {
        sub_14404d5e0();
        sub_14265d2e0(8);
        sub_142664bd0();
        sub_143f587e0(); return;
    }
    if (a1 == 1) {
        sub_145ab6d70();
        sub_143234330();
        sub_14265d2e0(1);
        sub_142666cf0();
        sub_142762ab0();
        sub_1421c1a00();
        sub_1421c1b40();
        sub_1424a68c0();
        sub_1425ef380();
        sub_14261e3d0();
        sub_142621d90(1);
        sub_1425e56b0();
        sub_1435c8850();
        sub_143ae94e0();
        sub_14404abd0();
        sub_1424de3a0();
        sub_142619380();
        sub_143286c70(1);
        sub_142db3600();
        sub_143a8d4b0();
        sub_143aa2b40(1);
        sub_142671110(1);
        sub_14390d420(1);
        sub_1423cf870();
        sub_1423cf840();
        sub_1421c1c80();
        sub_143f58780(); return;
    }
    return;
}

uint64_t sub_1421c1a00(void)
{
    struct s_1421c1a00_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint64_t v3;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    local_48 = (uint64_t)&g_14a024230;
    sub_145350ed0(&local_48, local_58);
    v1 = *(ptr_u *)local_58;
    v2 = *(uint32_u *)&local_58[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return (uint64_t)v1;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_64);
        v4 = local_64;
        if (*(uint64_u *)sub_144da24a0(&g_14a024230, v4) == 0) goto continue_b6;
        if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14a024238, v4) != 0) goto continue_b6;
        sub_144d9edb0(*(uint32_u *)&g_14a024238, &local_60, v4);
        v5 = local_60 & 0xfffffff;
        sub_144da2320(((uint64_t)(v5 == 0xfffffff ? 0xffffffff : v5) << 2) + *(uint64_u *)&g_14abcc598, &local_5c);
        if (((uint8_t)sub_14503f550(&local_5c) & 0xf1) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a024238, &local_5c, v4);
            sub_144f665e0(local_5c);
        }
    continue_b6:
        sub_144eaa760(local_58);
        v1 = *(ptr_u *)local_58;
        v6 = *(uint32_u *)&local_58[8];
        v3 = v6;
    } while (((v6 != -1) | (v1 != NULL)) != 0);
    return (uint64_t)v1;
}

void sub_1421c1b40(void)
{
    struct s_1421c1b40_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint64_t v3;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    local_48 = (uint64_t)&g_147c21ac8;
    sub_145350ed0(&local_48, local_58);
    v1 = *(ptr_u *)local_58;
    v2 = *(uint32_u *)&local_58[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_64);
        v4 = local_64;
        if (*(uint64_u *)sub_144da24a0(&g_147c21ac8, v4) == 0) goto continue_b6;
        if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_147c21ad0, v4) != 0) goto continue_b6;
        sub_144d9edb0(*(uint32_u *)&g_147c21ad0, &local_60, v4);
        v5 = local_60 & 0xfffffff;
        sub_144da2320(((uint64_t)(v5 == 0xfffffff ? 0xffffffff : v5) << 2) + *(uint64_u *)&g_14abcc598, &local_5c);
        if (((uint8_t)sub_14503f550(&local_5c) & 0xf1) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_147c21ad0, &local_5c, v4);
            sub_144f665e0(local_5c);
        }
    continue_b6:
        sub_144eaa760(local_58);
        v1 = *(ptr_u *)local_58;
        v6 = *(uint32_u *)&local_58[8];
        v3 = v6;
    } while (((v6 != -1) | (v1 != NULL)) != 0);
    return;
}

void sub_1421c1c80(void)
{
    uint64_t v1;
    struct s_1421b9400_0 *v2;
    struct s_14580d500_0 *v3;

    *(uint32_u *)&g_1471277cc = 0;
    v1 = *(uint64_u *)&g_1471277d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&g_149a631e0;
    *(uint64_u *)&g_1471277d0 = 0;
    *(uint32_u *)&g_1471277c8 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = *(ptr_u *)&g_149975388;
    *(uint64_u *)&g_149a631e0 = 0;
    if (v3 != NULL) {
        sub_14580d500(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
    }
    *(uint64_u *)&g_149975388 = 0;
    return;
}
