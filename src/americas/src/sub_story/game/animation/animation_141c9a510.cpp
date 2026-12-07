#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c9a510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afd00.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t class_14627fc10::vf97(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    bool v2;
    struct s_141c9a510_32 *v3;
    uint8_t v4;
    uint128_t v5, v6, v7;
    struct s_141c9a510_33 *v8;
    struct s_141111d60_0 *v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    v1 = sub_144f3aef0(a2->f0x9c_32);
    v2 = v1 == 0;
    if (!v2) {
        sub_145478af0(((void *)(v1 + 16)), 191, *(uint32_u *)&g_14abbef40);
    }
    v3 = (struct s_141c9a510_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v3 == NULL) {
        return 7;
    }
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_68);
    local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_58, &local_78);
    v4 = (uint8_t)sub_144e238f0(v3->f0x9c_32);
    if (v4 != 0) {
        v5 = v_fsub32x4(local_78, local_68);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_1414029f0(a2, 102, v3);
        }
    }
    v8 = (struct s_141c9a510_33 *)sub_14060e450(((struct class_14625ec90 *)(this)));
    if (v8 == NULL) {
        return 7;
    }
    sub_141c9a670(a2, v3, v8);
    if (((v4 ^ 1) | v2) == 0) {
        v9 = (struct s_141111d60_0 *)sub_144fe0500(v8->f0x9c_32);
        if (v9 != NULL) {
            if ((uint8_t)sub_141111d60(v9, 1) != 0) {
                sub_145478af0(((void *)(v1 + 16)), 264, *(uint32_u *)&g_14abbef40);
            }
        }
    }
    return 7;
}

void sub_141c9a670(struct s_141c9a670_0 *a1, struct s_141c9a670_1 *a2, struct s_141c9a670_2 *a3)
{
    struct s_144ffa120_0 *v1;
    struct s_141c9a670_32 *v2;
    uint8_t v3;
    bool v4;
    uint64_t v5, v12;
    uint128_t v6;
    struct s_141c9a670_33 *v7;
    struct s_141c9a670_34 *v8;
    struct s_141c9a670_35 *v9;
    struct s_141c9a670_36 *v10;
    void *v11;

    if ((uint8_t)sub_1454387b0(a3->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return;
    }
    v1 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141c9a670_32 *)sub_144ffa120(v1, a3);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x215_8 >> 1;
    v4 = (int32_t)v2->f0x208_32 < 3;
    v5 = sub_144fd53c0();
    v6 = sub_1452da5b0((uint32_t)v5, v2->f0x54_32);
    if ((v3 & v4) == 0) {
        if (!(1.0f >= as_f32((uint32_t)v6))) {
            return;
        }
    }
    v7 = (struct s_141c9a670_33 *)sub_144fab120(a2->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_14062de20(*(uint32_u *)v7->f0x1a0_64) == 0) {
        return;
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        return;
    }
    v8 = (struct s_141c9a670_34 *)sub_144da10f0(a2->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_141c9a670_35 *)sub_141460980(a1->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_141c9a670_36 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 132);
    if (v10 != NULL) {
        if (v10->f0xd8_f32 > 3.5f) {
            sub_14195f600(v9->f0x14_32, 96, 0);
            v11 = ((char *)((void *)v9)) + 20;
            v12 = 97;
            sub_14195f600(*(uint32_u *)v11, v12, 0); return;
        }
    }
    v11 = ((char *)((void *)v9)) + 20;
    v12 = 94;
    sub_14195f600(*(uint32_u *)v11, v12, 0); return;
}
