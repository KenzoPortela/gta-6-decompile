#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a65b20.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/audio/audio_1415615c0.h"
#include "americas/src/sub_story/game/audio/audio_1415618b0.h"
#include "americas/src/sub_story/game/audio/audio_14156a060.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a65cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"

void sub_141a65b20(struct s_141838c50_1 *a1, struct s_141a65b20_1 *a2, struct s_141a65b20_2 *a3)
{
    sub_141a65b80(a1, a2, a3);
    if ((a2->f0x2ea_8 & 2) != 0 && a3->f0x1a_16 != 0) {
        sub_143a02a70(a2, a1, (void *)a3 + 16); return;
    }
    sub_141838c50(a2, a1, 1); return;
}

void sub_141a65b80(struct s_141a65b80_0 *a1, struct s_141a65b80_1 *a2, struct s_141a65b80_2 *a3)
{
    uint128_t v1;
    void *v2;
    struct s_141a65b80_32 *v3;
    uint32_t v4, v6;
    int32_t v5;
    uint64_t v7;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3->f0x48_32;
    sub_14156a660(a3, &local_58);
    local_48 = v_shuffle32x4(local_58, v1, 0, 1, 2, 4);
    sub_141a65cb0(a1, a2, &local_48);
    v2 = (void *)a1 + 16;
    sub_141561800(v2, a3);
    a1->f0x11a_8 = ((a1->f0x60_64 != 0) << 1) | (a1->f0x11a_8 & 0xf9) | 4;
    if ((a2->f0x2e9_8 & 0x10) != 0) {
        v3 = (struct s_141a65b80_32 *)sub_140dda370(a2->f0x2a0_64);
        if (v3 == NULL) {
            a1->f0x11a_8 = a1->f0x11a_8 | 1;
            v4 = 0;
        } else {
            v5 = a1->f0x110_32;
            v6 = *(uint32_u *)(v3->f0x18_64 + ((uint64_t)(uint32_t)(~(v5 >> 31) & v5) << 2));
            a1->f0x11a_8 = a1->f0x11a_8 | 1;
            if (v6 > 255) goto L_b4;
            v4 = v6;
        }
        v7 = (uint64_t)a1 + ((uint64_t)(v4 >> 5) << 2) + 240;
        *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
    }
L_b4:
    if ((a1->f0xb4_8 & 0x20) != 0) {
        a1->f0x114_32 = a3->f0x74_32;
        if (a3->f0x8_64 != 0) {
            sub_1415618b0(v2, 0, a3); return;
        }
    }
    return;
}
