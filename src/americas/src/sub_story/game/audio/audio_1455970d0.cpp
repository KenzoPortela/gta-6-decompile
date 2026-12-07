#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455970d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81490.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146621d90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1455970d0_32 *v1;
    uint64_t v2;
    struct s_1455970d0_33 *v3;
    struct s_1455970d0_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v12, v13, v14;
    uint8_t v11;

    v1 = (struct s_1455970d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1455970d0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_1455970d0_34 *)v3->f0x10c8_64;
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = v_fmul32x4((uint128_t)this->f0x14_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v6 = v_select32x4(v_fcmp_ole32x4(0, v5), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v7 = v_fadd32x4(v6, v5);
    v8 = fmodf(v7, 6.2831855f);
    v9 = v_fsub32x4(v_shuffle32x4(v8, as_u128(fmodf(v_shuffle32x4(v7, v7, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v6);
    v10 = v_fcmp_ole32x4(v9, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v11 = movemask64x2(v_shuffle32x4(v10, v10, 0, 0, 5, 5));
    if ((v11 & 1) != 0) {
        v12 = 0x40490fdb;
    } else {
        v12 = v9;
    }
    if ((v11 & 2) != 0) {
        v13 = 0x40490fdb;
    } else {
        v13 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
    }
    v14 = v4->f0x1410_32;
    v2 = (uint32_t)(v_fcmp_ole32x4(v12, v14) & v_fcmp_olt32x4(v14, v13));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
