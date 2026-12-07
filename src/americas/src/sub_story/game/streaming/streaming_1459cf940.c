#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cf940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254c0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1459cf940(struct s_1411254c0_0 *a1, void *a2)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint8_t local_38[16];

    ((void (*)(FD_ANYARGS))sub_1411254c0)(a1,   &v1);
    v2 = insert128(v1, as_u32(as_f32((uint32_t)v1) + 0.2f), 0, 32);
    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, local_38);
    return sub_1459cf9a0(local_38, a2, v2, v2);
}

int8_t sub_1459cf9a0(void *a1, void *a2, uint128_t a3, uint128_t a4)
{
    struct s_141668e50_1 *v1;
    uint8_t v2, v3;
    uint128_t v4, v5;
    uint64_t v6;
    uint8_t local_88[64];

    if (a2 != NULL) {
        v1 = (struct s_141668e50_1 *)VCALL(a2, 1)(a2);
        if (v1 == NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 19))(a2)   == 0) {
                v2 = 0;
                v3 = __clobbered_rcx;
                return v2 & v3;
            }
            VCALL(a2, 3)(a2, local_88);
            v4 = VCALL(a2, 10)(a2);
            VCALL(a2, 11)(a2,   &v5);
            v6 = sub_141668f90(a1, local_88, v4, v5, (uint32_t)a3, (uint32_t)a4, 0);
        } else {
            v6 = sub_141668e50(a1, v1, a3, a4, 0);
        }
        v2 = 1;
        v3 = v6;
        return v2 & v3;
    }
    return 0;
}
