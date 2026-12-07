#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414214f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141add780.h"
#include "americas/src/sub_story/game/renderer/renderer_141adddf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ec64f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_141add270_0 *sub_14582f7a0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_141add270_0 *v1;
    uint64_t local_170;
    uint8_t local_168[320];

    v1 = (struct s_141add270_0 *)sub_144f97130(32);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    sub_144ec64f0(local_168);
    sub_14582f830(v1, local_168);
    sub_141add270(v1, a1);
    local_170 = *(uint64_u *)a3;
    sub_141add780(v1, local_168, a1, (uint8_t)a2, &local_170);
    return v1;
}

void sub_14582f830(void *a1, struct s_141adcfb0_0 *a2)
{
    uint64_t local_18;

    sub_141add060(a2, 6);
    sub_141add170(a2, 10);
    sub_141add310(a2);
    sub_141adcfb0(a2, 0);
    local_18 = (uint64_t)a2;
    *(uint64_u *)a1 = sub_144ec6510(1, &local_18, 0);
    return;
}

uint64_t sub_14582f890(uint64_t a1, uint64_t a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(a2 << 1, a1);
}

struct s_141add440_0 *sub_14582f8a0(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_141add440_0 *v2;
    uint64_t local_170;
    uint8_t local_168[320];

    v1 = a1;
    v2 = (struct s_141add440_0 *)sub_144f97130(32);
    if (v2 != NULL) {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
    }
    sub_144ec64f0(local_168);
    sub_14582f830(v2, local_168);
    sub_141add440(v2, a1, a2);
    local_170 = *(uint64_u *)a3;
    sub_141adddf0(v2, local_168, v1, a2, &local_170);
    return v2;
}
