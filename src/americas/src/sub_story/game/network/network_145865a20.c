#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145865a20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/scene/scene_14097a890.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/peds/peds_141306b00.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4590.h"
#include "americas/src/sub_story/game/stats/stats_1418cd720.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ccc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf780.h"
#include "americas/src/sub_story/game/physics/physics_142113420.h"
#include "americas/src/sub_story/game/physics/physics_1421134b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142113610.h"
#include "americas/src/sub_story/game/physics/physics_1421139e0.h"
#include "americas/src/sub_story/game/physics/physics_142113f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/peds/peds_14479beb0.h"
#include "americas/src/sub_story/game/task/ai_1452f5cd0.h"

uint64_t sub_145865a20(struct s_141b5cb70_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_38;
    uint32_t local_2c;

    sub_141bcf780(a1, &local_38, 0x14afa681, 0, 0, 0);
    *(uint64_u *)&g_149e48870 = local_38;
    sub_141bcf780(a1, &local_38, 0xc4e2256a, 0, 0, 1);
    *(uint64_u *)&g_149e48878 = local_38;
    sub_141bcf780(a1, &local_38, 0xc0e61c6f, 0, 0, 0);
    *(uint64_u *)&g_149e48880 = local_38;
    sub_141bcf780(a1, &local_38, 0x7c51edaa, 0, 0, 0);
    *(uint64_u *)&g_149e48888 = local_38;
    sub_141bcf780(a1, &local_38, 0x3e93c2bb, 0, 0, 1);
    *(uint64_u *)&g_149e48890 = local_38;
    sub_141bcf780(a1, &local_38, 0x41b20c6c, 0, 0, 0);
    v1 = local_38;
    local_2c = 0;
    *(uint64_u *)&g_149e48768 = v1;
    sub_141b5ccc0(a1, &local_38, 0x4018326c, 0, &local_2c);
    v2 = local_38;
    local_2c = 0;
    *(uint64_u *)&g_149e48758 = v2;
    sub_141b5ccc0(a1, &local_38, 0xee921916, 0, &local_2c);
    v3 = local_38;
    local_2c = 0;
    *(uint64_u *)&g_149e48760 = v3;
    sub_141b5ccc0(a1, &local_38, 0x6d94449a, 0, &local_2c);
    v4 = local_38;
    local_2c = 0;
    *(uint64_u *)&g_149e48898 = v4;
    sub_141b5ccc0(a1, &local_38, 0x9b291e0b, 0, &local_2c);
    *(uint64_u *)&g_149e488a0 = local_38;
    sub_141bcf780(a1, &local_38, 0xff72b945, 0, 1, 0);
    *(uint64_u *)&g_149e488a8 = local_38;
    sub_141b5cb70(a1, &local_38, 0x4728b0c5, 0, 0, 0);
    *(uint64_u *)&g_149e488b0 = local_38;
    sub_141b5cb70(a1, &local_38, 0x4e4561d5, 0, 0, 0);
    *(uint64_u *)&g_149e488b8 = local_38;
    sub_141b5cb70(a1, &local_38, 0xa5c18076, 0, 0, 0);
    *(uint64_u *)&g_149e488c0 = local_38;
    sub_141b5cb70(a1, &local_38, 0x2ad45198, 0, 0, 0);
    *(uint64_u *)&g_149e488c8 = local_38;
    sub_141b5cb70(a1, &local_38, 0x1183b5e6, 0, 0, 0);
    *(uint64_u *)&g_149e488d0 = local_38;
    sub_141b5cb70(a1, &local_38, 0xf4318cfd, 0, 0, 0);
    *(uint64_u *)&g_149e488d8 = local_38;
    sub_141b5cb70(a1, &local_38, 0x9281c64a, 0, 0, 0);
    *(uint64_u *)&g_149e488e0 = local_38;
    sub_141b5cb70(a1, &local_38, 0xb0b8dc3, 0, 0, 0);
    *(uint64_u *)&g_149e488e8 = local_38;
    sub_141b5cb70(a1, &local_38, 0x9425b4e5, 0, 0, 0);
    *(uint64_u *)&g_149e488f0 = local_38;
    sub_141b5cb70(a1, &local_38, 0x644718a9, 0, 0, 0);
    *(uint64_u *)&g_149e488f8 = local_38;
    sub_141bcf780(a1, &local_38, 0xf8d6adbc, 0, 1, 0);
    *(uint64_u *)&g_149e48900 = local_38;
    sub_141b5cb70(a1, &local_38, 0x94b3da85, 0, 0, 0);
    *(uint64_u *)&g_149e48908 = local_38;
    sub_141b5cb70(a1, &local_38, 0x6cc2b597, 0, 0, 0);
    *(uint64_u *)&g_149e48910 = local_38;
    sub_141b5cb70(a1, &local_38, 0xb2c7a266, 0, 0, 0);
    *(uint64_u *)&g_149e48918 = local_38;
    sub_141b5cb70(a1, &local_38, 0x1e5e89cc, 0, 0, 0);
    *(uint64_u *)&g_149e48920 = local_38;
    sub_141b5cb70(a1, &local_38, 0x6e4e68f7, 0, 0, 0);
    *(uint64_u *)&g_149e48928 = local_38;
    sub_141b5cb70(a1, &local_38, 0xe5681e59, 0, 0, 0);
    *(uint64_u *)&g_149e48930 = local_38;
    sub_141bcf780(a1, &local_38, 0xe531410c, 0, 1, 0);
    *(uint64_u *)&g_149e48938 = local_38;
    sub_141b5cb70(a1, &local_38, 0xf84610bc, 0, 0, 0);
    *(uint64_u *)&g_149e48940 = local_38;
    sub_141b5cb70(a1, &local_38, 0x589bedb2, 0, 0, 0);
    *(uint64_u *)&g_149e48948 = local_38;
    sub_141b5cb70(a1, &local_38, 0x4c89ac39, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e48950 = local_38;
    sub_141b5cb70(a1, &local_38, 0xb37b784a, 0, 0, 0);
    *(uint64_u *)&g_149e48958 = local_38;
    sub_141b5cb70(a1, &local_38, 0x9dc32259, 0, 0, 0);
    *(uint64_u *)&g_149e48960 = local_38;
    sub_141b5cb70(a1, &local_38, 0x97316361, 0, 0, 0);
    *(uint64_u *)&g_149e48968 = local_38;
    sub_141b5cb70(a1, &local_38, 0xb2d78847, 0, 0, 0);
    *(uint64_u *)&g_149e48970 = local_38;
    sub_141b5cb70(a1, &local_38, 0xadc8e1b, 0, 0, 0);
    *(uint64_u *)&g_149e48978 = local_38;
    sub_141bcf780(a1, &local_38, 0x2494c481, 0, 0, 1);
    *(uint64_u *)&g_149e48770 = local_38;
    sub_141b5cb70(a1, &local_38, 0xa425aa31, 0, 0, 0);
    *(uint64_u *)&g_149e48980 = local_38;
    sub_141b5cb70(a1, &local_38, 0xb24f2bff, 0, 0, 0);
    *(uint64_u *)&g_149e48988 = local_38;
    sub_141b5cb70(a1, &local_38, 0x5e37f804, 0, 0, 0x459c4000);
    *(uint64_u *)&g_149e48990 = local_38;
    sub_141bcf780(a1, &local_38, 0xee8ab7ac, 0, 0, 0);
    *(uint64_u *)&g_149e48998 = local_38;
    sub_141bcf780(a1, &local_38, 0xdbaaa6cb, 0, 0, 0);
    *(uint64_u *)&g_149e489a0 = local_38;
    sub_141b5cb70(a1, &local_38, 0x24b14a4d, 0, 0, 0x44480000);
    *(uint64_u *)&g_149e489a8 = local_38;
    sub_141b5cb70(a1, &local_38, 0xf46c7460, 0, 0, 0);
    *(uint64_u *)&g_149e489b0 = local_38;
    sub_141b5cb70(a1, &local_38, 0x3c8e213f, 0, 0, 0);
    *(uint64_u *)&g_149e489b8 = local_38;
    sub_141b5cb70(a1, &local_38, 0xd9b9dc02, 0, 0, 0x447a0000);
    *(uint64_u *)&g_149e489c0 = local_38;
    sub_141b5cb70(a1, &local_38, 0x4de4404b, 0, 0, 0x3f800000);
    *(uint64_u *)&g_149e489c8 = local_38;
    sub_141bcf780(a1, &local_38, 0xb3070bc1, 1, 0, 1);
    *(uint64_u *)&g_149e489d0 = local_38;
    sub_141bcf780(a1, &local_38, 0x71bf1987, 1, 0, 1);
    *(uint64_u *)&g_149e489d8 = local_38;
    sub_141bcf780(a1, &local_38, 0x28fc49a, 1, 0, 1);
    *(uint64_u *)&g_149e489e0 = local_38;
    sub_141b5cb70(a1, &local_38, 0x70ea8089, 1, 0, 0x42c80000);
    *(uint64_u *)&g_149e489e8 = local_38;
    sub_141b5cb70(a1, &local_38, 0x38e05d1b, 1, 0, 0x42c80000);
    *(uint64_u *)&g_149e489f0 = local_38;
    sub_141b5cb70(a1, &local_38, 0x4dc2ace3, 1, 0, 0x42c80000);
    v5 = local_38;
    *(uint64_u *)&g_149e489f8 = v5;
    return v5;
}
