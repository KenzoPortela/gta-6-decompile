#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14208c3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145724ae0.h"

int8_t sub_14208c3a0(struct s_14208c3a0_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2, v15, v17;
    void *v4;
    uint32_t v5, v9, v12, v13;
    struct s_14208c3a0_32 *v6;
    uint128_t v7;
    float v8;
    struct s_14208c3a0_33 *v10, *v14, *v16;
    struct s_145001f10_0 *v11;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = a1->f0x8_64;
    v2 = a1->f0x15ac_8;
    a1->f0x15ac_8 = 0;
    v3 = v1 & 0xfffffffffffffff0;
    v4 = (void *)(v3 + 156);
    v5 = *(uint32_u *)v4;
    if (sub_144dd1230(v5) != 0) {
        v6 = (struct s_14208c3a0_32 *)sub_144e63d10(v5);
        if (v6 != NULL) {
            v7 = sub_14534c240(v6->f0x8_64, v6->f0x9b0_32, 1);
            if (v2 != 0) {
                v8 = 0.01f;
            } else {
                v8 = 0.4f;
            }
            if (as_f32((uint32_t)v7) > v8) {
                local_58 = *(uint128_t *)(v3 + 112);
                sub_144dc3790(&local_58, local_38);
                if ((uint8_t)sub_145725370(local_38) <= 5) goto L_b15;
                if ((a1->f0x15ac_8 & 1) != 0) goto L_b11;
            }
        }
    }
    v9 = *(uint32_u *)v4;
    v10 = (struct s_14208c3a0_33 *)sub_144dd7510(v9);
    if (v10 == NULL) {
        v11 = (struct s_145001f10_0 *)sub_144e63d10(v9);
        if (v11 == NULL) {
            v12 = v9;
        } else {
            v10 = (struct s_14208c3a0_33 *)sub_145001f10(v11, 0, 1);
            if (v10 != NULL) goto L_b17;
            v12 = *(uint32_u *)v4;
        }
        v10 = (struct s_14208c3a0_33 *)sub_144dc05e0(v12, 0, 0);
        if (v10 == NULL || v10->f0x30_8 != 2) goto L_b11;
    }
L_b17:
    v13 = v10->f0x9c_32;
    v14 = (struct s_14208c3a0_33 *)sub_144e98ba0(v13);
    if (v14 != NULL) {
        v15 = v14->f0x10_8 >> 5;
    } else {
        v16 = (struct s_14208c3a0_33 *)sub_144dd1230(v13);
        if (v16 == NULL) goto L_b22;
        v15 = v16->f0x10_8;
    }
    if ((v15 & 1) != 0) {
        local_68 = *(uint128_t *)((void *)v10 + 112);
        sub_144dc3790(&local_68, local_48);
        v15 = (uint8_t)sub_145725370(local_48) > 5 ? 0 : (uint32_t)v15;
    }
    if ((v15 & 1) == 0) {
    L_b22:
        if (a1->f0x15a8_32 == 0) goto L_b11;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 144))(v10, 1)   == 0) goto L_b11;
        if ((uint32_t)sub_144dc06c0(a1->f0x15a8_32) > 1999) goto L_b11;
        a1->f0x15ac_8 = 1;
        goto L_b11;
    }
L_b15:
    a1->f0x15ac_8 = 1;
    a1->f0x15a8_32 = *(uint32_u *)&g_14abbef40;
L_b11:
    v17 = a1->f0x15ac_8;
    if (v17 == 0) {
        a1->f0x15a8_32 = 0;
    }
    return v2 != v17;
}
