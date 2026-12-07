#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449d3360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3deb0.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/task/ai_1449d4940.h"
#include "americas/src/sub_story/game/task/ai_1449e11d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1449d3360(struct class_1466a8e70 *a1, struct s_1449d3360_1 *a2)
{
    uint64_t v1, v9, v27;
    struct s_1449d3360_32 *v2, *v25;
    struct s_1449d3360_33 *v3;
    bool v4;
    uint128_t v5, v8, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24;
    uint32_t v6, v16, v17, v18;
    int32_t v7;
    void *v26;
    uint16_t local_5a;
    uint128_t local_58;

    sub_144ecf9d0(a1);
    sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 0);
    sub_141a7e8e0(a1);
    sub_1449d7790(a1);
    v1 = sub_1449e11d0(a1, a2);
    if ((uint32_t)v1 != 3) {
        sub_14546c910(a1, (uint32_t)v1);
    } else {
        v2 = (struct s_1449d3360_32 *)a1->f0x20_64;
        if (((v2 == NULL) | (a1->f0x68_32 == 0)) != 1) {
            v3 = (struct s_1449d3360_33 *)sub_144e24670(a2->f0x9c_32);
            sub_1406492d0((void *)a1 + 1600, 0, 0);
            v4 = v3 == NULL;
            if (!v4) {
                if ((uint8_t)sub_144eb5740(a1->f0x644_16, a1->f0x64c_16) != 0) {
                    sub_1402f4050((void *)v3 + 7428, (void *)a1 + 1604);
                    sub_1406481d0(v3, (void *)a1 + 1604);
                }
            }
            sub_141a3deb0(a1, a2, v2);
            ((void (*)(FD_ANYARGS))sub_141a7fb80)(a1, a2, &local_5a,   &v5);
            sub_141a7e420(a1, f32_min_x86(a1->f0x1d4_f32, as_f32((uint32_t)v5)), local_5a);
            if (a1->f0x638_32 != 0) {
                v6 = a1->f0x634_32;
                v7 = v6 != 29 ? v6 + 1 : 0;
                if ((a1->f0x8fd_8 & 1) == 0) {
                    v8 = *(uint128_t *)((void *)a1 + ((int64_t)v7 << 5) + 624);
                    v9 = sub_140177fa0(a1->f0x1f0_32);
                    if ((int32_t)a1->f0x638_32 < 2) {
                        v10 = *(uint128_t *)(v9 + 64);
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        v14 = rsqrtps(v13);
                        v15 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), 0, 0, 1, 6, 3);
                    } else {
                        v16 = a1->f0x634_32;
                        v17 = ((uint64_t)((int64_t)(int32_t)(v16 + 2) * -2004318071) >> 32) + v16 + 2;
                        v18 = ((int32_t)v17 >> 4) + (v17 >> 31);
                        v19 = v_fsub32x4(*(uint128_t *)((void *)a1 + 624 + ((int64_t)(int32_t)(v16 + (uint64_t)((v18 << 1) - (v18 << 5)) + 2) << 5)), v8);
                        v14 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
                        v20 = v_shuffle32x4(v_shuffle32x4(v14, v19 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v19, 0, 1, -1, 5);
                        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v15 = v_fmul32x4(v20, rsqrtps(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))));
                    }
                    VCALL(a2, 138)(a2, &local_58, 0, v14);
                    v23 = v_fmul32x4(v_fsub32x4(local_58, v8), v15);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    if (0.5f >= f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24))) {
                        a1->f0x8fd_8 = a1->f0x8fd_8 | 1;
                    }
                }
                v25 = (struct s_1449d3360_32 *)a1->f0x20_64;
                if (((v25 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v25->f0xd0_32 & 0x7ff) != 479) {
                    v26 = NULL;
                } else {
                    v26 = (void *)v25->f0x508_64;
                }
                if (!v4 && v26 == NULL) {
                    v26 = (void *)v3->f0x700_64;
                }
                if (v26 != NULL) {
                    sub_1449d7ae0(a1, a2, v26, 1);
                }
            }
            if ((uint8_t)sub_1450c9840(a2) == 0) {
                sub_141a7d410(a1, a2);
            } else {
                v27 = sub_144ec2d10(a2->f0x9c_32);
                if (v27 != 0) {
                    sub_140647fe0(v27 + 120);
                }
            }
        } else {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    }
    sub_144ecf9b0();
    return;
}
