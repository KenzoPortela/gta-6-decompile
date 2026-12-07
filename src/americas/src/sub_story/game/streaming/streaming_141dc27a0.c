#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc27a0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca6a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f5980.h"
#include "americas/src/sub_story/game/streaming/streaming_145b24c10.h"

int32_t sub_141dc27a0(struct s_141dc27a0_0 *a1, struct s_141dc27a0_1 *a2)
{
    struct s_141dc27a0_32 *v1;
    struct s_141dc27a0_1 *v2;
    uint64_t v3, v4;

    v1 = (struct s_141dc27a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        sub_1457f5980(v1);
        *(uint128_u *)((void *)v1 + 40) = 0;
    }
    v2 = (struct s_141dc27a0_1 *)a2->f0x0_64;
    v3 = sub_145b24c10((int8_t)a2->f0xf_8 < 0 ? (uint64_t)a2 : (v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14678d1bb), v1);
    if ((uint8_t)v3 == 0) {
        sub_142aca6a0((void *)v1 + 40);
        v4 = v1->f0x30_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        v3 = (uint32_t)v3;
    } else {
        a1->f0x10_64 = (uint64_t)v1;
    }
    return v3;
}
