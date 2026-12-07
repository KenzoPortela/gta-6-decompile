#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14338bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140003300.h"
#include "americas/src/sub_story/game/peds/peds_140bb4750.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd350.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"

void sub_14338bfa0(float a1)
{
    uint64_t v1, v2;

    v1 = sub_140003300(0xca1d58f8);
    v2 = *(uint64_u *)&g_148758a20;
    *(uint64_u *)&g_148758a20 = v2 + 1;
    *(ptr_u *)&g_1492c7208 = (void *)&g_1492b6120 + v2;
    *(uint32_u *)&g_1492c7210 = (uint32_t)v1 + 6;
    *(uint64_u *)&g_1492c7220 = 0xffffffff00000000;
    *(uint64_u *)&g_1492c7214 = 0x1ffff0001ffff;
    *(uint32_u *)&g_1492c7228 = 0;
    *(v256_u *)&g_1492c7190 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1492c7238 = 0xbf800000;
    *(float_u *)&g_1492c7248 = a1;
    *(uint64_u *)&g_1492c7300 = 0;
    *(uint128_u *)&g_1492c72e4 = 0;
    *(uint8_t *)&g_1492c7310 = (*(uint8_t *)&g_1492c7310 & 0xc5) | 0x20;
    *(uint64_u *)&g_1492c7140 = sub_140bb4750(0xca1d58f8);
    *(uint8_t *)&g_1492c7320 = 1;
    return;
}
