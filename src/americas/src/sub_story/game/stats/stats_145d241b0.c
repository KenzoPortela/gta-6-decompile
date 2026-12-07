#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d241b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0090.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/audio/audio_1440c8bc0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_145d241b0(struct class_1463b0070 *a1)
{
    struct s_145d241b0_32 *v1;
    struct s_1410c0270_2 *v2;
    struct s_1410c0270_1 *v3;
    uint32_t v4;
    uint64_t v5, v7;
    struct s_145d241b0_33 *v6;
    struct s_1440c8bc0_0 *v8;
    uint8_t local_1b8[40];
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint8_t local_138[258];

    v1 = (struct s_145d241b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    sub_141778e60(a1, &local_190, &local_188);
    v2 = (struct s_1410c0270_2 *)local_188;
    v3 = (struct s_1410c0270_1 *)local_190;
    *(uint32_u *)&local_180[4] = 0;
    sub_1410c0270(local_180, v3, v2, (uint8_t)((a1->f0x138_32 & 8) >> 3));
    v4 = *(uint32_u *)&local_180[4];
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)(local_1b8 + (v5 << 3) + 64);
        if (v6 == NULL) goto continue_b7;
        if (v6->f0x8_32 == 0) goto continue_b7;
        if (v6->f0x28_64 == 0) goto continue_b7;
        *(uint16_u *)local_138 = 0;
        *(uint8_t *)&local_138[2] = 1;
        *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_138[72] = 0;
        *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[112] = 0;
        *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_138, 0, v1);
        if ((v6->f0x30_8 & 1) != 0) {
            v7 = ((void * (*)(FD_ANYARGS))sub_1404e2c40)(a1->f0x2c0_32, 0);
        } else {
            v7 = ((uint64_t (*)(FD_ANYARGS))sub_1416a4a50)(a1, 0);
        }
        sub_144ed0120(local_138, 1, v7);
        if ((uint8_t)sub_14519fae0(v6->f0x28_64, local_138) == 0) goto continue_b7;
        VCALL(v6, 5)(v6, v1);
        v8 = (struct s_1440c8bc0_0 *)sub_1450da490(v1->f0x9c_32);
        if (v8 != NULL) {
            sub_1440c8bc0(v8, v6->f0x8_32);
        }
        sub_142f7a330((void *)a1 + 2024, v6->f0x8_32);
    continue_b7:
        v5 = v5 + 1;
    } while (v4 != v5);
    return;
}
