#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/camera/camera_144d9e3f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_14634d3a0__vf6(uint64_t a1, void *a2, struct s_1415db2f0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1415db2f0_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v6, v7, v9, v13, v16, v19, v20, v27, v30, v32, v35, v36, v40, v48, v50, v52, v56,
        v57, v58, v59;
    uint128_t v5, v24, v38;
    int64_t v8, v12, v14, v15, v26, v28, v29, v31, v43, v44, v45, v46, v47, v49, v51, v53;
    uint32_t v10, v11, v17, v18, v21, v22, v25, v33, v34, v41, v42, v54, v55, v60;
    struct s_1415db2f0_34 *v23;
    void *v37, *v39, *v61;
    uint8_t local_a8[16];
    uint8_t local_98[88];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint128_t *)local_98 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(local_98, local_a8);
    v1 = *(ptr_u *)&g_1492dce40;
    v2 = v1->f0x50_32;
    v3 = (int64_t)v2 << 4;
    __chkstk();
    v4 = (uint64_t)local_a8 - v3;
    ((void (*)(FD_ANYARGS))sub_1415db7b0)(  &v5);
    *(uint32_u *)(v4 - 16) = v2;
    *(uint8_t *)(v4 - 8) = 0;
    v6 = sub_144f8d270(v1, local_a8, v5, v4, __unset(stack_28), __unset(stack_30));
    if ((int32_t)v6 > 24) {
        *(uint64_u *)&local_98[24] = v4 + 368;
        *(uint64_u *)&local_98[32] = v4 + 176;
        *(uint64_u *)&local_98[56] = (uint64_t)(uint32_t)v6 << 4;
        *(uint64_u *)&local_98[72] = 12;
        do {
            v7 = *(uint64_u *)&local_98[72];
            v8 = v7 - 1;
            *(uint64_u *)&local_98[72] = v8;
            v9 = v4 + (v8 << 4);
            v10 = *(uint32_u *)(v9 + 8);
            v11 = *(uint32_u *)(v9 + 12);
            *(uint64_u *)&local_98[48] = *(uint64_u *)v9;
            *(uint32_u *)&local_98[84] = v10;
            *(uint32_u *)&local_98[64] = v11;
            if (v7 <= 11) {
                v12 = *(uint64_u *)&local_98[72];
                do {
                    v13 = v12 << 1;
                    v14 = v13 + 2;
                    v8 = v13 + 1;
                    if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v4 + (v14 << 4) + 8), *(uint32_u *)(v4 + (v8 << 4) + 8)) == 0) {
                        v8 = v14;
                    }
                    *(uint128_t *)(v4 + (v12 << 4)) = *(uint128_t *)(v4 + (v8 << 4));
                    v12 = v8;
                } while (v12 < 11);
            }
            if (v8 == 11) {
                *(uint128_t *)*(uint64_u *)&local_98[32] = *(uint128_t *)*(uint64_u *)&local_98[24];
                v8 = 23;
            }
            if (v8 >= (int64_t)v7) {
                for (;;) {
                    v15 = (v8 - 1) >> 1;
                    v16 = v4 + (v15 << 4);
                    if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v16 + 8), *(uint32_u *)&local_98[84]) == 0) break;
                    *(uint128_t *)(v4 + (v8 << 4)) = *(uint128_t *)v16;
                    if (v15 < (int64_t)v7) {
                        v8 = v15;
                        goto continue_b17;
                    }
                    v8 = v15;
                }
            }
        continue_b17:
            v17 = *(uint32_u *)&local_98[84];
            v18 = *(uint32_u *)&local_98[64];
            v19 = v4 + (v8 << 4);
            *(uint64_u *)v19 = *(uint64_u *)&local_98[48];
            *(uint32_u *)(v19 + 8) = v17;
            *(uint32_u *)(v19 + 12) = v18;
        } while (v7 > 1);
        *(uint64_u *)&local_98[56] = *(uint64_u *)&local_98[56] + v4;
        v20 = v4 + 384;
        *(uint64_u *)&local_98[48] = v20;
        *(uint64_u *)&local_98[72] = v20;
        do {
            v21 = *(uint32_u *)(v4 + 8);
            v22 = *(uint32_u *)(*(uint64_u *)&local_98[72] + 8);
            *(uint32_u *)&local_98[84] = v22;
            if ((uint8_t)sub_144d9e3f0(v22, v21) == 0) goto continue_1415db648;
            v23 = *(ptr_u *)&local_98[72];
            v24 = *(uint128_u *)v4;
            v25 = v23->f0xc_32;
            *(uint64_u *)&local_98[40] = v23->f0x0_64;
            *(uint32_u *)&local_98[64] = v25;
            *(uint128_u *)v23 = v24;
            v26 = 0;
            do {
                v27 = v26 << 1;
                v28 = v27 + 2;
                v29 = v27 + 1;
                if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v4 + (v28 << 4) + 8), *(uint32_u *)(v4 + (v29 << 4) + 8)) == 0) {
                    v29 = v28;
                }
                *(uint128_t *)(v4 + (v26 << 4)) = *(uint128_t *)(v4 + (v29 << 4));
                v26 = v29;
            } while (v26 < 11);
            if (v29 == 11) {
                *(uint128_t *)*(uint64_u *)&local_98[32] = *(uint128_t *)*(uint64_u *)&local_98[24];
                v29 = 23;
            }
            for (;;) {
                v30 = v29 - 1;
                v31 = v30 >> 1;
                v32 = v4 + (v31 << 4);
                if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v32 + 8), *(uint32_u *)&local_98[84]) == 0) break;
                *(uint128_t *)(v4 + (v29 << 4)) = *(uint128_t *)v32;
                if (v30 <= 1) {
                    v29 = 0;
                    break;
                }
                v29 = v31;
            }
            v33 = *(uint32_u *)&local_98[84];
            v34 = *(uint32_u *)&local_98[64];
            v35 = v4 + (v29 << 4);
            *(uint64_u *)v35 = *(uint64_u *)&local_98[40];
            *(uint32_u *)(v35 + 8) = v33;
            *(uint32_u *)(v35 + 12) = v34;
        continue_1415db648:
            v36 = *(uint64_u *)&local_98[72] + 16;
            *(uint64_u *)&local_98[72] = v36;
        } while (v36 < *(uint64_u *)&local_98[56]);
        do {
            v37 = *(ptr_u *)&local_98[48];
            v38 = *(uint128_u *)v4;
            v39 = v37 - 16;
            v40 = *(uint64_u *)v39;
            v41 = *(uint32_u *)(v37 - 8);
            v42 = *(uint32_u *)(v37 - 4);
            *(ptr_u *)&local_98[48] = v39;
            v43 = (uint64_t)v39 - v4;
            *(uint64_u *)&local_98[72] = v43;
            v44 = (v43 >> 4) - 1;
            *(uint64_u *)&local_98[40] = v44;
            v45 = v44 >> 1;
            *(uint64_u *)&local_98[64] = v40;
            *(uint32_u *)&local_98[84] = v41;
            *(uint32_u *)&local_98[56] = v42;
            *(uint128_u *)v39 = v38;
            if (v45 < 1) {
                v46 = 0;
            } else {
                v47 = 0;
                do {
                    v48 = v47 << 1;
                    v49 = v48 + 2;
                    v46 = v48 + 1;
                    if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v4 + (v49 << 4) + 8), *(uint32_u *)(v4 + (v46 << 4) + 8)) == 0) {
                        v46 = v49;
                    }
                    *(uint128_t *)(v4 + (v47 << 4)) = *(uint128_t *)(v4 + (v46 << 4));
                    v47 = v46;
                } while (v47 < v45);
            }
            if ((*(uint8_t *)&local_98[72] & 0x10) == 0 && v46 == v45) {
                v46 = *(uint64_u *)&local_98[40];
                *(uint128_t *)(v4 + (v45 << 4)) = *(uint128_t *)(v4 + (v46 << 4));
            }
            if (v46 < 1) goto continue_b48;
            for (;;) {
                v50 = v46 - 1;
                v51 = v50 >> 1;
                v52 = v4 + (v51 << 4);
                if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v52 + 8), *(uint32_u *)&local_98[84]) == 0) break;
                *(uint128_t *)(v4 + (v46 << 4)) = *(uint128_t *)v52;
                if (v50 <= 1) {
                    v46 = 0;
                    break;
                }
                v46 = v51;
            }
        continue_b48:
            v53 = *(uint64_u *)&local_98[72];
            v54 = *(uint32_u *)&local_98[84];
            v55 = *(uint32_u *)&local_98[56];
            v56 = v4 + (v46 << 4);
            *(uint64_u *)v56 = *(uint64_u *)&local_98[64];
            *(uint32_u *)(v56 + 8) = v54;
            *(uint32_u *)(v56 + 12) = v55;
        } while (v53 > 16);
        a3->f0x4000_32 = 0;
        v6 = 24;
    } else {
        a3->f0x4000_32 = 0;
        if ((int32_t)v6 < 1) {
            return v6;
        }
    }
    v57 = v4 + 8;
    v58 = 0;
    v59 = (uint32_t)v6;
    for (;;) {
        v6 = sub_145310cd0(*(uint64_u *)(*(uint64_u *)(v57 - 8) - 106));
        if (v6 != (uint64_t)a2) {
            v60 = v58 + 1;
            a3->f0x4000_32 = v60;
            v61 = (void *)a3 + ((int64_t)(int32_t)v58 << 4);
            *(uint64_u *)v61 = v6;
            *(uint32_u *)(v61 + 8) = *(uint32_u *)v57;
            v58 = v60;
        }
        if (v59 == 1) {
            return v6;
        }
        v57 = v57 + 16;
        v59 = v59 - 1;
    }
}

void sub_1415db7b0(void)
{
    struct s_1415db7b0_32 *v1;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        if ((uint8_t)sub_144efb370(v1->f0x9c_32) != 0) {
            return;
        }
    }
    return;
}
