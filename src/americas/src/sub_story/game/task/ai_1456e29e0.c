#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1456e29e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"

void *sub_1456e29e0(struct s_1456e29e0_0 *a1)
{
    uint32_t v1, v3, v9, v11, v12;
    struct s_1456e29e0_32 *v2;
    struct s_14014da20_0 *v4;
    struct s_1456e29e0_33 *v5;
    struct s_144f01450_0 *v6;
    struct s_1456e29e0_34 *v7;
    struct s_1456e29e0_35 *v8;
    struct s_1456e29e0_36 *v10;
    uint64_t v13, v17;
    void *v14;
    struct s_144f01450_0 *v15;
    struct s_1456e29e0_37 *v16;
    struct s_1456e29e0_38 *v18;
    struct s_1456e29e0_39 *v19;
    struct s_144ffa120_0 *v20;
    struct s_1456e29e0_40 *v21;
    uint128_t v22, v23, v25;
    float v24;
    uint8_t local_68[2];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return NULL;
    }
    v2 = (struct s_1456e29e0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_14014da20_0 *)v2->f0x10e8_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = (struct s_1456e29e0_33 *)sub_14501bb00(v4, 0, 0);
            if (v5 != NULL) goto L_b24;
            v3 = a1->f0x9c_32;
        }
    }
    v6 = (struct s_144f01450_0 *)sub_144f013e0(v3);
    if (v6 != NULL) {
        sub_140133280(local_68, 1, 1);
        v7 = (struct s_1456e29e0_34 *)sub_144f01450(v6);
        if (v7 != NULL) {
            v5 = (struct s_1456e29e0_33 *)sub_144f200a0(v7->f0x68_32);
            if (v5 != NULL) {
                sub_140133500(*(uint8_t *)local_68, *(uint8_t *)&local_68[1]);
                goto L_b24;
            }
        }
        sub_140133500(*(uint8_t *)local_68, *(uint8_t *)&local_68[1]);
    }
    sub_145324580(local_68, a1);
    v8 = (struct s_1456e29e0_35 *)sub_145324560(local_68);
    if (v8 == NULL) {
        sub_145324a90(local_68);
        return NULL;
    }
    v9 = v8->f0xc_32;
    if (v9 == 0x1ffff) {
        sub_145324a90(local_68);
        return NULL;
    }
    v10 = *(ptr_u *)&g_14abb6918;
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) != 0) {
        sub_145324a90(local_68);
        return NULL;
    }
    if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
        sub_145324a90(local_68);
        return NULL;
    }
    v13 = v11 * v10->f0x8_32;
    v14 = (void *)v10->f0x0_64;
    sub_145324a90(local_68);
    if (v14 == NULL) {
        return NULL;
    }
    v5 = v14 + v13;
    v15 = (struct s_144f01450_0 *)sub_144f013e0(v5->f0x9c_32);
    if (v15 == NULL) {
        return NULL;
    }
    sub_140133280(local_68, 1, 1);
    v16 = (struct s_1456e29e0_37 *)sub_144f01450(v15);
    if (v16 == NULL) {
        sub_140133500(*(uint8_t *)local_68, *(uint8_t *)&local_68[1]);
        return NULL;
    }
    v17 = sub_144f200a0(v16->f0x68_32);
    sub_140133500(*(uint8_t *)local_68, *(uint8_t *)&local_68[1]);
    if (v17 != (uint64_t)a1) {
        return NULL;
    }
    v18 = (struct s_1456e29e0_38 *)sub_144da10f0(v5->f0x9c_32);
    if (v18 != NULL) {
        v19 = (struct s_1456e29e0_39 *)sub_1452e3580(v18->f0x650_64);
        if (v19 != NULL) {
            if ((v19->f0xd0_32 & 0x1fc0000) != 0x340000) {
                return NULL;
            }
        }
    }
L_b24:
    v20 = (struct s_144ffa120_0 *)sub_144f20050(v5->f0x9c_32);
    if (v20 != NULL) {
        v21 = (struct s_1456e29e0_40 *)sub_144ffa120(v20, a1);
        if (v21 == NULL) {
            return NULL;
        }
        if ((v21->f0x215_8 & 2) == 0 || (int32_t)v21->f0x208_32 > 1) {
            return NULL;
        }
    }
    local_48 = *(uint128_t *)((void *)v5 + 112);
    sub_144dc3790(&local_48, &local_28);
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, &local_38);
    v22 = v_fsub32x4(local_38, local_28);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = *(float_u *)&g_149aa416c;
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > v24 * v24) ? (void *)v5 : NULL;
}
