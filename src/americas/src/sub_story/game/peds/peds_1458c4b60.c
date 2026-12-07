#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c4b60.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/audio/audio_142054f90.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/peds/peds_1453d4600.h"
#include "americas/src/sub_story/game/peds/peds_1459d4340.h"
#include "americas/src/sub_story/game/peds/peds_145b81dd0.h"

void sub_1458c4b60(void)
{
    struct s_1412879e0_0 *v1;
    uint32_t v2, v3, v8, v10, v14, v20;
    struct s_1458c4b60_32 *v4;
    uint64_t v5, v6, v9, v11, v12, v15, v16, v17, v18, v21, v22;
    struct s_1458c4b60_33 *v7;
    struct s_1458c4b60_34 *v13;
    struct s_1458c4b60_35 *v19;
    void *v23;
    uint8_t local_48[8];
    uint64_t local_40;

    sub_144f61f00(local_48);
    v1 = (struct s_1412879e0_0 *)sub_141c03370(sub_144f61f30(*(uint32_u *)local_48), 0x30e7899f42f7876, 0);
    v2 = *(uint32_u *)&g_148fdce38;
    *(ptr_u *)local_48 = v1;
    sub_141a682b0(&g_148fdc8f8, 0x4738a5fff435b0a4, 0xa37b6922, local_48, 1, 24, 8, 0x80000000000000c1, v2);
    v3 = *(uint32_u *)&g_148fdc914;
    *(uint8_t *)&g_148fdc964 = *(uint8_t *)&g_148fdc964 | 0x80;
    *(uint64_u *)local_48 = 48;
    *(uint32_u *)&g_148fdce38 = v3;
    v4 = (struct s_1458c4b60_32 *)sub_14121e850(81);
    v5 = sub_1453d4600(v3, *(uint64_u *)&g_148fdc958, v4->f0x1c_32);
    v6 = sub_14082fec0(81, 0);
    v7 = (struct s_1458c4b60_33 *)sub_145b81dd0(v4->f0x28_64, v4->f0x30_32, (uint32_t)v6);
    v8 = (uint32_t)sub_14082fec0(81, 0) + (uint32_t)v5;
    v9 = (uint64_t)(uint32_t)sub_14165d4b0(sub_142054f90, v7->f0x0_32, local_48, v7->f0x18_32, 1, 0, 20, &g_148fdc8f8, v8) | 0xff00080000;
    v10 = (uint32_t)v5 + (uint32_t)sub_14082fec0(81, 0);
    sub_140a10490(*(uint64_u *)&g_148fdc950, v10, v9);
    v11 = sub_1453d3ce0(&g_148fdc8f8, v1, 0);
    *(uint64_u *)local_48 = 0;
    local_40 = 49;
    v12 = sub_1412879e0(v1, 0x6ab27f16, &local_40, local_48);
    if ((uint32_t)v11 != -1) {
        if ((uint32_t)v12 != -1) {
            v13 = *(ptr_u *)local_48;
            v14 = (uint32_t)v12 + (uint32_t)v11;
            v15 = v13->f0x18_32;
            local_40 = 49;
            v16 = sub_14165d4b0(sub_143758e60, v13->f0x0_32, &local_40, v15, 1, 1, 20, &g_148fdc8f8, v14);
            sub_140a10490(*(uint64_u *)&g_148fdc950, v14, (uint64_t)(uint32_t)v16 | 0xff00080000);
        }
    }
    v17 = sub_1453d3ce0(&g_148fdc8f8, v1, 0);
    *(uint64_u *)local_48 = 0;
    local_40 = 433;
    v18 = sub_1412879e0(v1, 0xfa15a6e7, &local_40, local_48);
    if ((uint32_t)v17 != -1) {
        if ((uint32_t)v18 != -1) {
            v19 = *(ptr_u *)local_48;
            v20 = (uint32_t)v18 + (uint32_t)v17;
            v21 = v19->f0x18_32;
            local_40 = 433;
            v22 = sub_14165d4b0(sub_143758f70, v19->f0x0_32, &local_40, v21, 2, 1, 20, &g_148fdc8f8, v20);
            sub_140a10490(*(uint64_u *)&g_148fdc950, v20, (uint64_t)(uint32_t)v22 | 0xff00080000);
        }
    }
    v23 = (void *)sub_1459d44a0();
    VCALL(v23, 1)(v23, &g_148fdc8f8);
    return;
}
