#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145bb2b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/peds_141a04400.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

void sub_145bb2b80(struct s_145bb2b80_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint8_t v1;
    uint8_t local_39;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
        local_39 = 0;
        if ((uint8_t)sub_141a04400(a2, a3, a4, &local_39) != 0) {
            v1 = local_39;
            if (*(uint32_u *)&g_1476d0544 != v1) {
                sub_145bb2c10(v1, f32_to_i32_trunc(as_f32((uint32_t)a4)));
            }
        }
    }
    return;
}

void sub_145bb2c10(uint8_t a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    sub_140004b40(&g_1476cf910);
    v1 = *(uint32_u *)&g_1476d0570;
    if (v1 == 10) {
        sub_1426368d0();
        v2 = *(uint32_u *)&g_1476d0570;
    } else {
        v2 = v1;
    }
    v3 = a1;
    *(uint32_u *)&g_1476d0570 = v2 + 1;
    *(uint32_u *)(g_1476d0548 + ((int64_t)(int32_t)v2 << 2)) = (a2 << 16) | v3;
    *(uint32_u *)&g_1476d0544 = v3;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1476cf910, a1); return;
}
