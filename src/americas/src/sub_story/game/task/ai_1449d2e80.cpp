#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449d2e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/frontend/frontend_142e529b0.h"
#include "americas/src/sub_story/game/task/ai_1449d4940.h"
#include "americas/src/sub_story/game/task/ai_1449e12b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/renderer/renderer_145819e30.h"

void sub_1449d2e80(struct class_1466a8e70 *a1, struct s_1449d2e80_1 *a2)
{
    struct s_1449d2e80_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v17, v26, v39, v40;
    bool v6;
    uint32_t v7, v13, v15, v25, v27, v28, v37;
    void *v9, *v10, *v12, *v14, *v36, *v38;
    uint128_t v16, v19, v20, v21, v22, v23, v24, v29, v30, v31, v32, v33, v34;
    int32_t v18;
    struct s_1449d2e80_33 *v35;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[305];

    sub_14581a180(a1);
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_188))->ctor();
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = a1->f0x140_32;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[88] = 0;
    *(uint32_u *)&local_188[92] = a1->f0x15c_32;
    *(uint32_u *)&local_188[96] = 0;
    *(uint8_t *)&local_188[100] = 0;
    *(uint128_t *)&local_188[112] = 0;
    *(uint128_t *)&local_188[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_188[144] = 0;
    *(uint8_t *)&local_188[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_188[208] = 0;
    *(uint128_t *)&local_188[192] = 0;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_188[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_188[216] = 0;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_188[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_188[256] = 0;
    *(uint128_t *)&local_188[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_188[288] = 0;
    *(uint8_t *)&local_188[304] = a1->f0x230_8;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466bf8f0 *)((struct class_1466bf8f0 *)v10))->ctor(((struct s_140fdecc0_1 *)(local_188)), 0, 0);
            v11 = sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2);
            v12 = ((char *)(v10)) + 320;
            v13 = *(uint32_u *)v12;
            if ((uint8_t)v11 != (uint8_t)!((v13 >> 27) & 1)) {
                *(uint32_u *)v12 = ((uint32_t)((uint8_t)v11 ^ 1) << 27) | (v13 & 0xf7ffffff);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            sub_1449e12b0(((struct class_1466bf8f0 *)(v10)));
            sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 1);
            v14 = ((char *)((void *)a1)) + 592;
            sub_140177fa0(a1->f0x1f0_32);
            local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_142e529b0(((struct s_141880730_0 *)(v14)), &local_1a8);
            a1->f0x8fd_8 = a1->f0x8fd_8 | 1;
            if (a1->f0x638_32 != 0) {
                v15 = a1->f0x634_32;
                v16 = *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v15 == 29 ? 0 : v15 + 1) << 5) + 624);
                v17 = ((uint64_t)(sub_140177fa0(a1->f0x1f0_32)));
                v18 = a1->f0x638_32;
                if (v18 < 2) {
                    v19 = *(uint128_t *)(v17 + 64);
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = rsqrtps(v22);
                    v24 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19), 0, 0, 1, 6, 3);
                } else {
                    v25 = a1->f0x634_32;
                    v26 = v18 + v25;
                    v27 = ((uint64_t)((int64_t)(int32_t)((uint32_t)v18 + (uint64_t)v25 - 1) * -2004318071) >> 32) + v26 - 1;
                    v28 = ((int32_t)v27 >> 4) + (v27 >> 31);
                    v29 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 624 + ((int64_t)(int32_t)((v28 << 1) - (v28 << 5) + v26 - 1) << 5)), v16);
                    v23 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
                    v30 = v_shuffle32x4(v_shuffle32x4(v23, v29 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v29, 0, 1, -1, 5);
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v24 = v_fmul32x4(v30, rsqrtps(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))));
                }
                VCALL(a2, 138)(a2, &local_198, 0, v23);
                v33 = v_fmul32x4(v_fsub32x4(local_198, v16), v24);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                a1->f0x8fc_16 = ((uint32_t)(0.5f > f32_max_x86(as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v34))) << 8) | (a1->f0x8fc_32 & 0xfffffeff);
            }
            v35 = (struct s_1449d2e80_33 *)sub_144e24670(a2->f0x9c_32);
            v36 = *(ptr_u *)(((char *)(v10)) + 1288);
            if (v36 == NULL) {
                if (v35 == NULL) goto L_b24;
                v36 = (void *)v35->f0x700_64;
            } else if (v35 == NULL) {
                sub_1449d7ae0(a1, a2, v36, 1);
                goto L_b24;
            }
            v37 = v35->f0x14_32;
            if (!((v37 >> 29) & 1)) {
                v35->f0x14_32 = v37 | 0x20000000;
                if ((v35->f0x30_64 | v35->f0x20_64) != 0) {
                    ((fn_t)v35->f0x38_64)(((char *)((void *)v35)) + 32, 61, v36);
                }
            }
            if (v36 != NULL) {
                sub_1449d7ae0(a1, a2, v36, 1);
            }
        L_b24:
            v38 = ((char *)((void *)a1)) + 1600;
            sub_14064c4e0(((struct s_1406492d0_0 *)(v38)));
            sub_1406492d0(((struct s_1406492d0_0 *)(v38)), 0, 0);
            v39 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
            if (v39 != 0) {
                v40 = v39 + 0x3d38;
                sub_14000a670(((void *)(v40)), 3, 3);
                sub_14000a670(((void *)(v40)), 2, 3);
                sub_14000a670(((void *)(v40)), 5, 3);
                sub_14000a670(((void *)(v40)), 7, 5);
            }
            a1->f0x8b0_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
