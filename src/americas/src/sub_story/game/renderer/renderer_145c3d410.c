#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3d410.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b83c0.h"
#include "americas/src/sub_story/game/task/ai_14180d440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e719a0.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/task/ai_142d07810.h"

void sub_145c3d410(void)
{
    *(v256_t *)&g_149e42260 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e42280 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e422a0 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e422c0 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e422e0 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e42300 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e42320 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e42340 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e42360 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e42380 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e423a0 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e423c0 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e423e0 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e42400 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e42420 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_t *)&g_149e42440 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint32_u *)&g_149e42468 = 0;
    *(uint64_u *)&g_149e42460 = 0;
    *(v256_u *)&g_149e4246c = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e4248c = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e424ac = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e424cc = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e424ec = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e4250c = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e4252c = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e4254c = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e4256c = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e4258c = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e425ac = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e425cc = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e425ec = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e4260c = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e4262c = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&g_149e4264c = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint32_u *)&g_149e42a88 = 0;
    *(uint128_u *)&g_149e42678 = 0;
    *(uint128_u *)&g_149e4266c = 0;
    *(uint128_t *)&g_149e42b10 = 0;
    *(uint32_u *)&g_149e42b20 = 0;
    *(uint32_u *)&g_149e42b1c = 128;
    *(uint64_u *)&g_149e42bc0 = 0x8080808080808080;
    *(uint64_u *)&g_149e42bb0 = 4;
    *(uint64_u *)((void *)&g_149e42bc0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149e42d10 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149e42d10 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149e42e60 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149e42e60 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149e42fb0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149e42fb0 + 8) = 0x8080808080808080;
    *(v256_t *)&g_149e43100 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e43110 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149e43130 = 0x7fffffff;
    *(uint32_u *)&g_149e43138 = 0;
    *(uint64_u *)&g_149e43140 = 127;
    *(uint64_u *)&g_149e43148 = 127;
    *(uint32_u *)&g_149e43150 = 0;
    *(uint64_u *)&g_149e43158 = 127;
    *(uint64_u *)&g_149e43160 = 127;
    *(uint64_u *)&g_149e43170 = 127;
    *(uint64_u *)&g_149e43168 = 0xffffffff00000000;
    *(uint32_u *)&g_149e43178 = 0;
    *(uint64_u *)&g_149e43184 = 0x80000003e8;
    *(uint32_u *)&g_149e4318c = 0;
    *(uint64_u *)&g_149e43590 = 128;
    *(uint64_u *)&g_149e439a0 = 32;
    return;
}
