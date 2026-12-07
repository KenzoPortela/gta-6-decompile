#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141924dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_141924ff0.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_141924dc0(struct s_141924dc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v8, v9, v12, v13;
    struct s_141924dc0_32 *v3;
    struct s_141924dc0_33 *v4;
    struct s_141924dc0_38 *v6;
    struct s_141924dc0_37 *v7;
    void *v10;
    uint64_t v11, v14;
    struct s_141924dc0_34 *v15;
    struct s_141924dc0_35 *v16;
    struct s_141924dc0_36 *v17;
    uint128_t v18, v19, v20;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[32];

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = a2 & 3;
    v3 = (struct s_141924dc0_32 *)sub_144e63cf0(a1->f0x20_64, v1);
    if (v3 == NULL || v3->f0xc_8 != 4) {
        return v2;
    }
    v4 = (struct s_141924dc0_33 *)sub_144f03110(v1);
    if (v4 != NULL) {
        v5 = v4->f0x50_32;
        if (v5 == 0x1ffff) {
            v6 = (struct s_141924dc0_38 *)sub_14296bb30(v4->f0x8_64);
        } else {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v6 = (struct s_141924dc0_38 *)sub_14296bb30(v4->f0x8_64);
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = (struct s_141924dc0_38 *)sub_14296bb30(v4->f0x8_64);
            } else {
                v10 = (void *)v7->f0x0_64;
                v6 = (struct s_141924dc0_38 *)sub_14296bb30(v4->f0x8_64);
                if (v10 != NULL) {
                    v11 = sub_144da28f0(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156));
                    v12 = (uint8_t)v11 != 0 ? 2 : v2;
                    goto L_b8;
                }
            }
        }
        if (v6 == NULL) {
            v12 = v2;
        } else {
            v13 = v6->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v13) == 0) {
                v12 = v2;
            } else {
                v12 = sub_14158dea0(v13) == (uint64_t)a1 ? 2 : v2;
            }
        }
    } else {
        v14 = sub_1409629a0(a1);
        v12 = (uint8_t)v14 != 0 ? 2 : v2;
    }
L_b8:
    v15 = (struct s_141924dc0_34 *)sub_144fab120(v1);
    if (v15 == NULL) {
        return v12;
    }
    if ((uint8_t)sub_141924ff0(v15->f0x8_64) == 0) {
        return v12;
    }
    v16 = *(ptr_u *)&g_14ab56e38;
    if (v16 == NULL) {
        return v12;
    }
    v17 = (struct s_141924dc0_36 *)sub_1450f21c0(v16->f0x9c_32);
    if (v17 == NULL) {
        return v12;
    }
    if ((uint8_t)sub_144ead4e0(v17->f0x8_64, v17->f0x28_64) == 0) {
        return v12;
    }
    local_a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_a8, &local_88);
    local_b8 = *(uint128_t *)((void *)v16 + 112);
    sub_144dc3790(&local_b8, &local_98);
    v18 = v_fsub32x4(local_98, local_88);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
        return v12;
    }
    class_1462e68f0__vf71((struct class_1462e68f0 *)a1, local_58);
    class_1462e68f0__vf71((struct class_1462e68f0 *)v16, local_78);
    return (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_78, *(uint128_u *)&local_58[16]) & v_fcmp_ole32x4(*(uint128_t *)local_58, *(uint128_u *)&local_78[16])) & 7) == 0 ? 2 : v12;
}
