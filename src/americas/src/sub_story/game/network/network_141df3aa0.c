#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df3aa0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfa250.h"

void sub_141df3aa0(struct s_141df3aa0_0 *a1)
{
    struct s_141df3aa0_32 *v1;
    uint8_t v2, v4, v20;
    uint32_t v3, v5, v6, v18;
    void *v7;
    struct s_141df3aa0_39 *v8;
    float v9, v21;
    bool v10, v11, v12, v22;
    struct s_141df3aa0_33 *v13;
    uint64_t v14;
    uint128_t v15, v16, v17;
    struct s_141df3aa0_35 *v19;

    v1 = (struct s_141df3aa0_32 *)sub_144da3240(*(uint64_u *)(a1->f0x8_64 + 64));
    v2 = 1;
    if (v1->f0xfa_8 == 1) {
        v3 = *(uint32_u *)(sub_144da3240(*(uint64_u *)(a1->f0x8_64 + 64)) + 156);
        if (sub_14506c3d0(v3) == 0) {
            v4 = 0;
        } else {
            v5 = *(uint32_u *)(sub_144da3240(*(uint64_u *)(a1->f0x8_64 + 64)) + 156);
            if ((*(uint8_t *)(sub_14506c3d0(v5) + 1664) & 0x10) != 0) {
                v4 = 0;
            } else {
                v6 = *(uint32_u *)(sub_144da3240(*(uint64_u *)(a1->f0x8_64 + 64)) + 156);
                v7 = (void *)sub_14506c3d0(v6);
                v8 = (struct s_141df3aa0_39 *)sub_144dd9c70(VCALL(v7, 44)(v7), 0x99896358);
                if (v8 != NULL) {
                    v2 = (uint32_t)f32_to_i64_trunc(v8->f0x14c4_f32 * 1000.0f) < 200;
                }
                v4 = *(uint8_t *)(a1->f0x8_64 + 0x39b9);
            }
        }
    } else {
        v4 = 0;
    }
    v9 = a1->f0xac0_f32;
    v10 = !f32_unordered(0.0f, v9);
    v11 = !f32_lessgreater(0.0f, v9);
    v12 = v4 != 0;
    if (!v12) {
        if ((v11 & v10 & v2) == 0) {
            return;
        }
    }
    v13 = *(ptr_u *)(a1->f0x8_64 + 64);
    v14 = v13->f0x174_64;
    v15 = v_shuffle32x4(insert128((uint128_t)v13->f0x170_32, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = *(uint32_u *)(sub_144da3240(v13) + 156);
    v19 = (struct s_141df3aa0_35 *)sub_144dd1230(v18);
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v20 = v19->f0x10_8;
    }
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.15f) || (v20 & 1) != 0 || (a1->f0xae8_8 & 1) != 0) {
        return;
    }
    if (!v12) {
        v21 = a1->f0xac0_f32;
        v22 = f32_unordered(v21, 0.0f);
        if (f32_lessgreater(v21, 0.0f) || v22) {
            return;
        }
        if (!(a1->f0xabc_f32 > 0.0f)) {
            return;
        }
    }
    sub_145bfa250(a1, v4); return;
}
