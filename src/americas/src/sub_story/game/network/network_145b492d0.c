#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b492d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/network/network_141d676a0.h"
#include "americas/src/sub_story/game/network/network_141d67710.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14206d0c0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_143a133c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145b492d0(void)
{
    sub_145b492e0(); return;
}

void sub_145b492e0(void)
{
    struct s_1415e6800_0 *v1;
    struct s_1415e6800_0 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_80[37];
    uint8_t local_58[60];

    v1 = (struct s_1415e6800_0 *)sub_144f97130(64);
    sub_14002fc20(v1);
    *(ptr_u *)&g_149165390 = v1;
    sub_141d20d40(v1, 2, 1, 136, 0, 0);
    v2 = (struct s_1415e6800_0 *)sub_144f97130(64);
    if (v2 != NULL) {
        sub_14002fc20(v2);
    }
    *(ptr_u *)&g_149165398 = v2;
    *(uint64_u *)local_58 = 0xffffffff00000000;
    *(uint64_u *)&local_58[8] = 0xffffffffffffffff;
    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint32_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[28] = 0x3f8000003f800000;
    *(uint64_u *)&local_58[52] = 0x100000000;
    *(ptr_u *)local_80 = local_58;
    *(uint64_u *)&local_80[8] = 60;
    *(uint128_u *)&local_80[16] = 0;
    *(uint64_u *)&local_80[29] = 0;
    *(uint128_u *)&local_58[36] = 0;
    sub_141d20d40(v2, 2, 513, 60, local_80, 0);
    sub_145b494b0();
    sub_141d676a0(&g_149165378, *(uint64_u *)&g_149165328, 72, *(uint32_u *)&g_149165324);
    sub_141d676a0(&g_149165380, *(uint64_u *)&g_149165338, 92, *(uint32_u *)&g_149165334);
    *(uint32_u *)&g_149165324 = 0;
    v3 = *(uint64_u *)&g_149165328;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149165334 = 0;
    *(uint64_u *)&g_149165328 = 0;
    *(uint32_u *)&g_149165320 = 0;
    v4 = *(uint64_u *)&g_149165338;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_149165338 = 0;
    *(uint32_u *)&g_149165344 = 0;
    *(uint32_u *)&g_149165330 = 0;
    v5 = *(uint64_u *)&g_149165348;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_149165348 = 0;
    *(uint32_u *)&g_149165340 = 0;
    return;
}

void sub_145b494b0(void)
{
    uint64_t v1;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_143a13500;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(uint128_t *)local_38 = 0;
    local_40 = (uint64_t)local_38;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_141d67710(local_28);
    sub_141d676a0(&g_149165388, *(uint64_u *)&local_38[8], 60, *(uint32_u *)local_38);
    *(uint32_u *)&local_38[4] = 0;
    v1 = *(uint64_u *)&local_38[8];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    return;
}
