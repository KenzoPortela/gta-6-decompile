#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/task/ai_14344df80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14040ae40(struct class_146404bd0 *a1, struct s_14040ae40_1 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v9, v11, v12, v13, v17, v19, v20, v23, v27, v28, v31, v32, v33, v35,
        v36, v41, v45, v46;
    struct s_14040ae40_33 *v2;
    void *v4, *v6, *v10, *v37;
    uint64_t v14, v15, v16, v18, v24, v26;
    struct s_14040ae40_35 *v21;
    struct s_14040ae40_36 *v22;
    struct s_14040ae40_41 *v25;
    uint8_t v29, v42;
    struct s_14040ae40_40 *v30;
    struct s_14040ae40_38 *v34;
    uint128_t v38, v39, v40, v43;
    int32_t v44;
    uint8_t local_2b8[40];
    uint8_t local_288[18];
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[392];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v1 = a1->f0x7f0_32;
    if (v1 == 0x1ffff) {
        sub_144ecf9b0();
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v5 & v2->f0x30_32) != 0) {
        sub_144ecf9b0();
        return;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_144ecf9b0();
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v7 = v2->f0x8_32;
    a1->f0xaa0_32 = 0;
    v8 = a1->f0x8bc_32;
    v9 = v3 * v7;
    v10 = ((char *)(v6)) + v9;
    if (v8 != a1->f0x8b8_32) {
        v11 = v9 / v7;
        if (v8 != 0) {
            v12 = v11 & 0x1ffff;
            v13 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            v14 = (uint64_t)v8 << 2;
            v15 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a1)) + v15 + 2240) == v13) goto L_b11;
                v15 = v15 + 4;
            } while (v14 != v15);
        }
        a1->f0x8bc_32 = v8 + 1;
        v16 = (uint64_t)a1 + ((uint64_t)v8 << 2) + 2240;
        *(uint32_u *)v16 = 0x1ffff;
        v17 = (uint32_t)(((uint64_t)v10 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        *(uint32_u *)v16 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    }
L_b11:
    ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = a1->f0xa30_64;
    if ((v18 >> 28) & 1) {
        a1->f0xa30_64 = v18 & 0xffffffffefffffff;
        v19 = 8;
        v20 = 0;
    } else {
        v19 = 0;
        v20 = 1024;
    }
    if ((uint8_t)(*(uint8_t *)(((char *)(v10)) + 250) - 9) <= 2) {
        v21 = ((struct s_1403f2080_40 *)(*(ptr_u *)(((char *)(v10)) + 32)));
        if (v21 != NULL && (int8_t)v21->f0x408_8 >= 0) {
            *(uint32_u *)&local_248[388] = 0x3dcccccd;
            v22 = (struct s_14040ae40_36 *)sub_144e63d10(a2->f0x9c_32);
            if (v22 != NULL) {
                v22->f0x234_8 = v22->f0x234_8 | 8;
            }
        }
    }
    v23 = *(uint32_u *)&local_248[64];
    v24 = (uint64_t)v23 & 0x1ffff;
    if (v24 != 0x1ffff) {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v27 = v25->f0x30_32;
            v28 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
            v26 = (((v23 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64 : 0;
        }
    } else {
        v26 = 0;
    }
    if (v26 != (uint64_t)v10) {
        v29 = *(uint8_t *)(((char *)(v10)) + 48);
        v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
        v31 = (uint32_t)(((uint64_t)v10 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_248[64] = (((uint32_t)v29 & 0x1f) << 17) | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000) | v31;
    }
    *(uint32_u *)&local_248[308] = *(uint32_u *)(g_14616e140 + ((uint64_t)!((*(uint32_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 248) >> 8) & 1) << 2));
    sub_140401cf0(((struct class_1463ca1c0 *)(a1)), local_2b8);
    v32 = *(uint32_u *)local_2b8;
    if (*(uint32_u *)&local_248[360] != v32) {
        *(uint32_u *)&local_248[360] = v32;
    }
    if (a1->f0x6ea_8 == 1) {
        v33 = a1->f0x6f4_32;
        if (v33 != 0x1ffff) {
            v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v35 = v33 & 0x1ffff;
            v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
            if ((~v36 & v34->f0x30_32) == 0) {
                if ((v36 & 0x7fe0000) == (v33 & 0xfffe0000)) {
                    v37 = (void *)v34->f0x0_64;
                    if (v37 != NULL) {
                        local_258 = *(uint128_t *)(((char *)(v37)) + v35 * v34->f0x8_32 + 112);
                        sub_144dc3790(&local_258, local_2b8);
                        local_268 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_268, local_288);
                        v38 = v_fsub32x4(*(uint128_t *)local_2b8, *(uint128_u *)local_288);
                        if (3.5f >= as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2) & 0x7fffffff) && (v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7), v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), 625.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))))) {
                            if (*(uint32_u *)&local_248[112] != 5) {
                                *(uint32_u *)&local_248[112] = 5;
                            }
                            v41 = 0x8000;
                            v42 = 1;
                            goto L_b38;
                        }
                    }
                }
            }
        }
    }
    if (*(uint32_u *)&local_248[112] != 9) {
        *(uint32_u *)&local_248[112] = 9;
    }
    if (*(uint32_u *)&local_248[136] == 0) {
        a1->f0xa32_8 = a1->f0xa32_8 | 4;
        v41 = 0;
        v42 = 0;
    } else {
        *(uint32_u *)&local_248[136] = 0;
        a1->f0xa32_8 = a1->f0xa32_8 | 4;
        v41 = 0;
        v42 = 0;
    }
L_b38:
    *(uint32_u *)&local_2b8[16] = v19;
    *(uint32_u *)&local_2b8[20] = v41;
    *(uint64_u *)&local_2b8[24] = 0;
    *(uint32_u *)&local_2b8[32] = 0;
    *(uint32_u *)&local_2b8[36] = v20;
    if ((((uint128_t)*(uint64_u *)&local_2b8[32] ^ (uint128_t)*(uint64_u *)&local_248[200]) | (*(uint128_u *)&local_2b8[16] ^ *(uint128_u *)&local_248[184])) != 0) {
        v43 = *(uint128_u *)&local_2b8[16];
        *(uint64_u *)&local_248[200] = *(uint64_u *)&local_2b8[32];
        *(uint128_u *)&local_248[184] = v43;
    }
    v44 = *(uint32_u *)&local_248[184];
    if (v44 >= 0) {
        *(uint32_u *)&local_248[184] = (uint32_t)v44 | 0x80000000;
    }
    v45 = *(uint32_u *)&local_248[204];
    if (!((v45 >> 18) & 1)) {
        *(uint32_u *)&local_248[204] = v45 | 0x40000;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_248))))), 0);
    v46 = *(uint32_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 248);
    *(ptr_u *)local_288 = v10;
    *(ptr_u *)&local_288[8] = a2;
    *(ptr_u *)local_2b8 = local_288;
    *(ptr_u *)&local_2b8[8] = (void *)sub_14344df80;
    *(uint8_t *)&local_288[16] = v42;
    *(ptr_u *)&local_2b8[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_2b8[24] = (void *)sub_140004380;
    *(uint8_t *)&local_288[17] = (uint8_t)(v46 >> 29) & 1;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_2b8)));
    sub_144ecf9b0();
    return;
}
