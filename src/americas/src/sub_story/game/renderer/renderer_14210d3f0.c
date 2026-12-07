#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210d3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t sub_14210d3f0(struct class_146663950 *a1)
{
    uint64_t v1;
    struct s_14210d3f0_32 *v2;
    struct s_144e409c0_0 *v3;
    struct s_140217560_1 *v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_58;
    uint8_t local_48[16];

    if ((a1->f0x1c1_8 & 2) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_14210d3f0_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_144e409c0_0 *)sub_1450bb780(v2->f0x9c_32);
    if (v3 != NULL && (a1->f0x1c8_8 & 4) == 0) {
        v4 = (struct s_140217560_1 *)a1->f0x10_64;
        if ((uint8_t)sub_140c8dcd0(v4, v2, 0x47bf9de2) != 0) {
            *(uint32_u *)local_48 = 0x40000000;
            *(uint64_u *)&local_48[8] = 0x500000000;
            sub_1409c7a60(local_48, 2.0f);
            *(uint32_u *)&local_48[4] = 0x3f000000;
            v5 = sub_144e2d5a0(local_48, v4, &local_58, 2, 0);
            sub_144e409c0(v3, &local_58);
            v6 = v_shuffle32x4(v_fmul32x4(local_58, *(uint128_u *)((void *)v2 + 80)), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v1 = (uint32_t)(v_fcmp_ole32x4((uint128_t)*(uint32_u *)&g_14a9518d0, v8) & v_fcmp_olt32x4(v8, v5));
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
