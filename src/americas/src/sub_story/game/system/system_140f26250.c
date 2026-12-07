#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f26250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/network/network_141a483d0.h"
#include "americas/src/sub_story/game/peds/peds_141c8a320.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144fdb720.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5b190.h"

void sub_140f26250(struct s_140f26250_0 *a1)
{
    struct s_140f26250_32 *v1;
    struct s_140f26250_33 *v2;
    struct s_140f26250_43 *v3;
    void *v4, *v5;
    struct s_145524260_1 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v15, v18, v22;
    struct s_140f26250_34 *v16;
    struct s_140f26250_35 *v17;
    uint8_t v19;
    struct s_140f26250_36 *v20;
    struct s_140f26250_37 *v21;
    struct s_140f26250_42 *v23;
    struct s_140ef0b80_0 *v24;
    bool v25;
    struct s_140f26250_39 *v26;
    uint128_t local_48;

    v1 = (struct s_140f26250_32 *)a1->f0x8_64;
    v2 = (struct s_140f26250_33 *)sub_14504fd10(v1);
    if (v2 != NULL) {
        if ((v2->f0x5d9_8 & 1) != 0) {
            v3 = (struct s_140f26250_43 *)sub_142813740(v2);
            if (v3 != NULL) {
                if (v3->f0x10_64 != 0) {
                    v4 = (void *)a1 + 5104;
                    if ((uint8_t)sub_141a483d0(v2, v4) != 0) {
                        a1->f0x106e_8 = a1->f0x106e_8 | 2;
                        v5 = (void *)a1 + 3936;
                        v6 = (struct s_145524260_1 *)v3->f0x10_64;
                        v7 = *(uint128_t *)((void *)v6 + 112);
                        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), *(uint128_u *)v4);
                        v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)((void *)v6 + 64)), 0, 0, 1, 2, 7);
                        v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)((void *)v6 + 80)), 0, 0, 1, 2, 7);
                        v12 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)((void *)v6 + 96)), 0, 0, 1, 2, 7);
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
                        v14 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
                        sub_144fdb720(v5, 0);
                        local_48 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
                        sub_145d5b190(v5, v3->f0x10_64, &local_48);
                        sub_14012ae30((void *)a1 + 4224, v5);
                    }
                }
            }
        }
    }
    a1->f0x1824_16 = 0;
    a1->f0x1826_8 = 0;
    a1->f0xf50_16 = 256;
    v15 = v1->f0x9c_32;
    v16 = (struct s_140f26250_34 *)sub_144da6540(v15);
    if (v16 == NULL) {
        v17 = NULL;
    } else {
        v17 = (struct s_140f26250_35 *)v16->f0x10d0_64;
    }
    if ((v17->f0x10_8 & 1) == 0) {
        a1->f0x1824_8 = 1;
        v18 = v1->f0x9c_32;
        v19 = 1;
    } else {
        v18 = v15;
        v19 = 0;
    }
    v20 = (struct s_140f26250_36 *)sub_144da6540(v18);
    if (v20 != NULL) {
        v21 = (struct s_140f26250_37 *)v20->f0x10e8_64;
        if (v21 != NULL && v21->f0x5a_8 == 1) {
            a1->f0x1824_16 = 257;
            v19 = 1;
        }
    }
    v22 = v17->f0x18_32;
    a1->f0x1828_32 = v22;
    a1->f0x182c_32 = v17->f0x14_32;
    if (v22 == 6) {
        a1->f0xf51_8 = 0;
    }
    if (v19 != 0) {
        v23 = (struct s_140f26250_42 *)sub_144da6540(v1->f0x9c_32);
        if (v23 != NULL) {
            v24 = (struct s_140ef0b80_0 *)v23->f0x1098_64;
            if (v24 != NULL) {
                sub_140ef0b80(v24);
            }
        }
        a1->f0x16bc_8 = a1->f0x16bc_8 | 0x20;
    } else {
        v25 = v22 == 3;
        v26 = *(ptr_u *)(sub_144da6540(v1->f0x9c_32) + 4272);
        v26->f0x15fa_8 = (v26->f0x15fa_8 & 0xfe) | (v25 & v26->f0x4d1_8);
        if ((uint8_t)sub_140f264d0(v26->f0x8_64, v26->f0x4e0_64) != 0) {
            sub_141c8a400(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1928), a1);
        }
        a1->f0xf50_8 = 1;
    }
    return;
}

int32_t sub_140f264d0(struct s_140f264d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v6;
    struct s_140f264d0_32 *v2;
    struct s_140f264d0_33 *v3;
    struct s_140f264d0_34 *v7;
    struct s_140f264d0_35 *v8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140f264d0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_140f264d0_33 *)v2->f0x10d0_64;
    }
    v4 = v3->f0x14_32;
    v5 = v3->f0x18_32;
    if (((a2 == 0) & (v4 != v5)) != 1) {
        return 0;
    }
    if (v5 <= 6) {
        if (((uint32_t)97 >> (v5 & 0x1f)) & 1) {
            return 0;
        }
    }
    if (v4 - 1 <= 1 && v5 == 3 && v3->f0x49_8 != 0) {
        return 0;
    }
    v6 = (a2 & 0xffffffffffffff00) | 1;
    if (v5 > 2) {
        return v6;
    }
    if (v3->f0x48_8 == 0) {
        return v6;
    }
    v7 = (struct s_140f264d0_34 *)sub_144da6540(v1);
    if (v7 == NULL) {
        return v6;
    }
    v8 = (struct s_140f264d0_35 *)v7->f0x10b8_64;
    if (v8 == NULL || (v8->f0x14_8 & 0xc) == 0) {
        return v6;
    }
    if ((uint8_t)sub_143508040(a1) == 0) {
        return v6;
    }
    return 0;
}
