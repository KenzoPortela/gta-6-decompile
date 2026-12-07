#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/network/network_143e429c0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

uint64_t sub_1402eaeb0(void *a1, struct s_1402eaeb0_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t local_38[12];

    v1 = a5;
    sub_144e3af50(a1);
    v2 = a2->f0x8_32;
    v3 = a3 > 3 ? 0 : (uint32_t)a3;
    *(uint64_u *)local_38 = a2->f0x0_64;
    *(uint32_u *)&local_38[8] = v2;
    v4 = sub_143e429c0(local_38, v3, a4, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v1 == 1));
    *(uint32_u *)a1 = v4 != 0 ? (v3 << 29) | ((uint32_t)((v4 - *(uint64_u *)&g_1498cc2c8) >> 4) + 1) : 0x80000000;
    return v4;
}
