#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142927190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_140d30dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d9eca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_142927190(uint64_t a1)
{
    struct s_140cc26b0_3 *v1;
    uint8_t v2;
    struct s_141647200_0 *v3;
    struct s_141647630_2 *v4;
    uint64_t v5;
    struct s_140cc26b0_3 *v6;
    struct s_141647200_0 *v7;
    uint64_t local_a0;
    uint8_t local_98[28];
    uint8_t local_76[14];

    local_a0 = a1;
    *(uint8_t *)&g_1476b4592 = 1;
    sub_14501f4a0(local_76, 28, 512, 512, 1, 0, 255, 1, 1);
    v1 = *(ptr_u *)&g_1476b4508;
    *(uint32_u *)local_76 = 0x2000200;
    *(uint128_t *)local_98 = 0;
    v2 = *(uint8_t *)&local_76[13] | 0x10;
    *(uint8_t *)&local_76[13] = v2;
    *(uint8_t *)&local_76[7] = 28;
    v3 = (struct s_141647200_0 *)sub_140cc24a0(0, 0, v1, local_76, local_98, 0, 0, 1, 256);
    *(ptr_u *)&g_1476b4508 = v3;
    v4 = *(ptr_u *)&g_1476b4518;
    *(uint64_u *)local_98 = 2;
    *(uint64_u *)&local_98[8] = 15;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0x1c000000000000;
    *(uint64_u *)&g_1476b4518 = sub_141647200(v3, local_98, v4);
    v5 = local_a0;
    *(uint128_t *)local_98 = 0;
    v6 = *(ptr_u *)&g_1476b4510;
    *(uint32_u *)local_76 = 0x2000200;
    *(uint8_t *)&local_76[13] = v2;
    *(uint8_t *)&local_76[7] = 28;
    v7 = (struct s_141647200_0 *)sub_140cc24a0(v5, 0, v6, local_76, local_98, 0, 0, 1, 256);
    *(ptr_u *)&g_1476b4510 = v7;
    *(uint64_u *)local_98 = 2;
    *(uint64_u *)&local_98[8] = 15;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0x1c000000000000;
    *(uint64_u *)&g_1476b4520 = sub_141647200(v7, local_98, *(uint64_u *)&g_1476b4520);
    return;
}

void sub_142927340(void)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct class_146197d60 *v3;
    struct class_146197d60 *v4;

    if (*(uint8_t *)&g_1476b4592 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_1476b4518;
    if (v1 != NULL) {
        sub_141b78860(v1);
        *(uint64_u *)&g_1476b4518 = 0;
    }
    v2 = *(ptr_u *)&g_1476b4520;
    if (v2 != NULL) {
        sub_141b78860(v2);
        *(uint64_u *)&g_1476b4520 = 0;
    }
    v3 = *(ptr_u *)&g_1476b4508;
    if (v3 != NULL) {
        sub_14529c130(v3);
        *(uint64_u *)&g_1476b4508 = 0;
    }
    v4 = *(ptr_u *)&g_1476b4510;
    if (v4 != NULL) {
        sub_14529c130(v4);
        *(uint64_u *)&g_1476b4510 = 0;
    }
    return;
}

void sub_1429273d0(void)
{
    sub_142927340(); return;
}
