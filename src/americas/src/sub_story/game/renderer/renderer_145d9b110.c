#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b110.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

void sub_145d9b110(void)
{
    struct s_140cc26b0_3 *v1;
    struct s_1416471a0_0 *v2;
    struct s_140cc26b0_3 *v3;
    struct s_1416471a0_0 *v4;
    struct s_1406eb740_0 *v5;
    struct s_1406eb740_2 *v6;
    struct s_1406eb740_0 *v7;
    struct s_1406eb740_2 *v8;
    uint8_t local_68[16];
    uint64_t local_50;
    uint8_t local_46[14];

    *(uint128_t *)local_68 = 0;
    sub_14501f4a0(local_46, 3, 128, 128, 1, 0, 0, 1, 1);
    v1 = *(ptr_u *)&g_14aaf6b68;
    local_50 = 0;
    v2 = (struct s_1416471a0_0 *)sub_140cc2520(0, &local_50, v1, local_46, local_68, 1, 0, 168, 0, 0);
    if (v2 != NULL) {
        *(uint64_u *)&g_14aaf6ba0 = sub_1416471a0(v2, *(uint64_u *)&g_14aaf6ba0);
    }
    *(ptr_u *)&g_14aaf6b68 = v2;
    *(uint128_t *)local_68 = 0;
    sub_14501f4a0(local_46, 3, 128, 1, 1, 0, 0, 1, 1);
    v3 = *(ptr_u *)&g_14aaf6b70;
    local_50 = 0;
    v4 = (struct s_1416471a0_0 *)sub_140cc2520(0, &local_50, v3, local_46, local_68, 1, 0, 168, 0, 0);
    if (v4 != NULL) {
        *(uint64_u *)&g_14aaf6ba8 = sub_1416471a0(v4, *(uint64_u *)&g_14aaf6ba8);
    }
    *(ptr_u *)&g_14aaf6b70 = v4;
    v5 = (struct s_1406eb740_0 *)sub_1406ebaa0(512, 12, 1, 0, 136, 0, 45, 0, 0);
    v6 = *(ptr_u *)&g_14aaf6b78;
    *(uint64_u *)local_68 = 0xffffffff00000000;
    *(uint32_u *)&local_68[8] = 0;
    *(uint64_u *)&g_14aaf6b78 = sub_1406eb740(v5, local_68, v6);
    v7 = (struct s_1406eb740_0 *)sub_141d47da0(0x1d001c, 8192, 20, 0, 0, 45, 0);
    v8 = *(ptr_u *)&g_14aaf6b80;
    *(uint64_u *)local_68 = 0xffffffff00000000;
    *(uint32_u *)&local_68[8] = 0;
    *(uint64_u *)&g_14aaf6b80 = sub_1406eb740(v7, local_68, v8);
    return;
}
