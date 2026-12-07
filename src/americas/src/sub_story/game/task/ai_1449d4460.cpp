#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449d4460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/frontend/frontend_142e529b0.h"
#include "americas/src/sub_story/game/task/ai_1449d4940.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void sub_1449d4460(struct class_1466a8e70 *a1, struct s_1449d4460_1 *a2)
{
    struct s_1449d4460_32 *v1;
    uint32_t v2, v4, v14, v16, v17, v25, v28;
    void *v3, *v29;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v18, v19, v20, v21, v22, v23;
    uint64_t v6, v15, v27, v30, v31;
    int32_t v7;
    struct s_1449d4460_33 *v24;
    struct s_1449d4460_34 *v26;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[305];

    sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 1);
    v1 = (struct s_1449d4460_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        v2 = v1->f0x14_32;
        if (!((v2 >> 29) & 1)) {
            v1->f0x14_32 = v2 | 0x20000000;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 61);
            }
        }
    }
    v3 = ((char *)((void *)a1)) + 592;
    sub_140177fa0(a1->f0x1f0_32);
    local_198 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_142e529b0(((struct s_141880730_0 *)(v3)), &local_198);
    a1->f0x8fd_8 = a1->f0x8fd_8 | 1;
    if (a1->f0x638_32 != 0) {
        v4 = a1->f0x634_32;
        v5 = *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v4 != 29 ? v4 + 1 : 0) << 5) + 624);
        v6 = ((uint64_t)(sub_140177fa0(a1->f0x1f0_32)));
        v7 = a1->f0x638_32;
        if (v7 < 2) {
            v8 = *(uint128_t *)(v6 + 64);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0, 0, 1, 6, 3);
        } else {
            v14 = a1->f0x634_32;
            v15 = v7 + v14;
            v16 = ((uint64_t)((int64_t)(int32_t)((uint32_t)v7 + (uint64_t)v14 - 1) * -2004318071) >> 32) + v15 - 1;
            v17 = ((int32_t)v16 >> 4) + (v16 >> 31);
            v18 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 624 + ((int64_t)(int32_t)((v17 << 1) - (v17 << 5) + v15 - 1) << 5)), v5);
            v12 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
            v19 = v_shuffle32x4(v_shuffle32x4(v12, v18 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v18, 0, 1, -1, 5);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v13 = v_fmul32x4(v19, rsqrtps(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))));
        }
        VCALL(a2, 138)(a2, &local_188, 0, v12);
        v22 = v_fmul32x4(v_fsub32x4(local_188, v5), v13);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        a1->f0x8fc_16 = ((uint32_t)(0.5f > f32_max_x86(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v23))) << 8) | (a1->f0x8fc_32 & 0xfffffeff);
    }
    v24 = (struct s_1449d4460_33 *)sub_144e24670(a2->f0x9c_32);
    if (v24 != NULL) {
        sub_1449d7ae0(a1, a2, ((void *)(v24->f0x700_64)), 1);
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_146714218;
    *(uint128_t *)&local_178[48] = 0;
    v25 = a1->f0x140_32;
    *(uint32_u *)&local_178[64] = v25;
    *(uint32_u *)&local_178[88] = 0;
    *(uint128_u *)&local_178[72] = 0;
    *(uint32_u *)&local_178[92] = a1->f0x15c_32;
    *(uint32_u *)&local_178[96] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)&local_178[112] = 0;
    *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_178[144] = 0;
    *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_178[208] = 0;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_178[216] = 0;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_178[256] = 0;
    *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_178[288] = 0;
    *(uint8_t *)&local_178[304] = a1->f0x230_8;
    if ((!((v25 >> 18) & 1) | ((a1->f0x90e_8 & 2) == 0)) == 0) {
        *(uint32_u *)&local_178[64] = v25 & 0xfffbffff;
    }
    *(uint32_u *)&local_178[92] = 0;
    v26 = (struct s_1449d4460_34 *)sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_178)), 0);
    v27 = sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2);
    v28 = v26->f0x140_32;
    if ((uint8_t)v27 != (uint8_t)!((v28 >> 27) & 1)) {
        v26->f0x140_32 = ((uint32_t)((uint8_t)v27 ^ 1) << 27) | (v28 & 0xf7ffffff);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v26, 0);
    if ((a1->f0xd0_32 & 0xfe000000) != 0xc000000) {
        v29 = ((char *)((void *)a1)) + 1600;
        sub_14064c4e0(((struct s_1406492d0_0 *)(v29)));
        sub_1406492d0(((struct s_1406492d0_0 *)(v29)), 0, 0);
    }
    v30 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v30 != 0) {
        v31 = v30 + 0x3d38;
        sub_140bca730(((void *)(v31)), 4, 5, 0);
        sub_140bca730(((void *)(v31)), 5, 5, 0);
        sub_140bca730(((void *)(v31)), 3, 5, 0);
        sub_140bca730(((void *)(v31)), 0, 5, 0);
        sub_140bca730(((void *)(v31)), 1, 5, 0);
        if ((a1->f0x8fd_8 & 0x20) != 0) {
            sub_140bca730(((void *)(v31)), 7, 5, 0);
            sub_140bca730(((void *)(v31)), 1, 5, 0);
        }
    }
    return;
}
