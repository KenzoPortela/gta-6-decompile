#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/stats/stats_14026f040.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/system/system_140b205c0.h"
#include "americas/src/sub_story/game/network/network_14121da70.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/scene/scene_14528e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ea30.h"
#include "americas/src/sub_story/game/renderer/renderer_14552acc0.h"

void sub_140461e80(struct s_140461e80_0 *a1, uint8_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    struct s_140461e80_32 *rax;
    uint64_t v1, v7, v13;
    bool v2, v16, v18;
    uint32_t v3, v5, v8, v9, v19, v22, v24, v28;
    struct s_140461e80_33 *v4;
    void *v6;
    struct s_140461e80_35 *v10;
    uint8_t v11, v12;
    uint128_t v14, v20, v21;
    float v15, v17;
    struct s_14121dc50_0 *v23;
    struct s_14552acc0_0 *v25;
    struct s_14026f040_0 *v26;
    struct s_140461e80_34 *v27;
    uint8_t local_90[18];

    v1 = a1->f0x8_64;
    v2 = a2 == 0;
    if (v2) {
        v3 = a1->f0x10_32;
        v4 = (struct s_140461e80_33 *)(v1 & 0xfffffffffffffff0);
        if (((uint8_t)v3 & 2) == 0) {
            v5 = v3;
            v6 = (void *)a1 + 16;
            v7 = 0;
            goto L_b6;
        }
        v7 = v4->f0x9c_32;
        v6 = (void *)a1 + 16;
        v5 = v3;
    } else {
        if ((uint8_t)sub_14528e9b0(v1, 0, 0) != 0) {
            return;
        }
        v4 = (struct s_140461e80_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v8 = v4->f0x9c_32;
        rax = (struct s_140461e80_32 *)sub_144dc3fc0(v8);
        if ((uint8_t)(uint64_t)rax != 0) {
            return;
        }
        v9 = a1->f0x10_32;
        if ((v9 >> 10) & 1) {
            return;
        }
        if (((uint8_t)v9 & 2) != 0) {
            v5 = v9;
            v6 = (void *)a1 + 16;
            v7 = 0;
            goto L_b6;
        }
        v7 = v8;
        v6 = (void *)a1 + 16;
        v5 = v9;
    }
    rax = (struct s_140461e80_32 *)sub_144eb34d0((uint32_t)v7);
    if (rax != NULL) {
        v7 = (v7 & 0xffffffffffffff00) | 1;
        if ((rax->f0x10_8 & 2) != 0) goto L_b6;
    }
    v10 = (struct s_140461e80_35 *)v4->f0x38_64;
    v7 = (v7 & 0xffffffffffffff00) | 1;
    if (v10 != NULL && v10->f0x156_8 == 2) {
        *(uint64_u *)local_90 = 0;
        *(uint64_u *)&local_90[8] = 0xffffffff00000000;
        *(uint16_u *)&local_90[16] = 21;
        rax = (struct s_140461e80_32 *)sub_1402b4400(v10, local_90);
        v5 = *(uint32_u *)v6;
    }
L_b6:
    v11 = a6;
    v12 = a7;
    *(uint32_u *)v6 = ((-(uint32_t)v11 ^ v5) & 4) ^ (uint32_t)((v5 & 0xfffffffd) + ((uint64_t)a2 << 1));
    if (v12 != 0) {
        v13 = ((uint64_t)rax & 0xffffffffffffff00) | 1;
    } else {
        v13 = sub_14528e7f0(v4->f0x9c_32);
    }
    sub_140b20890(v4, (uint8_t)v13, 0);
    if (a3 == 0) {
        return;
    }
    if (v2) {
        if ((uint8_t)v7 == 0) {
            v14 = 0;
        } else {
            v15 = 0.0f;
            v14 = 0;
            a1->f0x54_f32 = v15;
        }
    } else {
        v16 = f32_unordered(as_f32((uint32_t)a4), 3.4028235e38f);
        v17 = as_f32(a5);
        if (!f32_lessgreater(as_f32((uint32_t)a4), 3.4028235e38f) && !v16) {
            a4 = sub_140461c60(v4->f0x20_64, v4->f0x9c_32, (uint16_t)a1->f0x10_32);
        }
        v18 = f32_unordered(v17, 3.4028235e38f);
        v19 = v4->f0x9c_32;
        if (!f32_lessgreater(v17, 3.4028235e38f) && !v18) {
            v17 = as_f32((uint32_t)sub_14528ea30(v19, 1));
        }
        if (v11 != 0) {
            a4 = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v17 = as_f32(as_u32(v17) ^ 0x80000000);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v19, v4->f0xfa_8,   &v20);
        v21 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < as_f32((uint32_t)v21)), 0, 32), v21, insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), as_f32((uint32_t)a4))), 0, 32));
        a1->f0x54_f32 = v17;
    }
    v22 = v4->f0x9c_32;
    if (*(uint8_t *)sub_14121dc30(v22) == 0) {
        v23 = (struct s_14121dc50_0 *)sub_144ec2d10(v22);
        if (v23 == NULL) {
            v24 = v22;
        } else {
            sub_14121dc50(v23, v14);
            v24 = v4->f0x9c_32;
        }
        v25 = (struct s_14552acc0_0 *)sub_14515d910(v24);
        if (v25 != NULL) {
            v26 = (struct s_14026f040_0 *)sub_14552acc0(v25, 30);
            if (v26 != NULL) {
                sub_14026f040(v26, v14);
                v24 = v4->f0x9c_32;
            }
        }
    } else {
        v24 = v22;
    }
    v27 = (struct s_140461e80_34 *)sub_144da0df0(v24);
    if (v27 == NULL) {
        return;
    }
    v28 = atomic_or32((uint64_t)&v27->f0x14_32, 32);
    return;
}
