#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/peds/peds_1409b23c0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/physics/physics_1448b5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"

int32_t sub_1450498e0(struct s_1450498e0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145049920(a1->f0x10_32, a1->f0x20_64, a2);
    v2 = (uint32_t)sub_145049980(a1->f0x10_32, a1->f0x20_64, a2) * a3 + (uint32_t)v1;
    return v2;
}

int32_t sub_145049920(uint32_t a1, struct s_144e29fc0_0 *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_178[32];
    uint8_t local_158[320];

    v1 = sub_144e29fc0(a2);
    if (v1 == 0) {
        sub_141420e80(local_158, &g_14875843c);
        sub_141420f10(local_158, a1, 1);
        v2 = *(uint32_u *)(local_178 + ((uint64_t)a3 << 2) + 32);
    } else {
        v2 = *(uint32_u *)(v1 + ((uint64_t)a3 << 2));
    }
    return v2;
}

int32_t sub_145049980(uint32_t a1, struct s_144e29fc0_0 *a2, uint8_t a3)
{
    uint64_t v1;
    int64_t v2;
    uint32_t v3;
    uint8_t local_178[32];
    uint8_t local_158[320];

    v1 = sub_144e29fc0(a2);
    if (v1 == 0) {
        sub_141420e80(local_158, &g_14875843c);
        sub_141420f10(local_158, a1, 1);
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(local_178 + a3 + 292);
    } else {
        v2 = *(uint8_t *)(v1 + a3 + 260);
    }
    v3 = (uint32_t)sub_144d9f3c0(v2) >> 3;
    return v3;
}
