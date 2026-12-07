#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14296fcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/renderer/renderer_142742750.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/scene/scene_142e04c10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"

int8_t sub_14296fcb0(uint64_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144f3aef0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = sub_14068e100(v1 + 1232, 65);
        if ((uint32_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14296fcf0(uint64_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144f3aef0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = sub_14068e100(v1 + 1232, 66);
        if ((uint32_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t class_146510420__vf2(uint64_t a1, struct s_14296fd30_1 *a2)
{
    struct s_14296fd30_32 *v1;
    uint64_t v2, v5, v6, v10, v11;
    uint32_t v3;
    struct s_14296fd30_33 *v4;
    struct s_14296fd30_34 *v7;
    uint16_t v8;
    void *v9;
    struct s_14296fd30_35 *v12;
    uint128_t v13, v14, v15;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14296fd30_32 *)sub_1403503d0(a2->f0x8_64);
    if (v1 == NULL) {
    L_b16:
        v2 = 0;
    L_b17:
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_14296fd30_33 *)sub_144fe0500(v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145264770(v3, 3) == 0) {
        return 0;
    }
    if (((uint64_t (*)(FD_ANYARGS))sub_144e58980)(v3, 3)   == 0) {
        return 0;
    }
    v5 = v4->f0x8_64;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14296fcf0)(v5, 3)   != 0) {
        return 0;
    }
    if ((uint8_t)sub_14296fcb0(v5) != 0) {
        return 0;
    }
    v6 = sub_144ef6280(v3);
    if (v6 != 0) {
        if ((*(uint8_t *)(v6 + 112) & 1) != 0 || (*(uint8_t *)(v6 + 252) & 1) != 0) {
            return 0;
        }
    }
    v7 = (struct s_14296fd30_34 *)sub_140083360(v4->f0x20_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x128_16;
    if (v8 == 0) {
        return 0;
    }
    v9 = (void *)v7->f0x120_64;
    v10 = ((uint64_t)v8 << 3) - 8;
    v11 = 0;
    for (;;) {
        v12 = *(ptr_u *)(v9 + v11);
        v13 = sub_142e04c10(v12, 0xffffffff);
        local_88 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_88, &local_68);
        VCALL(v12, 15)(v12, &local_78);
        v14 = v_fsub32x4(local_68, local_78);
        v15 = v_fmul32x4(v14, v14);
        if (as_f32((uint32_t)v13) * as_f32((uint32_t)v13) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) goto L_b16;
        v2 = sub_142dfd8d0(v12, v1->f0x9c_32);
        if ((uint8_t)v2 != 0) goto L_b17;
        if (v10 != v11) {
            v11 = v11 + 8;
        } else {
            break;
        }
    }
    goto L_b17;
}
